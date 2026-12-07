#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1404dc9d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/camera/camera_1404dccd0.h"
#include "americas/src/sub_story/game/physics/physics_14062f3b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8a680.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/network/network_1452d3c10.h"
#include "americas/src/sub_story/game/network/network_1452d3c70.h"

void sub_1404dc9d0(struct s_1404dc9d0_0 *a1)
{
    sub_1404dc9e0(a1->f0x8_64 & 0xfffffffffffffff0, a1); return;
}

void sub_1404dc9e0(struct s_1404dc9e0_0 *a1, struct s_1404dc9e0_1 *a2)
{
    uint32_t v1;
    struct s_140066b50_0 *v2;
    struct s_1404dc9e0_32 *v3;
    uint64_t v4, v5, v9;
    float v6, v7, v8, v10, v11, v13;
    uint128_t v12;
    uint32_t local_7c;
    uint8_t local_78[16];
    uint8_t local_68[16];

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) != 0) {
        return;
    }
    v2 = (struct s_140066b50_0 *)sub_144e6e9f0(sub_144e6ea40(v1));
    v3 = (struct s_1404dc9e0_32 *)sub_144d9f7c0(v1);
    if (v3 == NULL) {
        return;
    }
    v4 = sub_1450bd490(v3->f0x18_32, v3->f0x45b4_32);
    if ((uint32_t)v4 > 1) {
        return;
    }
    v5 = sub_144e238f0(v1);
    v6 = a1->f0x5c_f32;
    if ((uint8_t)v5 != 0) {
        v7 = as_f32((uint32_t)sub_140a8a680(v6, v1));
    } else {
        v7 = v6 + 1.0f;
    }
    sub_1450bd650(local_68, a1, (uint32_t)v4, 0);
    v8 = *(float_u *)&local_68[12];
    v9 = sub_145090400(v3->f0x1b8_32);
    local_7c = 0;
    if ((uint8_t)sub_14027f120(v2, 0x5f1f63a3, &local_7c) == 0) {
        sub_1450bd650(local_78, a1, (uint32_t)v4, 0);
        v10 = *(float_u *)&local_78[12];
    } else {
        v10 = as_f32(local_7c) / v7;
    }
    if ((a2->f0x11_8 & 4) != 0) {
        if ((uint8_t)v9 != 0) {
            v11 = v8;
        } else {
            v11 = v10;
        }
    } else if ((uint32_t)v4 != 0) {
        sub_1450bd890(local_78, a1, 0);
        v11 = *(float_u *)&local_78[12];
    } else {
        v11 = v8;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_1404dcb90)((uint8_t)v9, 0, v2,   &v12);
    v13 = f32_fma(as_f32((uint32_t)v12), v8 - v11, v11);
    if ((uint32_t)v4 != 1) {
        v13 = as_f32((uint32_t)v_select32x4(insert128(0x3fb33333, (uint32_t)-(int32_t)(1.4f <= v11), 0, 32), (uint128_t)as_u32(v13), (uint128_t)as_u32(v8)));
    }
    v3->f0x178_f32 = v13;
    return;
}

__regs_t sub_1404dcb90(uint8_t a1, uint8_t a2, struct s_140066b50_0 *a3)
{
    uint64_t v1, v8;
    uint128_t v2, v3, v6, v9, v10, v11, v13;
    float v4, v5, v12;
    bool v7;
    uint128_t local_58;

    if ((uint8_t)sub_14062f3b0(a3, 0x77ddbcff) != 0) {
        ((void (*)(FD_ANYARGS))sub_1404dccd0)(a3, &local_58, 0x77ddbcff,   &v1);
        v2 = local_58;
        v3 = v_fmul32x4(v2, v2);
        v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
        v5 = as_f32(rsqrtss(as_u32(v4)));
        v6 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v4), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4), 0, 32);
        v7 = f32_unordered(as_f32((uint32_t)v6), 0.0f);
        if (!f32_lessgreater(as_f32((uint32_t)v6), 0.0f) && !v7) {
            return __regs(  v1,   0);
        }
    } else {
        v6 = 0x7f7fffff;
    }
    v8 = sub_140066b50(a3, 0x3d84c2f1);
    ((void (*)(FD_ANYARGS))sub_1452d3c10)(a2, a3,   &v9);
    v1 = ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1452d3c70)(a2, a3,   &v10)));
    if ((uint8_t)v8 != 0) {
        return __regs(  v1,   0);
    }
    if ((f32_lessgreater(as_f32((uint32_t)v9), as_f32((uint32_t)v10)) || f32_unordered(as_f32((uint32_t)v9), as_f32((uint32_t)v10))) && a1 == 0) {
        v11 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < as_f32((uint32_t)v9)), 0, 32), v9, insert128(v10, as_u32(f32_min_x86(as_f32((uint32_t)v10), as_f32((uint32_t)v6))), 0, 32));
        v12 = (as_f32((uint32_t)v11) - as_f32((uint32_t)v9)) / (as_f32((uint32_t)v10) - as_f32((uint32_t)v9));
        v13 = ~insert128(v11, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32);
    } else {
        v13 = 0;
    }
    return __regs(  v1,   v13);
}
