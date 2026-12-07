#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1426ee910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/script/script_140886360.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/renderer/renderer_14174ab10.h"
#include "americas/src/sub_story/game/vfx/vfx_14185b0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"
#include "americas/src/sub_story/game/task/ai_1452f70d0.h"

uint64_t class_14621ad00::vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3)
{
    uint64_t v1, v9, v12, v14, v21, v23;
    uint32_t v2, v6, v7, v10, v11, v15, v16, v19, v20, v24, v25, v26, v29;
    uint8_t v3, v17, v27;
    struct s_1426ee910_33 *v4;
    struct s_1426ee910_32 *v5;
    void *v8;
    struct s_1426ee910_37 *v13;
    struct s_1426ee910_34 *v18;
    struct s_1426ee910_36 *v22;
    struct s_1426ee910_35 *v28;

    v1 = sub_1452f70d0(this->f0xc0_32, this->f0xc4_32, 0, 0);
    v2 = this->f0xb8_32;
    v3 = 1;
    if (v2 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v6 = v2 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0) {
            v4 = NULL;
        } else if ((v7 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v4 = NULL;
        } else {
            v8 = (void *)v5->f0x0_64;
            if (v8 == NULL) {
                v4 = NULL;
            } else {
                v4 = ((struct s_1400016d0_33 *)(((char *)(v8)) + v6 * v5->f0x8_32));
                v9 = sub_14528e7f0(*(uint32_u *)(((char *)((void *)v4)) + 156));
                v1 = (uint32_t)v1;
                if ((uint8_t)v9 != 0) {
                    v10 = 4;
                    v3 = 0;
                    goto L_b13;
                }
                v3 = 0;
            }
        }
    }
    if ((uint32_t)v1 == 17) {
        a3->f0x0_32 = 20;
        v11 = a2->f0x130_32;
        v12 = (uint64_t)v11 & 0x1ffff;
        if (v12 != 0x1ffff) {
            v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
            if (v13 == NULL) {
                v14 = 0;
            } else {
                v15 = v13->f0x30_32;
                v16 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
                v14 = (((v11 >> 22) ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v15) ^ v15)) == 0 ? v13->f0x8_32 * (uint32_t)v12 + v13->f0x0_64 : 0;
            }
        } else {
            v14 = 0;
        }
        if (v14 == (uint64_t)v4) goto L_b15;
        if (v4 == NULL) {
            a2->f0x130_32 = 0x1ffff;
            v4 = NULL;
            goto L_b15;
        }
        v17 = v4->f0x30_8;
        v18 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v17 << 3))));
        v19 = (uint32_t)(((uint64_t)v4 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
        a2->f0x130_32 = (((uint32_t)v17 & 0x1f) << 17) | v19 | ((*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) << 5) & 0xffc00000);
        goto L_b15;
    }
    v10 = 3;
L_b13:
    a3->f0x0_32 = v10;
    if ((uint32_t)v1 == 15) {
        a3->f0xb_8 = a3->f0xb_8 | 4;
    }
L_b15:
    v20 = a2->f0x118_32;
    v21 = (uint64_t)v20 & 0x1ffff;
    if (v21 != 0x1ffff) {
        v22 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3))));
        if (v22 == NULL) {
            v23 = 0;
        } else {
            v24 = v22->f0x30_32;
            v25 = *(uint32_u *)(v22->f0x28_64 + (v21 << 2));
            v23 = (((v20 >> 22) ^ ((v25 >> 17) & 0x3ff)) | ((v25 & v24) ^ v24)) == 0 ? v22->f0x8_32 * (uint32_t)v21 + v22->f0x0_64 : 0;
        }
    } else {
        v23 = 0;
    }
    if (v23 != (uint64_t)v4) {
        if (v4 == NULL) {
            v26 = 0x1ffff;
        } else {
            v27 = v4->f0x30_8;
            v28 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v27 << 3))));
            v29 = (uint32_t)(((uint64_t)v4 - v28->f0x0_64) / v28->f0x8_32) & 0x1ffff;
            v26 = (((uint32_t)v27 & 0x1f) << 17) | v29 | ((*(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2)) << 5) & 0xffc00000);
        }
        a2->f0x118_32 = v26;
    }
    if (v3 == 0) {
        sub_14185b0a0(a3, v4);
    }
    return ((uint64_t)(sub_140886c70(a3, this->f0xc0_32, this->f0xc4_32)));
}
