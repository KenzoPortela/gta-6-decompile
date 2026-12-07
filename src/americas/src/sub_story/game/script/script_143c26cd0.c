#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c26cd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

void sub_143c26cd0(struct s_143c26cd0_0 *a1, struct s_143c26cd0_1 *a2)
{
    uint64_t v1, v2, v4, v5;
    struct s_143c26cd0_32 *v3;
    struct s_140f98180_1 *v6;
    struct s_140f98180_0 *v7;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_143c26cd0_32 *)sub_1407ba630(local_20);
    }
    v4 = a2->f0x0_64;
    v5 = a2->f0x8_64;
    *(uint64_u *)local_20 = v4;
    *(uint64_u *)&local_20[8] = v5;
    if (v4 == 0) {
        return;
    }
    v6 = (struct s_140f98180_1 *)sub_1407ba630(local_20);
    if (v3 != NULL && v6 != NULL) {
        v7 = (struct s_140f98180_0 *)sub_1450da490(v3->f0x9c_32);
        if (v7 != NULL) {
            sub_140f98180(v7, v6); return;
        }
    }
    return;
}
