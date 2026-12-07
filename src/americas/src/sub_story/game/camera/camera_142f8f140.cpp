#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f8f140.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1411e1080.h"
#include "americas/src/sub_story/game/camera/camera_1417416c0.h"
#include "americas/src/sub_story/game/camera/camera_1431a9580.h"
#include "americas/src/sub_story/game/camera/camera_1431a95c0.h"
#include "americas/src/sub_story/game/camera/camera_144164f20.h"
#include "americas/src/sub_story/game/camera/camera_144e74840.h"

uint64_t class_1463b4f30::vf25(struct s_1411e1080_1 *a2)
{
    struct s_142f8f140_32 *v1, *v5;
    struct s_142f8f140_34 *v2;
    uint128_t v3, v4, v10, v12, v14, v15, v18, v19;
    float v6, v7, v8, v9, v11, v13, v16, v20;
    struct s_142f8f140_33 *v17;

    v1 = (struct s_142f8f140_32 *)a2->f0x8_64;
    v2 = (struct s_142f8f140_34 *)((int8_t (*)(FD_ANYARGS))sub_1431a9580)(v1,   &v3);
    if (!(as_f32((uint32_t)v3) >= 0.0f)) {
        this->f0x1c_8 = this->f0x1c_8 | 2;
        return (uint64_t)v2;
    }
    v2 = (struct s_142f8f140_34 *)((int8_t (*)(FD_ANYARGS))sub_1431a95c0)(v1,   &v4);
    if (!(as_f32((uint32_t)v4) >= 0.0f)) {
        this->f0x1c_8 = this->f0x1c_8 | 2;
        return (uint64_t)v2;
    }
    v5 = (struct s_142f8f140_32 *)a2->f0x8_64;
    v6 = a2->f0x18_f32;
    v7 = v5->f0x48_f32;
    v8 = v5->f0x4c_f32;
    if (0.0f > a2->f0x1c_f32 || !(v8 >= v7)) {
        if (v7 > v8) {
            v9 = v8 + 1.0f;
            if (!(v8 > v6)) {
                v10 = (uint128_t)as_u32(v6);
            } else {
                v10 = (uint128_t)as_u32(v6 + 1.0f);
            }
        } else {
            v10 = (uint128_t)as_u32(v6);
            v9 = v8;
        }
        if (as_f32((uint32_t)v10) >= v7 && v9 >= as_f32((uint32_t)v10)) {
            v11 = v9 - v7;
            if (v11 != 0.0f) {
                v12 = insert128(v10, as_u32((as_f32((uint32_t)v10) - v7) / v11), 0, 32);
                goto L_b12;
            }
        }
        v13 = (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v7 <= v8), (uint128_t)as_u32(v7), (uint128_t)as_u32(v7 + 1.0f))) + v8) * 0.5f;
        if (!(v8 >= v7)) {
            v14 = (uint128_t)as_u32(v6);
        } else {
            v14 = (uint128_t)as_u32(v6 + 1.0f);
        }
        v15 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v6 < v7), (uint128_t)as_u32(v6), v14);
        v12 = insert128(v15, (uint32_t)-(int32_t)(as_f32((uint32_t)v15) < v13), 0, 32) & 0x3f800000;
    } else if (v7 > v6) {
        v12 = 0;
    } else {
        v16 = v8 - v7;
        v12 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v8 < v6), 0x3f800000, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v16 == 0.0f), 0x3f800000, (uint128_t)as_u32((v6 - v7) / v16)));
    }
L_b12:
    v17 = (struct s_142f8f140_33 *)sub_144e74840();
    v2 = (struct s_142f8f140_34 *)sub_1441656b0(((void *)(v17->f0x278_64)), v17->f0x280_32, this->f0x27e0_64);
    if (v2 == NULL) {
        this->f0x1c_8 = this->f0x1c_8 | 2;
        return (uint64_t)v2;
    }
    v2->f0x4a1_8 = 0;
    ((int8_t (*)(FD_ANYARGS))sub_1431a95c0)(v1,   &v18);
    ((int8_t (*)(FD_ANYARGS))sub_1431a9580)(v1,   &v19);
    if (as_f32((uint32_t)v12) > 0.0f) {
        v20 = f32_fma(as_f32((uint32_t)v18) - as_f32((uint32_t)v19), as_f32((uint32_t)v12), as_f32((uint32_t)v19));
        if (!(as_f32((uint32_t)v18) > as_f32((uint32_t)v19))) {
            v19 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v20 < as_f32((uint32_t)v18)), 0, 32), v18, insert128(v19, as_u32(f32_min_x86(as_f32((uint32_t)v19), v20)), 0, 32));
        } else {
            v19 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v20 < as_f32((uint32_t)v19)), 0, 32), v19, insert128(v18, as_u32(f32_min_x86(as_f32((uint32_t)v18), v20)), 0, 32));
        }
    }
    ((void (*)(FD_ANYARGS))sub_144165290)(v2, v19,   &v2);
    this->f0x1c_8 = this->f0x1c_8 | 2;
    return (uint64_t)v2;
}
