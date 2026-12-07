#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145deedb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_143236840.h"
#include "americas/src/sub_story/game/animation/animation_145b58ae0.h"
#include "americas/src/sub_story/game/camera/camera_145f04070.h"

int32_t sub_145deedb0(struct class_1465af7b0 *a1)
{
    uint8_t v1, v6, v8;
    uint64_t v2, v3, v4, v5, v11, v13;
    void *v7, *v9;
    struct s_145deedb0_33 *v10;
    struct s_145deedb0_34 *v12;

    v1 = a1->f0x3bf_8;
    v2 = sub_145b58c10(*(uint64_u *)((void *)a1 + ((uint32_t)v1 << 4) + 600), *(uint64_u *)((void *)a1 + ((uint32_t)(v1 ^ 1) << 4) + 600));
    if ((uint8_t)v2 == 0) {
        v3 = *(uint64_u *)&g_146df5b88;
        v4 = v3 >> 32;
        v5 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + v4;
        *(uint64_u *)&g_146df5b88 = v5;
        v6 = ((uint32_t)v5 & 0x7fff) < 0x3fff;
        v7 = (void *)a1 + 957;
        *(uint8_t *)v7 = v6;
    } else {
        a1->f0x3bd_8 = (uint8_t)v2 == 2;
        if (*(uint8_t *)(a1->f0x2d0_64 + 145) == 1) {
            v8 = (uint8_t)v2 != 2;
            v9 = (void *)a1 + 957;
            *(uint8_t *)v9 = v8;
        }
    }
    v10 = (struct s_145deedb0_33 *)a1->f0x258_64;
    if (v10 == NULL || v10->f0x30_8 != 3) {
        v11 = 0;
    } else {
        v11 = sub_145f04070(v10, *(uint32_u *)(a1->f0x2d0_64 + 124));
    }
    a1->f0x3c0_8 = v11;
    v12 = (struct s_145deedb0_34 *)a1->f0x268_64;
    if (v12 == NULL || v12->f0x30_8 != 3) {
        v13 = 0;
    } else {
        v13 = sub_145f04070(v12, *(uint32_u *)(a1->f0x2d0_64 + 124));
    }
    a1->f0x3c1_8 = v13;
    return v13;
}
