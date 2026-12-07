#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143149480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_1403db0b0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/script/script_14084bc00.h"
#include "americas/src/sub_story/game/animation/animation_143149710.h"
#include "americas/src/sub_story/game/peds/peds_1437e1b90.h"

int32_t sub_143149480(struct s_140667820_0 *a1, uint32_t a2, struct s_143149480_2 *a3)
{
    uint32_t v1, v8, v12, v13, v15, v19, v20, v23;
    uint64_t v2, v3, v5, v6, v9, v16, v17;
    void *v4, *v7, *v14, *v21, *v22;
    struct s_143149480_33 *v10;
    struct s_143149480_32 *v11;
    struct s_143149480_34 *v18;
    uint32_t local_3c;
    uint8_t local_38[17];

    local_3c = a2;
    sub_143149710((void *)a1 + 2456, local_38, &local_3c);
    v1 = *(uint32_u *)&local_38[12];
    if (*(uint8_t *)&local_38[16] == 0) {
        v2 = v1 >> 4;
        v3 = v1 & 0xf;
        v4 = *(ptr_u *)local_38;
    } else {
        v3 = v1 & 0xf;
        v4 = *(ptr_u *)local_38;
        v2 = v1 >> 4;
        v5 = v3 * 344 + (v2 * 5520 + (uint64_t)v4);
        *(uint32_u *)(v5 + 16) = a2;
        *(uint64_u *)(v5 + 24) = 0x10000000002;
        *(uint32_u *)(v5 + 32) = 0;
        *(uint128_u *)(v5 + 120) = 0;
        *(uint64_u *)(v5 + 136) = 0;
        *(uint128_u *)(v5 + 224) = 0;
        *(uint64_u *)(v5 + 240) = 0;
        *(uint128_u *)(v5 + 328) = 0;
        *(uint64_u *)(v5 + 344) = 0;
        *(uint32_u *)(v5 + 352) = 0x1ffff;
    }
    v6 = v3 * 344 + (v2 * 5520 + (uint64_t)v4);
    v7 = (void *)(v6 + 24);
    v8 = a3->f0x148_32;
    v9 = (uint64_t)v8 & 0x1ffff;
    if (v9 == 0x1ffff) {
        v10 = NULL;
    } else {
        v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
        if (v11 == NULL) {
            v10 = NULL;
        } else {
            v12 = v11->f0x30_32;
            v13 = *(uint32_u *)(v11->f0x28_64 + (v9 << 2));
            v10 = (struct s_143149480_33 *)((((v8 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12)) == 0 ? v11->f0x8_32 * (uint32_t)v9 + v11->f0x0_64 : 0);
        }
    }
    v14 = (void *)(v6 + 352);
    v15 = *(uint32_u *)v14;
    v16 = (uint64_t)v15 & 0x1ffff;
    if (v16 == 0x1ffff) {
        v17 = 0;
    } else {
        v18 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3));
        if (v18 == NULL) {
            v17 = 0;
        } else {
            v19 = v18->f0x30_32;
            v20 = *(uint32_u *)(v18->f0x28_64 + (v16 << 2));
            v17 = (((v15 >> 22) ^ ((v20 >> 17) & 0x3ff)) | ((v20 & v19) ^ v19)) == 0 ? v18->f0x8_32 * (uint32_t)v16 + v18->f0x0_64 : 0;
        }
    }
    if ((uint64_t)v10 != v17) {
        sub_14084bc00(a1, v7);
        if (v10 != NULL) {
            if (a3->f0x4_8 == 1) {
                *(uint8_t *)local_38 = 0;
                sub_140667800(v10, 7, local_38);
            }
            sub_1403db0b0(&g_14ab43058);
            v21 = (void *)sub_1406663a0(v10->f0x9c_32);
            if (v21 == NULL) {
                sub_14052a0c0(*(uint64_u *)&g_14ab56e30, v10, v10->f0xc0_16, 11, 1, 1, 1, 1, 5);
                v22 = (void *)sub_1406663a0(v10->f0x9c_32);
                if (v22 != NULL) {
                    sub_1437e1b90(v22);
                    sub_140522430(&g_14ab43058);
                } else {
                    sub_140522430(&g_14ab43058);
                }
            } else {
                sub_1437e1b90(v21);
                sub_140522430(&g_14ab43058);
            }
        }
    }
    *(uint8_t *)(v6 + 28) = a3->f0x4_8;
    *(uint32_u *)v14 = a3->f0x148_32;
    v23 = a3->f0x8_32;
    *(uint32_u *)(v6 + 32) = v23;
    return v23;
}
