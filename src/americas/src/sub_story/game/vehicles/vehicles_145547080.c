#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145547080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/system/system_14020a770.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/script/script_1414a3230.h"
#include "americas/src/sub_story/game/text/text_141bef8b0.h"
#include "americas/src/sub_story/game/text/text_141bef8d0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebe690.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4270.h"
#include "americas/src/sub_story/game/script/script_14506cc20.h"

void sub_145547080(struct s_145547080_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v7, v8, v9, v11, v12, v13, v15, v16, v30, v31, v32;
    void *v6, *v10, *v14, *v22;
    struct s_145547080_32 *v17;
    uint32_t v18, v21, v25;
    struct s_144dd3550_0 *v19;
    struct s_1414a3230_0 *v20;
    uint64_t v23, v24;
    struct s_144dd3550_0 *v26;
    struct s_145547080_33 *v27;
    uint8_t v28;
    float v29, v33, v34, v35;
    uint8_t local_118[44];
    uint8_t local_ec[20];
    uint8_t local_d8[12];

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return;
    }
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)a2) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return;
    }
    v1 = sub_145547440(a1->f0xb0_64, 0);
    v2 = sub_145547460(a1->f0xb0_64, 0);
    sub_141bef8b0(a1->f0xb0_64, 0, as_f32((uint32_t)v1) * *(float_u *)a2);
    sub_141bef8d0(a1->f0xb0_64, 0, as_f32((uint32_t)v2) * *(float_u *)a2);
    v3 = *(uint128_u *)a2;
    v4 = sub_145547440(a1->f0xb0_64, 1);
    v5 = sub_145547460(a1->f0xb0_64, 1);
    v6 = a2 + 4;
    sub_141bef8b0(a1->f0xb0_64, 1, as_f32((uint32_t)v4) * *(float_u *)v6);
    sub_141bef8d0(a1->f0xb0_64, 1, as_f32((uint32_t)v5) * *(float_u *)v6);
    v7 = v_shuffle32x4(v3, (uint128_t)*(uint32_u *)v6, 0, 4, 2, 3);
    v8 = sub_145547440(a1->f0xb0_64, 2);
    v9 = sub_145547460(a1->f0xb0_64, 2);
    v10 = a2 + 8;
    sub_141bef8b0(a1->f0xb0_64, 2, as_f32((uint32_t)v8) * *(float_u *)v10);
    sub_141bef8d0(a1->f0xb0_64, 2, as_f32((uint32_t)v9) * *(float_u *)v10);
    v11 = v_shuffle32x4(v7, (uint128_t)*(uint32_u *)v10, 0, 1, 4, 3);
    v12 = sub_145547440(a1->f0xb0_64, 3);
    v13 = sub_145547460(a1->f0xb0_64, 3);
    v14 = a2 + 12;
    sub_141bef8b0(a1->f0xb0_64, 3, as_f32((uint32_t)v12) * *(float_u *)v14);
    sub_141bef8d0(a1->f0xb0_64, 3, as_f32((uint32_t)v13) * *(float_u *)v14);
    v15 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1, v4, 0, 4, 2, 3), v8, 0, 1, 4, 3), v12, 0, 1, 2, 4);
    v16 = v_fmuladd32x4(v_shuffle32x4(v11, (uint128_t)*(uint32_u *)v14, 0, 1, 2, 4), v15, v_fneg32x4(v15));
    *(uint128_t *)&local_ec[4] = v_fmax_x86_32x4(v16 ^ u128(0x8000000080000000, 0x8000000080000000), v16);
    if (a1->f0xa2_16 == 0xffff) {
        return;
    }
    v17 = (struct s_145547080_32 *)sub_14020a770(a1);
    if (v17 == NULL) {
        return;
    }
    v18 = v17->f0x10_32;
    v19 = (struct s_144dd3550_0 *)sub_144ddb100(0);
    sub_144dd3330(v18, local_d8);
    v20 = (struct s_1414a3230_0 *)sub_144dd3550(v19, *(uint32_u *)local_d8, 287);
    if (v20 == NULL) {
        return;
    }
    *(uint64_u *)local_d8 = 0;
    *(uint32_u *)&local_d8[8] = 0;
    sub_1414a3230(v20, local_d8);
    v21 = *(uint32_u *)&local_d8[8];
    if (v21 == 0) {
        return;
    }
    v22 = *(ptr_u *)local_d8;
    v23 = (uint64_t)v21 << 2;
    v24 = 0;
    do {
        v25 = *(uint32_u *)(v22 + v24);
        v26 = (struct s_144dd3550_0 *)sub_144ddb100(0);
        sub_144dd3330(v25, local_ec);
        v27 = (struct s_145547080_33 *)sub_144dd3550(v26, *(uint32_u *)local_ec, 285);
        if (v27 == NULL) goto continue_b13;
        v28 = v27->f0xc_8;
        v29 = *(float_u *)(a2 + ((uint64_t)v28 << 2));
        if (v29 == 1.0f) goto continue_b13;
        ((void (*)(FD_ANYARGS))sub_14506cc20)(a1->f0xa2_16, v27->f0x8_32,   &v30);
        v31 = sub_145547440(a1->f0xb0_64, v28);
        if (__builtin_expect(!!(!(v27->f0x18_f32 > as_f32((uint32_t)v31))), 0)) {
            v32 = ~(uint128_t)(uint32_t)-(int32_t)(v29 == 0.0f) & v30;
            v33 = *(float_u *)(local_118 + ((uint64_t)v27->f0xc_8 << 2) + 48);
            if (v33 > v27->f0x20_f32) {
                v34 = v27->f0x30_f32;
                v35 = v27->f0x34_f32;
                if (v34 != v35) {
                    v32 = (uint128_t)as_u32(f32_max_x86(0.0f, f32_fma(-v33, v27->f0x24_f32, as_f32((uint32_t)v32))));
                } else {
                    v32 = 0;
                }
            }
        } else {
            v32 = 0;
        }
        sub_144ebeeb0(a1, v27->f0x8_32, v32);
    continue_b13:
        v24 = v24 + 4;
    } while (v23 != v24);
    return;
}

uint128_t sub_145547440(struct s_144fb4270_0 *a1, uint32_t a2)
{
    if (a2 > 3) {
        return 0;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_144fb4270)(a1, *(uint32_u *)(g_14669df40 + ((uint64_t)a2 << 2)));
}

uint128_t sub_145547460(struct s_144fb4270_0 *a1, uint32_t a2)
{
    if (a2 > 3) {
        return 0;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_144fb4270)(a1, *(uint32_u *)(g_146630b7c + ((uint64_t)a2 << 2)));
}
