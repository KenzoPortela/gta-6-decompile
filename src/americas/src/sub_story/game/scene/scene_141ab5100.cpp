#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141ab5100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/system/system_1408c6bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411c68f0.h"
#include "americas/src/sub_story/game/scene/scene_144a1e5f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144eb0860.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"

uint64_t class_146648900::vf14()
{
    struct s_141ab5100_32 *v1;
    float v2, v4, v6, v10, v11, v13, v15, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v31, v32;
    uint128_t v3, v14;
    struct s_141ab5100_33 *v5;
    uint32_t v7, v9;
    struct s_141ab5100_34 *v8;
    struct s_141ab5100_35 *v12;
    struct s_141ab5100_36 *v17;
    bool v30;
    uint32_t local_3c;

    v1 = (struct s_141ab5100_32 *)this->f0x48_64;
    v2 = v1->f0x14_f32;
    this->f0x60_f32 = v2;
    ((__regs_t (*)(FD_ANYARGS))sub_141ab5340)(v1,   &v3);
    v4 = v2 * as_f32((uint32_t)v3);
    this->f0x60_f32 = v4;
    v5 = (struct s_141ab5100_33 *)sub_14520d610();
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        v6 = v4;
    } else {
        v7 = v5->f0x9c_32;
        v8 = (struct s_141ab5100_34 *)sub_144d9f7c0(v7);
        if (__builtin_expect(!!(v8 == NULL || v8->f0x149c_32 <= 1), 1)) {
            v9 = v7;
            v10 = v4;
        } else {
            v11 = v4 * v1->f0x44_f32;
            this->f0x60_f32 = v11;
            v10 = v11;
            v9 = v5->f0x9c_32;
        }
        v12 = (struct s_141ab5100_35 *)sub_144dd7540(v9);
        if (__builtin_expect(!!(v12 != NULL && (v12->f0x10_8 & 0x20) != 0 && v12->f0x898_64 != 0), 0)) {
            v13 = v10 * v1->f0x48_f32;
            this->f0x60_f32 = v13;
            v10 = v13;
        }
        ((void (*)(FD_ANYARGS))sub_141ab52f0)(  &v14);
        v15 = v10 * (as_f32((uint32_t)v14) + 1.0f);
        v16 = v15;
        this->f0x60_f32 = v15;
        v17 = (struct s_141ab5100_36 *)sub_144eb0860();
        local_3c = 0x3f800000;
        v5 = (struct s_141ab5100_33 *)sub_141ab53d0(v17->f0xb0_32, ((void *)(v17->f0xb8_64)), v1->f0x40_32, &local_3c);
        if ((uint8_t)(uint64_t)v5 != 0) {
            v18 = v1->f0x4c_f32;
            v19 = v1->f0x50_f32;
            v20 = v1->f0x58_f32;
            v21 = v1->f0x54_f32;
            v22 = as_f32(local_3c);
            v23 = v19 - v18;
            if (__builtin_expect(!!(!(v23 >= 1e-6f)), 0)) {
                v24 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v19 <= v22), (uint128_t)as_u32(v20), (uint128_t)as_u32(v21)));
            } else {
                v25 = (v22 - v18) / v23;
                v24 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v25 < 0.0f) & as_u32(f32_min_x86(1.0f, v25))), v20 - v21, v21);
            }
            v16 = v15 * v24;
        }
        v26 = v16 * (v17->f0x110_f32 + 1.0f);
        v6 = v26;
        this->f0x60_f32 = v26;
        v27 = v17->f0x104_f32;
        v28 = v1->f0x5c_f32;
        if (v27 > 1e-6f) {
            v29 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v27 < 0.0f) & as_u32(f32_min_x86(1.0f, v27))), v1->f0x60_f32 - v28, v28) * v26;
            this->f0x60_f32 = v29;
            v6 = v29;
        } else {
            v30 = f32_unordered(v28, 1.0f);
            if (__builtin_expect(!!(f32_lessgreater(v28, 1.0f)), 0)) {
                v31 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v27 < 0.0f) & as_u32(f32_min_x86(1.0f, v27))), v1->f0x60_f32 - v28, v28) * v26;
                this->f0x60_f32 = v31;
                v6 = v31;
            } else if (v30) {
                v32 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v27 < 0.0f) & as_u32(f32_min_x86(1.0f, v27))), v1->f0x60_f32 - v28, v28) * v26;
                this->f0x60_f32 = v32;
                v6 = v32;
            }
        }
    }
    if (v1->f0x24_8 == 1) {
        this->f0x60_f32 = v6 * as_f32((uint32_t)sub_144a203d0(v1->f0xc_32));
    }
    return (uint64_t)v5;
}

void sub_141ab52f0(void)
{
    struct s_141ab52f0_32 *v1;
    struct s_141ab52f0_34 *v2;

    v1 = (struct s_141ab52f0_32 *)sub_14520d610();
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144eb0860();
        v2 = (struct s_141ab52f0_34 *)v1->f0x20_64;
    }
    return;
}

__regs_t sub_141ab5340(struct s_141ab5340_0 *a1)
{
    struct s_141ab5340_32 *rax;
    float v1, v2, v3, v4, v5, v6, v7;
    uint128_t v8;

    if (__builtin_expect(!!(a1->f0x64_32 == 1), 0)) {
        rax = (struct s_141ab5340_32 *)sub_145073c10();
        v1 = a1->f0x68_f32;
        v2 = a1->f0x6c_f32;
        v3 = rax->f0x1d0_f32;
        v4 = a1->f0x74_f32;
        v5 = a1->f0x70_f32;
        v6 = v2 - v1;
        if (v6 >= 1e-6f) {
            v7 = (v3 - v1) / v6;
            v8 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v7 < 0.0f) & as_u32(f32_min_x86(1.0f, v7))), v4 - v5, v5));
        } else {
            v8 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 <= v3), (uint128_t)as_u32(v4), (uint128_t)as_u32(v5));
        }
    } else {
        v8 = 0x3f800000;
    }
    return __regs(  (uint64_t)rax,   v8);
}

int8_t sub_141ab53d0(uint32_t a1, void *a2, uint32_t a3, void *a4)
{
    uint32_t v1, v2, v3, v4, v6, v7, v10, v11, v12, v13, v15;
    uint128_t v5, v9;
    void *v8;
    uint64_t v14;

    if (a1 == 0) {
        return 0;
    }
    v1 = a1 - 1;
    v2 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = (uint8_t)v4 & 0x7f;
    v6 = v4 >> 7;
    for (;;) {
        v7 = v6 & v1;
        v8 = ((char *)(a2)) + (uint64_t)v7 * 144;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            for (;;) {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v8)) + ((uint64_t)v12 << 3) + 16) == a3) {
                    v13 = (v7 << 4) | v12;
                    if (v13 == -1) {
                        return 0;
                    }
                    v14 = (uint64_t)(v13 >> 4) * 144;
                    *(uint32_u *)a4 = *(uint32_u *)(((char *)(a2)) + v14 + ((uint64_t)(v12 & 0xf) << 3) + 20);
                    return 1;
                }
                v15 = (v11 - 1) & v11;
                if (v15 == 0) break;
                v11 = v15;
            }
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return 0;
}
