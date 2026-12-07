#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb7270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_141a0f640.h"

void sub_141fb7270(struct s_141fb7270_0 *a1, struct class_1462e6510 *a2)
{
    uint32_t v1, v3, v4, v7, v9, v10, v14, v15, v16, v19;
    struct s_141fb7270_33 *v2;
    void *v5;
    bool v6;
    struct s_141fb7270_32 *v8;
    uint64_t v11, v13;
    struct s_141fb7270_35 *v12;
    uint8_t v17;
    struct s_141fb7270_34 *v18;

    v1 = a1->f0x18_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abbe2e8;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    sub_141a0f640(v5 + v3 * v2->f0x8_32, 0, 1, 0, 0);
                }
            }
        }
    }
    v6 = a2 == NULL;
    if (v6) {
        v7 = 0x1ffff;
    } else {
        v8 = *(ptr_u *)&g_14abbe2e8;
        v9 = (uint32_t)(((uint64_t)a2 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v7 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
    }
    a1->f0x18_32 = v7;
    if (a1->f0x8_64 < 16) {
        return;
    }
    v10 = a1->f0x30_32;
    v11 = (uint64_t)v10 & 0x1ffff;
    if (v11 != 0x1ffff) {
        v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3));
        if (v12 == NULL) {
            v13 = 0;
        } else {
            v14 = v12->f0x30_32;
            v15 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
            v13 = (((v10 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) == 0 ? v12->f0x8_32 * (uint32_t)v11 + v12->f0x0_64 : 0;
        }
    } else {
        v13 = 0;
    }
    if (v13 == (uint64_t)a2) {
        return;
    }
    if (v6) {
        v16 = 0x1ffff;
    } else {
        v17 = a2->f0x30_8;
        v18 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v17 << 3));
        v19 = (uint32_t)(((uint64_t)a2 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
        v16 = (((uint32_t)v17 & 0x1f) << 17) | v19 | ((*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x30_32 = v16;
    return;
}
