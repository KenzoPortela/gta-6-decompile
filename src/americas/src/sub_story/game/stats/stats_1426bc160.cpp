#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1426bc160.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/script/script_140886360.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/peds/peds_1426b9f80.h"
#include "americas/src/sub_story/game/text/text_144fc0fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145403e20.h"

uint64_t class_14629c4d0::vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3)
{
    struct s_1426bc160_32 *v1;
    struct s_1426bc160_33 *v2;
    uint32_t v3, v7, v8, v9, v12, v13, v17, v18, v19, v22;
    uint64_t v4, v6, v14, v16;
    struct s_1426bc160_37 *v5;
    uint8_t v10, v20;
    struct s_1426bc160_35 *v11;
    struct s_1426bc160_38 *v15;
    struct s_1426bc160_36 *v21;

    a3->f0x0_32 = 28;
    a2->f0x16c_8 = a2->f0x16c_8 | 0x22;
    v1 = (struct s_1426bc160_32 *)sub_145403e20(((struct class_14625ec90 *)(this)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    sub_140888210(a3, v1);
    v2 = (struct s_1426bc160_33 *)sub_144fc0fb0(v1->f0x30_8, v1->f0x9c_32);
    v3 = a2->f0x118_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 != 0x1ffff) {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v6 = 0;
        } else {
            v7 = v5->f0x30_32;
            v8 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            v6 = (((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0;
        }
    } else {
        v6 = 0;
    }
    if (v6 != (uint64_t)v2) {
        if (v2 == NULL) {
            v9 = 0x1ffff;
        } else {
            v10 = v2->f0x30_8;
            v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
            v12 = (uint32_t)(((uint64_t)v2 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
            v9 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
        }
        a2->f0x118_32 = v9;
    }
    v1 = (struct s_1426bc160_32 *)sub_1404e2c40(this->f0xf4_32);
    v13 = a2->f0x130_32;
    v14 = (uint64_t)v13 & 0x1ffff;
    if (v14 != 0x1ffff) {
        v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
        if (v15 == NULL) {
            v16 = 0;
        } else {
            v17 = v15->f0x30_32;
            v18 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
            v16 = (((v13 >> 22) ^ ((v18 >> 17) & 0x3ff)) | ((v18 & v17) ^ v17)) == 0 ? v15->f0x8_32 * (uint32_t)v14 + v15->f0x0_64 : 0;
        }
    } else {
        v16 = 0;
    }
    if (v16 == (uint64_t)v1) {
        return (uint64_t)v1;
    }
    if (v1 == NULL) {
        v19 = 0x1ffff;
    } else {
        v20 = v1->f0x30_8;
        v21 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v20 << 3))));
        v22 = (uint32_t)(((uint64_t)v1 - v21->f0x0_64) / v21->f0x8_32) & 0x1ffff;
        v19 = (((uint32_t)v20 & 0x1f) << 17) | v22 | ((*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) << 5) & 0xffc00000);
        v1 = (struct s_1426bc160_32 *)(uint64_t)v22;
    }
    a2->f0x130_32 = v19;
    return (uint64_t)v1;
}
