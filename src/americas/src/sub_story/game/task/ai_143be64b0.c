#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143be64b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/task/ai_14116f000.h"
#include "americas/src/sub_story/game/peds/peds_143be6680.h"
#include "americas/src/sub_story/game/peds/peds_145efad80.h"

void sub_143be64b0(struct s_143be64b0_0 *a1, struct s_143be64b0_1 *a2, uint8_t a3, struct s_143be64b0_3 *a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1, v2, v11, v14;
    void *v3, *v15;
    uint32_t v4, v8, v9, v10, v13;
    uint64_t v5, v7;
    struct s_143be64b0_33 *v6;
    struct s_143be64b0_32 *v12;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a6;
    v2 = a5;
    if (a3 != 0) {
        a2->f0x8_f32 = a2->f0x8_f32 + a1->f0x11c_f32;
    }
    sub_143be6680(a1, 1, v2);
    sub_143be6680(a1, 2, v1);
    v3 = (void *)a1 + 176;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v3, *(uint128_u *)a2)) & 7) != 0) {
        *(uint128_t *)v3 = *(uint128_t *)a2;
    }
    v4 = a1->f0xf0_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 != 0x1ffff) {
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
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
    if (v7 != (uint64_t)a4) {
        if (a4 == NULL) {
            v10 = 0x1ffff;
        } else {
            v11 = a4->f0x30_8;
            v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3));
            v13 = (uint32_t)(((uint64_t)a4 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
            v10 = (((uint32_t)v11 & 0x1f) << 17) | v13 | ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) << 5) & 0xffc00000);
        }
        a1->f0xf0_32 = v10;
    }
    v14 = a7;
    if (a4 != NULL) {
        local_38 = *(uint128_t *)a2;
        sub_145efad80(&local_48, &local_38, a4);
        v15 = (void *)a1 + 208;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v15, local_48)) & 7) != 0) {
            *(uint128_t *)v15 = local_48;
        }
    }
    if (v14 != 0) {
        a1->f0xf8_32 = 0;
        a1->f0xfc_8 = 0;
    }
    return;
}
