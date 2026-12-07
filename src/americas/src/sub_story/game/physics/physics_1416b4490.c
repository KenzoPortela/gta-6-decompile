#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416b4490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/audio/audio_1406d8330.h"
#include "americas/src/sub_story/game/network/network_140a00000.h"
#include "americas/src/sub_story/game/task/ai_1416b47f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"
#include "americas/src/sub_story/game/task/ai_1453a7680.h"
#include "americas/src/sub_story/game/physics/physics_1454190d0.h"

int32_t sub_1416b4490(uint32_t a1, struct s_1416b4490_1 *a2, void *a3, struct s_1416b4490_3 *a4, uint64_t a5)
{
    void *v1;
    struct s_1450b0480_0 *v2;
    uint64_t v3, v30;
    uint32_t v4, v31;
    uint128_t v5, v6, v7, v8, v9, v12, v17, v19, v20, v21, v26, v28, v32, v35, v37;
    float v10, v11, v13, v14, v15, v16, v18, v23, v24, v25, v27, v29, v33, v34, v36;
    struct s_1416b4490_32 *v22;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = (void *)a5;
    *(uint8_t *)v1 = 0;
    if ((uint8_t)sub_1450b03d0(a2->f0x9c_32) != 0) {
        return 0;
    }
    if ((uint32_t)sub_144dc06c0(a1) < 250) {
        return 0;
    }
    v2 = (struct s_1450b0480_0 *)a4->f0x11e8_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_1450b0480(v2, 4096);
    v4 = a2->f0x9c_32;
    v5 = sub_140a00000(v4);
    v6 = sub_1406d8a90(v4);
    local_e8 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_e8, &local_d8);
    v7 = local_d8;
    v8 = v_fsub32x4(*(uint128_t *)(a3 + 112), v7);
    v9 = atan2f(v8 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v8, v8, 1, 1, 3, 3));
    if ((uint8_t)v3 != 0) {
        v10 = as_f32((uint32_t)v9) - as_f32((uint32_t)v5);
        v11 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v10), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v12 = fmodf(v11 + v10, 6.2831855f);
        v13 = as_f32((uint32_t)v12) - v11;
        v14 = as_f32((uint32_t)v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v13 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v12, as_u32(v13), 0, 32)));
        if (f32_max_x86(as_f32(as_u32(v14) ^ 0x80000000), v14) > 1.5707964f) {
            v15 = as_f32((uint32_t)v9) - as_f32((uint32_t)sub_1416b47f0(v4));
            v16 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v15), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v17 = fmodf(v16 + v15, 6.2831855f);
            v18 = as_f32((uint32_t)v17) - v16;
            v19 = v_select32x4(insert128(v17, (uint32_t)-(int32_t)(v18 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v17, as_u32(v18), 0, 32));
            if (1.5707964f > f32_max_x86(as_f32((uint32_t)(v19 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v19))) {
                return 0;
            }
        }
    }
    v20 = v_fsub32x4(*(uint128_t *)a3, v7);
    v21 = atan2f(v20 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v20, v20, 1, 1, 3, 3));
    v22 = (struct s_1416b4490_32 *)sub_1453a7e30(a4, 0);
    v23 = as_f32((uint32_t)v21) - as_f32((uint32_t)v9);
    v24 = v22->f0x58_f32;
    v25 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v23), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v26 = fmodf(v25 + v23, 6.2831855f);
    v27 = as_f32((uint32_t)v26) - v25;
    v28 = v_select32x4(insert128(v26, (uint32_t)-(int32_t)(v27 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v26, as_u32(v27), 0, 32));
    v29 = f32_max_x86(as_f32((uint32_t)(v28 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v28));
    v30 = sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612));
    v31 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
    if (((uint8_t)v3 & ((uint8_t)v30 ^ 1)) == 0 && v29 > v24) {
        return v31;
    }
    if (v29 > v22->f0x5c_f32) {
        ((void * (*)(FD_ANYARGS))sub_1454190d0)(a2, (void *)v2 + 0x28b0,   &v32);
        if (((uint8_t)v3 | !(1.001f > as_f32((uint32_t)v32))) == 0) {
            v33 = as_f32((uint32_t)v21) - as_f32((uint32_t)v6);
            v34 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v33), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v35 = fmodf(v34 + v33, 6.2831855f);
            v36 = as_f32((uint32_t)v35) - v34;
            v37 = v_select32x4(insert128(v35, (uint32_t)-(int32_t)(v36 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v35, as_u32(v36), 0, 32));
            if (f32_max_x86(as_f32((uint32_t)(v37 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v37)) > v24) {
                *(uint8_t *)v1 = 1;
                return v31;
            }
        }
    }
    return 0;
}
