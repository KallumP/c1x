#ifndef _LAUNCHER_ONLINE_LEVELS_SECTION_H_
#define _LAUNCHER_ONLINE_LEVELS_SECTION_H_

/* the levels tab's levels on mod.io, to download into level_src/ */
extern void UpdateOnlineLevelsSection(const char *repo);
extern void DrawOnlineLevelsSection(const char *repo);
extern void StopOnlineLevelsSection(void);

/* downloading a level, as the levels tab's Update button does for one with a
   newer file on mod.io; name is what the download's status calls it */
extern int CanDownloadLevels(const char *repo);
extern void StartLevelDownload(const char *repo, int id, const char *name);
/* how the last download went, with its output while it runs or if it failed */
extern void DrawLevelDownloadStatus(void);

#endif /* _LAUNCHER_ONLINE_LEVELS_SECTION_H_ */
