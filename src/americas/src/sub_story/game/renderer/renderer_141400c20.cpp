#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141400c20.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/stats/stats_14026bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_14067a730.h"
#include "americas/src/sub_story/game/network/network_1411cb9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141400f40.h"
#include "americas/src/sub_story/game/camera/camera_1430a7880.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/network/network_145126410.h"

int8_t class_1463c5db0::vf20()
{
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    sub_141400c40(this);
    return 1;
}

void sub_141400c40(struct class_1463c5db0 *a1)
{
    uint64_t v1;
    struct s_141400c40_33 *v2;
    struct s_141400c40_34 *v3;
    uint32_t v4, v7, v19, v22;
    uint128_t v5, v8, v11, v20, v23, v26, v28, v29, v32, v34;
    struct s_141400c40_35 *v6;
    float v9, v10, v12, v14, v15, v16, v17, v24, v25, v27, v30, v31, v33;
    struct s_1411cbe80_0 *v13;
    struct s_141400c40_36 *v18;
    struct s_141400c40_37 *v21;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0x10_64 + 156;
    v2 = (struct s_141400c40_33 *)sub_144d9f7c0(*(uint32_u *)v1);
    a1->f0x7bd_8 = 0;
    if ((a1->f0x421_8 & 0x20) != 0) {
        v3 = (struct s_141400c40_34 *)sub_144e2c880(v2);
        v4 = v3->f0x10_32;
        local_68 = *(uint128_t *)v3;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_68, v4, 1,   &v5);
        v6 = (struct s_141400c40_35 *)sub_144edcb10(v2);
        v7 = v6->f0x10_32;
        local_78 = *(uint128_t *)v6;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_78, v7, 1,   &v8);
        v9 = as_f32((uint32_t)v8) - as_f32((uint32_t)v5);
        v10 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v9), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v11 = fmodf(v10 + v9, 6.2831855f);
        v12 = as_f32((uint32_t)v11) - v10;
        v13 = (struct s_1411cbe80_0 *)a1->f0x290_64;
        v14 = as_f32((uint32_t)v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v12 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v11, as_u32(v12), 0, 32)));
        v15 = f32_max_x86(as_f32(as_u32(v14) ^ 0x80000000), v14);
        if ((uint8_t)sub_1411cbe90(((struct s_1400aee10_35 *)(v13))) != 0) {
            v16 = 1.0471976f;
        } else {
            v16 = 0.4886922f;
        }
        a1->f0x7bd_8 = v15 > v16;
        if (v15 > v16) {
            return;
        }
    } else {
        v13 = (struct s_1411cbe80_0 *)a1->f0x290_64;
    }
    if ((uint8_t)sub_1411cbe80(v13) == 0) {
        return;
    }
    if (v2->f0x13fc_8 == 1) {
        v17 = v2->f0x1378_f32;
        if (0.08726646f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v17) ^ u128(0x8000000080000000, 0x8000000080000000))), v17)) {
            if ((uint8_t)sub_141400f40(*(uint32_u *)v1) != 0) {
                v18 = (struct s_141400c40_36 *)sub_145033e90(v2);
                v19 = v18->f0x10_32;
                local_88 = *(uint128_t *)v18;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_88, v19, 1,   &v20);
                v21 = (struct s_141400c40_37 *)sub_144ecfea0(v2);
                v22 = v21->f0x10_32;
                local_98 = *(uint128_t *)v21;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_98, v22, 1,   &v23);
                v24 = as_f32((uint32_t)v23) - as_f32((uint32_t)v20);
                v25 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v24), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v26 = fmodf(v25 + v24, 6.2831855f);
                v27 = as_f32((uint32_t)v26) - v25;
                v28 = v_select32x4(insert128(v26, (uint32_t)-(int32_t)(v27 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v26, as_u32(v27), 0, 32));
                if (f32_max_x86(as_f32((uint32_t)(v28 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v28)) > 0.4886922f) {
                    a1->f0x7bd_8 = 1;
                }
            }
        }
    }
    if (a1->f0x7ba_8 != 1 || a1->f0x7b9_8 != 1) {
        return;
    }
    if ((uint8_t)sub_145126dc0(v2->f0x1b8_32, (uint8_t)v2->f0x1bc_32) != 0) {
        return;
    }
    v29 = sub_1430a7880(a1);
    v30 = a1->f0x7a4_f32 - as_f32((uint32_t)v29);
    v31 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v30), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v32 = fmodf(v31 + v30, 6.2831855f);
    v33 = as_f32((uint32_t)v32) - v31;
    v34 = v_select32x4(insert128(v32, (uint32_t)-(int32_t)(v33 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v32, as_u32(v33), 0, 32));
    if (!(f32_max_x86(as_f32((uint32_t)(v34 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v34)) >= 1.6580628f)) {
        return;
    }
    a1->f0x7bd_8 = 1;
    return;
}
