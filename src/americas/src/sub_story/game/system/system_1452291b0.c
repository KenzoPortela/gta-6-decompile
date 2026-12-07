#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1452291b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_141c96c90.h"

uint64_t sub_1452291b0(struct s_1452291b0_0 *a1, struct s_1452291b0_1 *a2)
{
    struct s_1452291b0_1 *v1, *v3;
    uint32_t v2, v7, v8, v11, v12, v13, v15, v16, v18, v21, v22, v23;
    uint64_t v4, v6, v19;
    struct s_1452291b0_35 *v5;
    uint8_t v9;
    struct s_1452291b0_34 *v10;
    struct s_1452291b0_32 *v14;
    void *v17;
    struct s_1452291b0_33 *v20;
    uint8_t local_19;

    if (a2 != NULL) {
        local_19 = 255;
        v1 = (struct s_1452291b0_1 *)VCALL(a2, 89)(a2, &local_19);
        if (v1 != NULL) {
            if (VCALL(v1, 90)(v1, local_19)   != (uint64_t)a2) {
                local_19 = 255;
                v1 = NULL;
            }
        }
        v2 = a1->f0x40_32;
        v3 = v1 != NULL ? v1 : a2;
        v4 = (uint64_t)v2 & 0x1ffff;
        if (v4 != 0x1ffff) {
            v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
            if (v5 == NULL) {
                v6 = 0;
            } else {
                v7 = v5->f0x30_32;
                v8 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
                v6 = (((v2 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0;
            }
        } else {
            v6 = 0;
        }
        if (v6 != (uint64_t)v3) {
            v9 = v3->f0x30_8;
            v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3));
            v11 = (uint32_t)(((uint64_t)v3 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
            v12 = (((uint32_t)v9 & 0x1f) << 17) | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000) | v11;
            a1->f0x40_32 = v12;
            v4 = v11;
            v13 = v12;
        } else {
            v13 = v2;
        }
        a1->f0x4c_8 = local_19;
        if ((uint32_t)v4 == 0x1ffff) {
            return v4;
        }
        v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3));
        if (v14 == NULL) {
            return v4;
        }
        v15 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)(uint32_t)v4 << 2));
        if (((v15 >> 17) & 0x3ff) == v13 >> 22) {
            v16 = v14->f0x30_32;
            if ((v15 & v16) == v16) {
                v17 = (void *)v14->f0x0_64;
                if (v17 != NULL) {
                    v4 = sub_1403810f0(v17 + (uint32_t)v4 * v14->f0x8_32);
                    a1->f0x4d_8 = v4;
                }
            }
        }
    } else {
        v18 = a1->f0x40_32;
        v19 = (uint64_t)v18 & 0x1ffff;
        if (v19 == 0x1ffff) {
            v4 = v18;
            a1->f0x4c_8 = 255;
            return v4;
        }
        v20 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3));
        if (v20 == NULL) {
            v4 = v18;
            a1->f0x4c_8 = 255;
            return v4;
        }
        v21 = v18 >> 22;
        v22 = *(uint32_u *)(v20->f0x28_64 + (v19 << 2));
        if (((v22 >> 17) & 0x3ff) != v21) {
            v4 = v21;
        } else {
            v23 = v20->f0x30_32;
            if ((v22 & v23) != v23 || v20->f0x0_64 == 0) {
                v4 = v23;
            } else {
                a1->f0x40_32 = 0x1ffff;
                v4 = v23;
            }
        }
        a1->f0x4c_8 = 255;
    }
    return v4;
}
