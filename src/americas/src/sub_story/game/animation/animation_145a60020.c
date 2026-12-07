#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a60020.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/scene/scene_141841990.h"
#include "americas/src/sub_story/game/scene/scene_1418419c0.h"
#include "americas/src/sub_story/game/task/ai_141cf7a70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void *sub_145a60020(struct s_145a60020_0 *a1)
{
    uint64_t r8;
    uint64_t r9;
    uint64_t rdx;
    void *v1, *v5, *v9;
    uint128_t v2, v3, v6, v7, v10, v16;
    uint32_t v4, v8, v11, v12;
    uint8_t v13, v14;
    float v15;
    struct class_14647b140 *v17;
    uint32_t local_fc;
    uint8_t local_f8[24];

    v1 = (void *)a1->f0x0_64;
    if (*(uint16_u *)(*(uint64_u *)v1 + 112) != 12) {
        v2 = 0;
        v3 = u128(0x3dd0e561, 0x0);
        v4 = 0;
    } else {
        sub_141cf7a70(v1 + 8, local_f8, 0);
        r8 = 0;
        v2 = *(uint32_u *)&local_f8[20];
        rdx = (uint64_t)local_f8;
        v4 = *(uint32_u *)&local_f8[16];
        v3 = *(uint128_t *)local_f8;
    }
    v5 = (void *)a1->f0x8_64;
    if (*(uint16_u *)(*(uint64_u *)v5 + 112) != 12) {
        v6 = 0;
        v7 = u128(0x3dd0e561, 0x0);
        v8 = 0;
    } else {
        sub_141cf7a70(v5 + 8, local_f8, 0);
        r8 = 0;
        v6 = *(uint32_u *)&local_f8[20];
        rdx = (uint64_t)local_f8;
        v7 = *(uint128_t *)local_f8;
        v8 = *(uint32_u *)&local_f8[16];
    }
    v9 = (void *)a1->f0x10_64;
    if (__builtin_expect(!!(*(uint16_u *)(*(uint64_u *)v9 + 112) != 12), 0)) {
        v10 = u128(0x3dd0e561, 0x0);
        v11 = 0;
        v12 = 0;
    } else {
        sub_141cf7a70(v9 + 8, local_f8, 1);
        v12 = *(uint32_u *)&local_f8[20];
        v10 = *(uint128_t *)local_f8;
        v11 = *(uint32_u *)&local_f8[16];
        r8 = (v12 >> 13) & 1;
        r9 = (v12 >> 12) & 1;
        rdx = (v12 >> 14) & 1;
        v13 = (v12 >> 24) & 1;
        local_fc = (v12 >> 15) & 1;
        v14 = v12 & 1;
        if (((v12 >> 8) & 1) != 0 || v14 != 0) {
            if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)(v10 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v10)))) {
                v15 = as_f32((uint32_t)v10) + -360.0f;
                if (!(1e-6f >= f32_max_x86(as_f32(as_u32(v15) ^ 0x80000000), v15)) || v13 != 0) goto L_b10;
            }
            v10 = v_shuffle32x4(v10, 0, 4, 1, 2, 3);
            v12 = v12 & 0xff0000;
        }
    }
L_b10:
    v16 = v_shuffle16x8(v2, v6, 0, 8, 1, 9, 2, 10, 3, 11);
    if ((uint32_t)(v16 & u128(0x101010101010101, 0x101010101010101)) != 0) {
        v17 = (struct class_14647b140 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(80, rdx, r8, r9, v16);
        if (v17 != NULL) {
            v17->vt = (void *)&g_14647b140;
            *(uint128_u *)((void *)v17 + 8) = v10;
            v17->f0x18_32 = v11;
            v17->f0x1c_32 = v12;
            *(uint128_u *)((void *)v17 + 56) = v7;
            v17->f0x48_32 = v8;
            v17->f0x4c_32 = v6;
            *(uint128_u *)((void *)v17 + 32) = v3;
            v17->f0x30_32 = v4;
            v17->f0x34_32 = v2;
            return (void *)v17;
        }
    }
    return NULL;
}
