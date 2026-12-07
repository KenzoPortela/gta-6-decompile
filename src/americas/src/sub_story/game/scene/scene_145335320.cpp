#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145335320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140129c60.h"
#include "americas/src/sub_story/game/camera/camera_140602480.h"
#include "americas/src/sub_story/game/physics/physics_1424e5cb0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2faf0.h"

void sub_145335320(struct s_145335320_0 *a1, uint128_t a2, float a3, float a4, uint32_t a5)
{
    float v1, v2, v3, v8, v9, v12, v15, v16, v17, v18, v19;
    int32_t v4, v6;
    uint32_t v5;
    struct s_145335320_34 *v7, *v11;
    uint128_t v10, v13, v14, v20;

    v1 = as_f32(a5);
    v2 = as_f32((uint32_t)a2) * a1->f0x70_f32;
    v3 = a1->f0x114_f32;
    v4 = *(uint32_u *)&g_1492e32b8;
    if (v4 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1492e32b8);
        v5 = *(uint32_u *)&g_1492e32b8;
        if (v5 != -1) {
            v6 = v5;
        } else {
            ((struct class_146559500 *)((struct class_146559500 *)&g_1492e3158))->ctor();
            atexit(sub_1424e5cb0);
            sub_1455db934(&g_1492e32b8);
            v6 = *(uint32_u *)&g_1492e32b8;
        }
    } else {
        v6 = v4;
    }
    v7 = (struct s_145335320_34 *)a1->f0x10_64;
    v8 = f32_fma(a1->f0x70_f32, a3, -a1->f0x34_f32);
    v9 = v2 * (v3 + *(float_u *)((v7 == NULL ? (uint64_t)&g_1492e3158 : (uint64_t)v7) + 24)) / a4 - v1;
    v10 = insert128(a2, as_u32(v9), 0, 32);
    if (v6 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1492e32b8);
        if (*(uint32_u *)&g_1492e32b8 == -1) {
            ((struct class_146559500 *)((struct class_146559500 *)&g_1492e3158))->ctor();
            atexit(sub_1424e5cb0);
            sub_1455db934(&g_1492e32b8);
        }
    }
    v11 = (struct s_145335320_34 *)a1->f0x10_64;
    v12 = (v3 + *(float_u *)((v11 != NULL ? (uint64_t)v11 : (uint64_t)&g_1492e3158) + 24)) * v8 / a4;
    v13 = (uint128_t)as_u32(v12) ^ u128(0x8000000080000000, 0x8000000080000000);
    v14 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v12 * v9), v10, v_select32x4(insert128(v13, (uint32_t)-(int32_t)!(f32_max_x86(as_f32((uint32_t)v13), v12) < v9), 0, 32), v10, (uint128_t)as_u32(v12)));
    v15 = a1->f0xcc_f32;
    v16 = a1->f0x78_f32;
    if (v15 > 0.0f) {
        v17 = a1->f0x7c_f32;
        v18 = f32_min_x86(f32_fma(v16 - v17, f32_max_x86(1.0f - v15, 0.0f), v17), v16);
    } else {
        v18 = v16;
    }
    if (!(as_f32((uint32_t)v14) > 0.0f) || !(as_f32((uint32_t)v14) > v18)) {
        v16 = as_f32((uint32_t)v14);
    }
    v19 = (a1->f0xbc_f32 + 1.0f) * v16;
    if (v19 > 0.0f) {
        v20 = insert128(0x3f800000, as_u32(f32_max_x86(1.0f - a1->f0xc4_f32, 0.0f) * v19), 0, 32);
    } else {
        v20 = (uint128_t)as_u32(v19);
    }
    a1->f0x3c_32 = v20;
    sub_145199370(a1, ((struct s_141f7fcf0_1 *)(((char *)((void *)a1)) + 48)), v20, v3, a4);
    return;
}
