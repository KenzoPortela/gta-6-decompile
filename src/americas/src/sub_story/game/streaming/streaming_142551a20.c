#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142551a20.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_1402254e0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"

void sub_142551a20(struct s_142551a20_0 *a1)
{
    struct s_1404ea990_0 *v1;
    struct s_1404ea990_0 *v2;
    struct s_1404ea990_0 *v3;
    struct s_1404ec270_0 *v4;
    struct s_142551a20_32 *v5;
    void *v6;
    struct s_1404ec270_1 *v7;

    v1 = (struct s_1404ea990_0 *)a1->f0x10_64;
    if (v1 != NULL) {
        sub_1404ea990(v1);
    }
    v2 = (struct s_1404ea990_0 *)a1->f0x18_64;
    if (v2 != NULL) {
        sub_1404ea990(v2);
    }
    v3 = (struct s_1404ea990_0 *)a1->f0x20_64;
    if (v3 != NULL) {
        sub_1404ea990(v3);
    }
    v4 = (struct s_1404ec270_0 *)a1->f0x30_64;
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_142551a20_32 *)a1->f0x0_64;
    if (v5 != NULL) {
        v6 = (void *)v5->f0x348_64;
        if (v6 != NULL) {
            v7 = (struct s_1404ec270_1 *)VCALL(v6, 11)(v6);
            sub_1404ec270(v4, v7); return;
        }
    }
    v7 = NULL;
    sub_1404ec270(v4, v7); return;
}
