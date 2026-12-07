#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451d8b90.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/peds/peds_14031ed20.h"
#include "americas/src/sub_story/game/scene/scene_140737730.h"
#include "americas/src/sub_story/game/peds/peds_141b3a9e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/audio/audio_1451d8c80.h"

void sub_1451d8b90(void)
{
    uint16_t v1;
    void *v2, *v8;
    uint64_t v3;
    struct s_1451d8c30_0 *v4;
    struct s_1451d8b90_32 *v5;
    int32_t v6;
    uint32_t v7, v9, v10;

    v1 = *(uint16_u *)&g_148012938;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_148012930;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + (v3 << 3));
            if (v4 != NULL) {
                sub_1451d8c30(v4);
                v2 = *(ptr_u *)&g_148012930;
            }
            v3 = v3 + 1;
        } while (v1 != v3);
    }
    v5 = *(ptr_u *)&g_149a631f0;
    v6 = v5->f0xc_32;
    if (v6 < 1) {
        return;
    }
    v7 = 0;
    do {
        v8 = (void *)v5->f0x0_64;
        v9 = v7 & 0xffffff;
        if (((v8 == NULL) | ((~*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v9 << 2)) & v5->f0x30_32) != 0)) == 0) {
            sub_14031ed20(v8 + v9 * v5->f0x8_32);
            v5 = *(ptr_u *)&g_149a631f0;
        }
        v10 = v7 + 1;
        v7 = v10;
    } while ((uint32_t)v6 != v7);
    return;
}

void sub_1451d8c30(struct s_1451d8c30_0 *a1)
{
    uint64_t v1;

    if (*(uint8_t *)(a1->f0x260_64 + 24) == 1) {
        if ((uint8_t)sub_1451d8c80() != 0) {
            return;
        }
    }
    v1 = *(uint64_u *)(a1->f0x0_64 + 80);
    if (v1 != (uint64_t)sub_144e89130) {
        ((fn_t)v1)(a1); return;
    }
    return;
}
