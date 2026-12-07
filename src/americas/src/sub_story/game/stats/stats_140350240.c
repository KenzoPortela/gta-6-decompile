#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140350240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400699b0.h"
#include "americas/src/sub_story/game/audio/audio_1440b7190.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/script/script_14520a280.h"

void sub_140350240(void)
{
    sub_140350260(0);
    sub_14520a280(); return;
}

void sub_140350260(uint8_t a1)
{
    void *v1, *v7;
    uint64_t v2, v6, v9, v10;
    struct s_140350260_32 *v3;
    struct s_140350260_33 *v4;
    int32_t v5, v8;
    struct s_140350260_34 *v11;

    if (*(uint32_u *)&g_1499a91fc != 0) {
        v1 = (void *)&g_1499a9200;
        v2 = 0;
        do {
            v3 = *(ptr_u *)v1;
            if (v3 == NULL) goto continue_b6;
            v4 = (struct s_140350260_33 *)sub_1450da490(v3->f0x9c_32);
            if (v4 != NULL && v4->f0xcb4_32 != 0) {
                sub_1440c15a0((void *)v4 + 3120);
            }
        continue_b6:
            v2 = v2 + 1;
            v1 = v1 + 24;
        } while (v2 < *(uint32_u *)&g_1499a91fc);
    }
    if (a1 == 0) {
        return;
    }
    v5 = *(uint32_u *)&g_1499a91f0;
    if (v5 < 1) {
        return;
    }
    v6 = 0;
    v7 = (void *)&g_1499a8170;
    do {
        v8 = *(uint32_u *)(g_1499a8370 + v6 * 528);
        if (v8 < 2) goto continue_14035030f;
        v9 = (int64_t)v8 << 3;
        v10 = 0;
        do {
            v11 = *(ptr_u *)(v7 + v10);
            if (v11 != NULL) {
                v11->f0x88_8 = 0;
            }
            v10 = v10 + 8;
        } while (v9 != v10);
    continue_14035030f:
        v6 = v6 + 1;
        v7 = v7 + 528;
    } while (v6 != (uint64_t)v5);
    return;
}
