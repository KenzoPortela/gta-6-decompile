#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1426ef550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/script/script_140886360.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"

struct s_1400016d0_33 *class_14621b5e0::vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3)
{
    struct s_1426ef550_16 *v1;
    uint8_t v2, v11, v21;
    struct s_1426ef550_32 *v3;
    uint32_t v4, v8, v9, v10, v13, v15, v19, v20, v23;
    uint64_t v5, v7, v16, v18;
    struct s_1426ef550_37 *v6;
    struct s_1426ef550_36 *v12;
    struct s_1426ef550_33 *v14;
    struct s_1426ef550_35 *v17;
    struct s_1426ef550_34 *v22;
    uint128_t local_48;
    uint128_t local_38;

    a3->f0x0_32 = 21;
    v1 = (struct s_1426ef550_16 *)this->vf61();
    if (v1 == NULL) {
        *(uint128_t *)(((char *)((void *)a2)) + 320) = *(uint128_t *)(((char *)((void *)this)) + 192);
        return v1;
    }
    v2 = v1->f0x30_8;
    if (v2 == 1) {
        a2->f0x16c_8 = a2->f0x16c_8 | 0x80;
    } else if (v2 == 3) {
        if (__builtin_expect(!!((uint64_t)v1 != ((uint64_t)(this->vf57()))), 0)) {
            v3 = (struct s_1426ef550_32 *)this->vt->vf61(this);
            v4 = a2->f0x118_32;
            v5 = (uint64_t)v4 & 0x1ffff;
            if (v5 != 0x1ffff) {
                v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
                if (v6 == NULL) {
                    v7 = 0;
                } else {
                    v8 = v6->f0x30_32;
                    v9 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                    v7 = (((v4 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v6->f0x8_32 * (uint32_t)v5 + v6->f0x0_64 : 0;
                }
            } else {
                v7 = 0;
            }
            if (v7 != (uint64_t)v3) {
                if (__builtin_expect(!!(v3 == NULL), 1)) {
                    v10 = 0x1ffff;
                } else {
                    v11 = v3->f0x30_8;
                    v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3))));
                    v13 = (uint32_t)(((uint64_t)v3 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
                    v10 = (((uint32_t)v11 & 0x1f) << 17) | v13 | ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) << 5) & 0xffc00000);
                }
                a2->f0x118_32 = v10;
            }
            a2->f0x16c_8 = a2->f0x16c_8 | 0x11;
            goto L_b16;
        }
    } else if (v2 == 2) {
        if ((uint8_t)sub_14528e7f0(v1->f0x9c_32) != 0) {
            a3->f0x0_32 = 4;
            a2->f0x16c_8 = a2->f0x16c_8 | 0x80;
            a2->f0xe2_8 = a2->f0xe2_8 & 0xfd;
        }
    }
    v14 = (struct s_1426ef550_33 *)this->vt->vf61(this);
    v15 = a2->f0x130_32;
    v16 = (uint64_t)v15 & 0x1ffff;
    if (v16 != 0x1ffff) {
        v17 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
        if (v17 == NULL) {
            v18 = 0;
        } else {
            v19 = v17->f0x30_32;
            v20 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
            v18 = (((v15 >> 22) ^ ((v20 >> 17) & 0x3ff)) | ((v20 & v19) ^ v19)) == 0 ? v17->f0x8_32 * (uint32_t)v16 + v17->f0x0_64 : 0;
        }
    } else {
        v18 = 0;
    }
    if (__builtin_expect(!!(v18 != (uint64_t)v14), 0)) {
        if (v14 == NULL) {
            a2->f0x130_32 = 0x1ffff;
        } else {
            v21 = v14->f0x30_8;
            v22 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v21 << 3))));
            v23 = (uint32_t)(((uint64_t)v14 - v22->f0x0_64) / v22->f0x8_32) & 0x1ffff;
            a2->f0x130_32 = (((uint32_t)v21 & 0x1f) << 17) | v23 | ((*(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2)) << 5) & 0xffc00000);
        }
    }
L_b16:
    local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_48, &local_38);
    *(uint128_t *)(((char *)((void *)a2)) + 320) = local_38;
    return ((struct s_1400016d0_33 *)(sub_140888210(a3, v1)));
}

void *class_14621b5e0::vf57()
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1426ef800_32 *v3;

    v1 = this->f0xd4_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = v3->f0x30_32;
            v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            return (void *)((((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0);
        }
    }
    return NULL;
}
