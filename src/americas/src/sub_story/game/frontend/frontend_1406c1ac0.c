#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c1ac0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450a3b20.h"
#include "americas/src/sub_story/game/task/ai_1452448d0.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"

void sub_1406c1ac0(struct s_1406c1ad0_0 *a1, struct s_1452bfb50_0 *a2, uint64_t a3)
{
    sub_1406c1ad0(a1, a2, a3); return;
}

void sub_1406c1ad0(struct s_1406c1ad0_0 *a1, struct s_1452bfb50_0 *a2, uint64_t a3)
{
    struct s_1406c1ad0_33 *v1;
    float v2, v3, v4, v6, v8, v9, v12, v13, v15, v16, v17, v18;
    uint128_t v5, v7, v10, v14;
    uint8_t v11;
    struct s_1452bfb50_0 *v19;
    uint64_t v20;
    uint8_t local_ca;
    uint8_t local_c9;
    uint8_t local_c8[12];
    uint8_t local_b8[12];

    if (a2 == NULL) {
        return;
    }
    local_c9 = 0;
    sub_1450a3b20(a1, 0x1a6e429f, &local_c9);
    if (local_c9 == 1) {
        v1 = (struct s_1406c1ad0_33 *)sub_144dd79f0(*(uint32_u *)(a1->f0x0_64 + 156));
        if (v1 != NULL) {
            sub_1452c2450(a1, 0xfe3a5d0a, local_c8);
            sub_1452448d0(sub_144e2c880(a3), local_b8);
            v2 = *(float_u *)&local_c8[8];
            v3 = *(float_u *)local_c8 - *(float_u *)local_b8;
            v4 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v3), 0x40490fdb, 0xc0490fdb));
            v5 = fmodf(v4 + v3, 6.2831855f);
            v6 = as_f32((uint32_t)v5) - v4;
            v7 = v_select32x4(insert128(v5, (uint32_t)-(int32_t)(v6 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v5, as_u32(v6), 0, 32));
            v8 = v2 - *(float_u *)&local_b8[8];
            v9 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v8), 0x40490fdb, 0xc0490fdb));
            v10 = fmodf(v9 + v8, 6.2831855f);
            if (f32_max_x86(as_f32((uint32_t)v7 ^ 0x80000000), as_f32((uint32_t)v7)) > 0.75f) {
                v11 = 0;
            } else {
                v12 = *(float_u *)&local_c8[4] - *(float_u *)&local_b8[4];
                v13 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v12), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v14 = fmodf(v13 + v12, 6.2831855f);
                v15 = as_f32((uint32_t)v14) - v13;
                v16 = as_f32((uint32_t)v_select32x4(insert128(v14, (uint32_t)-(int32_t)(v15 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v14, as_u32(v15), 0, 32)));
                if (!(f32_max_x86(as_f32(as_u32(v16) ^ 0x80000000), v16) > 0.75f)) {
                    v17 = as_f32((uint32_t)v10) - v9;
                    v18 = as_f32((uint32_t)v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v17 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v10, as_u32(v17), 0, 32)));
                    v11 = !(f32_max_x86(as_f32(as_u32(v18) ^ 0x80000000), v18) > 0.75f);
                } else {
                    v11 = 0;
                }
            }
            v19 = (struct s_1452bfb50_0 *)sub_140a00fe0(a1->f0x8_32, a1->f0x10_64, 0x1a6e429f);
            if (v19 != NULL) {
                if ((v11 | (v1->f0x14b4_8 ^ 1)) != 0) {
                    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_140066b50)(sub_144e6e9f0(sub_144e6ea40(*(uint32_u *)(a1->f0x0_64 + 156))), 0xe76ee9d8, 159)   == 0) goto L_1406c1d4d;
                }
                local_ca = 0;
                sub_1452bfb50(v19, &local_ca);
            }
        }
    L_1406c1d4d:
        *(uint8_t *)local_c8 = 0;
        sub_1450a3b20(a1, 0x56db4016, local_c8);
        v20 = 0;
    } else {
        *(uint8_t *)local_c8 = 0;
        sub_1450a3b20(a1, 0x56db4016, local_c8);
        v20 = sub_1406c1da0(a1);
    }
    *(uint8_t *)local_b8 = v20;
    if (*(uint8_t *)local_c8 != (uint8_t)v20) {
        sub_1452bfb50(a2, local_b8);
    }
    return;
}

int8_t sub_1406c1da0(struct s_1450a3b20_0 *a1)
{
    uint64_t v1;
    uint8_t local_29;
    uint128_t local_28;

    local_29 = 0;
    local_28 = 0;
    if ((uint8_t)sub_1452c2450(a1, 0x7e2ebc56, &local_28) != 0) {
        if ((v_fcmp_une32x4(0, local_28) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v1 = sub_1450a3b20(a1, 0x17adb7b, &local_29);
            if ((uint8_t)v1 != 0) {
                return local_29 & 1;
            }
        }
    }
    return 0 & 1;
}
