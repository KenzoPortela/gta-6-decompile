#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144c00580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"

void sub_144c00580(uint64_t a1, uint32_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    float v1, v2, v6, v8, v9, v10, v11, v12;
    v256_t v3;
    uint64_t v4;
    bool v5;
    uint32_t v7, v13, v14, v15;
    int32_t v16, v17, v18, v19, v20, v21, v22, v23;
    uint8_t local_50[16];

    ((struct class_1463cdd30 *)((struct class_1463cdd30 *)local_50))->ctor(a1);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_50[8]) == 0) {
        return;
    }
    v1 = as_f32(a5);
    v2 = as_f32(a6);
    v3 = concat256_128(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(a3, a4, 0, 4, 2, 3), (uint128_t)as_u32(v1), 0, 1, 4, 3), (uint128_t)as_u32(v2), 0, 1, 2, 4));
    if (ne1_256(and256(v_fcmp_ugt32x8(v_shuffle128x2(v3, v3, -1, 2), v3), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0))) {
        return;
    }
    v4 = (__clobbered_r9 & 0xffffffffffffff00) | a7;
    v5 = f32_unordered(as_f32((uint32_t)a4), 0.0f);
    if (f32_lessgreater(as_f32((uint32_t)a4), 0.0f) || v5) {
        v6 = (as_f32((uint32_t)a3) - f32_round_trunc(as_f32((uint32_t)a3))) * 6.0f;
        v7 = f32_to_i32_trunc(v6);
        if (v7 > 5) {
            v8 = as_f32((uint32_t)a4);
            v9 = as_f32((uint32_t)a3);
            v10 = v1;
        } else {
            v11 = v6 - f32_round_trunc(v6);
            v9 = (1.0f - as_f32((uint32_t)a4)) * v1;
            v10 = v9;
            v12 = f32_fma(-v11, as_f32((uint32_t)a4), 1.0f) * v1;
            v13 = as_u32(v12);
            v8 = f32_fma(as_f32((uint32_t)a4), v11 - 1.0f, 1.0f) * v1;
            v14 = as_u32(v8);
            switch ((uint64_t)v7) {
            case 0:
                v9 = v1;
                break;
            case 1:
                v8 = v1;
                v9 = v12;
                break;
            case 2:
                v10 = as_f32(v14);
                v8 = v1;
                break;
            case 3:
                v10 = v1;
                v8 = v12;
                break;
            case 4:
                v10 = v1;
                v15 = as_u32(v9);
                v9 = v8;
                v8 = as_f32(v15);
                break;
            case 5:
                v10 = as_f32(v13);
                v8 = v9;
                v9 = v1;
                break;
            default:
                __unreachable();
            }
        }
    } else {
        v8 = v1;
        v9 = v1;
        v10 = v1;
    }
    v16 = f32_to_i32_trunc(f32_fma(255.0f, v2, 0.5f));
    v17 = f32_to_i32_trunc(f32_fma(255.0f, v10, 0.5f));
    v18 = f32_to_i32_trunc(f32_fma(255.0f, v8, 0.5f));
    v19 = f32_to_i32_trunc(f32_fma(255.0f, v9, 0.5f));
    v20 = v16 > 254 ? 255 : v16;
    v21 = v17 > 254 ? 255 : v17;
    v22 = v18 > 254 ? 255 : v18;
    v23 = v19 < 255 ? v19 : 255;
    sub_140242080(((struct class_14670d520 *)(local_50)), a2, (uint32_t)(((~(v20 >> 31) & v20) << 24) | (~(v23 >> 31) & v23) | (((~(v21 >> 31) & v21) << 16) | ((~(v22 >> 31) & v22) << 8))), v4);
    return;
}

void sub_144c007b0(void *a1)
{
    struct s_144c007b0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_144c007b0_33 *v3;
    uint64_t local_8;

    v1 = ((struct s_144c007b0_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144c007b0_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_144c007b0_32 *)(*(ptr_u *)a1));
            v3 = (struct s_144c007b0_33 *)local_8;
        }
    }
    sub_144c00580(v3->f0x10_64, v1->f0x8_32, v1->f0x10_32, v1->f0x18_32, v1->f0x20_32, v1->f0x28_32, v1->f0x30_32 != 0);
    return;
}
