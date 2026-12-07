#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1406bfbf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401cd820.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403568b0.h"
#include "americas/src/sub_story/game/camera/camera_1406bfe80.h"
#include "americas/src/sub_story/game/camera/camera_140b385b0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/animation/animation_145218c40.h"

uint64_t sub_1406bfbf0(uint64_t a1, struct s_144e25680_0 *a2, struct s_1406bfbf0_2 *a3)
{
    struct s_1406bfbf0_32 *v1, *v10;
    float v2, v8, v9, v13, v15, v17, v18;
    uint128_t v3, v4, v7, v12, v14, v16, v19;
    uint8_t v5, v11;
    uint32_t v6;
    struct s_1406bfbf0_34 *v20;
    uint32_t local_60;
    uint32_t local_5c;

    v1 = (struct s_1406bfbf0_32 *)a3->f0x40_64;
    v2 = *(float_u *)(a3->f0x50_64 + 68);
    __unknown("unlifted vcvtph2ps",   v1->f0xe4_16,   &v3);
    if (0.0f > as_f32((uint32_t)v3)) {
        v3 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v4 = (uint128_t)as_u32(v2 * 0.017453292f);
    local_5c = 0;
    v5 = v1->f0x3d_8;
    if ((uint8_t)sub_1406bfe10(v5, v3, &local_5c) != 0) {
        v6 = v5 != 255 ? (uint32_t)v5 : 0xffffffff;
        ((uint64_t (*)(FD_ANYARGS))sub_144e25fc0)(a2, v6,   &v7);
        v8 = as_f32(local_5c);
        v9 = as_f32((uint32_t)v7) - v8;
        if (!(0.005f >= f32_max_x86(as_f32((uint32_t)(insert128(v7, as_u32(v9), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v9))) {
            sub_140b38ca0(a2, v6, v8, v4, 1);
        }
    }
    v10 = (struct s_1406bfbf0_32 *)a3->f0x40_64;
    v11 = v10->f0x3c_8;
    if (v11 == 255) {
        return sub_145218d70(a3, v4);
    }
    if (a3->f0x80_8 == 1) {
        return sub_145218d70(a3, v4);
    }
    local_60 = 0;
    ((void (*)(FD_ANYARGS))sub_145219530)(a2, v11,   &v12);
    if ((uint8_t)sub_145218c40(a3, &local_60, 0) != 0) {
        v13 = as_f32(local_60);
        if (!(f32_max_x86(as_f32((uint32_t)v12 ^ 0x80000000), as_f32((uint32_t)v12)) > 0.005f)) {
            __unknown("unlifted vcvtph2ps",   v10->f0xea_16,   &v14);
            v15 = as_f32((uint32_t)v14) - v13;
            if (0.005f >= f32_max_x86(as_f32(as_u32(v15) ^ 0x80000000), v15)) goto L_b9;
        }
        v16 = sub_1401cd820(a3);
        v17 = f32_max_x86(as_f32(as_u32(v13) ^ 0x80000000), v13);
        v18 = f32_fma(f32_max_x86(0.0f, as_f32((uint32_t)~(int32_t)-(int32_t)(v17 < 0.0f) & as_u32(f32_min_x86(1.0f, v17)))), 1.0f - (as_f32((uint32_t)v16) + as_f32((uint32_t)v16)), as_f32((uint32_t)v16));
        if ((a3->f0x96_8 & 0x40) != 0) {
            v19 = insert128(0x3f800000, as_u32(v18), 0, 32);
        } else {
            v19 = insert128(0x3f800000, as_u32(1.0f - v18), 0, 32);
        }
        sub_140b38ca0(a2, v11, v19, *(float_u *)(a3->f0x50_64 + 68) * 0.017453292f, 1);
        return sub_145218d70(a3, v4);
    }
L_b9:
    v20 = (struct s_1406bfbf0_34 *)sub_145218f00(a3->f0x8_64, *(uint8_t *)(a3->f0x40_64 + 60));
    if (v20 != NULL) {
        v20->f0x1ac_8 = 0;
    }
    return sub_145218d70(a3, v4);
}

int8_t sub_1406bfe10(uint8_t a1, uint128_t a2, void *a3)
{
    struct s_1406bfe10_32 *v1;
    uint128_t v2;

    *(uint32_u *)a3 = 0;
    if (a1 != 255) {
        v1 = (struct s_1406bfe10_32 *)sub_1406bfe80(4);
        if (v1 != NULL) {
            v2 = sub_14519d310(v1->f0x14_32, v1->f0x18_64, a2);
            *(uint32_u *)a3 = ~insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v2))), 0, 32);
            return 1;
        }
    }
    return 0;
}
