#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144990bd0.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/system/system_140d69510.h"

int32_t sub_144990bd0(struct s_144990bd0_0 *a1, uint128_t a2, uint128_t a3, float a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23;
    float v11, v12, v24, v27;
    uint32_t v13;
    bool v25;
    uint8_t v26;

    v1 = (void *)a5;
    v2 = (uint128_t)as_u32(a4);
    v3 = v_fsub32x4(v_shuffle32x4(a2, a3, 0, 4, 2, 3), v_shuffle32x4(v2, v2, 0, 0, 0, 0));
    v4 = v_select32x4(v_fcmp_ole32x4(0, v3), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
    v5 = v_fadd32x4(v4, v3);
    v6 = fmodf(v5, 6.2831855f);
    v7 = v_fsub32x4(v_shuffle32x4(v6, as_u128(fmodf(v_shuffle32x4(v5, v5, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v4);
    v8 = v_select32x4(v_fcmp_ole32x4(v7, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v7);
    v9 = v_fcmp_olt32x4(v8, 0);
    v10 = v_select32x4(v9, u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v8, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
    v11 = as_f32((uint32_t)v_shuffle32x4(v10, v10, 1, 1, 3, 3));
    if (__builtin_expect(!!(!f32_lessgreater(as_f32((uint32_t)v10), v11)), 0)) {
        if (!f32_unordered(as_f32((uint32_t)v10), v11)) {
            v12 = as_f32((uint32_t)v8);
            v13 = 0;
            *(float_u *)v1 = v12;
            return v13;
        }
    }
    v14 = insert128(0x3c8efa35, as_u32(0.017453292f * a1->f0x10_f32), 0, 32);
    v15 = insert128(0x3c8efa35, as_u32(0.017453292f * a1->f0x14_f32), 0, 32);
    v16 = v_shuffle32x4(v8, v8, 1, 1, 3, 3);
    v17 = v_fsub32x4(v_shuffle32x4(v8, 0x40490fdb, 0, 4, 2, 3), v16);
    v18 = v_select32x4(v_fcmp_ole32x4(0, v17), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
    v19 = v_fadd32x4(v18, v17);
    v20 = fmodf(v19, 6.2831855f);
    v21 = v_fsub32x4(v_shuffle32x4(v20, as_u128(fmodf(v_shuffle32x4(v19, v19, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v18);
    v22 = v_select32x4(v_fcmp_ole32x4(v21, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v21);
    v23 = v_select32x4(v_fcmp_olt32x4(v22, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(0, v22) & u128(0x3f8000003f800000, 0x3f8000003f800000));
    v24 = as_f32((uint32_t)v_shuffle32x4(v23, v23, 1, 1, 3, 3));
    v25 = f32_unordered(as_f32((uint32_t)v23), v24);
    if (f32_lessgreater(as_f32((uint32_t)v23), v24) || v25) {
        v12 = as_f32((uint32_t)v8);
        v13 = 0;
        *(float_u *)v1 = v12;
        return v13;
    }
    v26 = (uint32_t)v_fcmp_ole32x4(v14, v8) & (uint32_t)v_fcmp_ole32x4(v8, v15);
    if (__builtin_expect(!!(((uint8_t)(v9 >> 32) & 1) != 0), 0)) {
        v27 = as_f32((uint32_t)v16 ^ 0x80000000);
    } else {
        v27 = as_f32((uint32_t)v16);
    }
    if ((((1.5707964f >= v27) | v26) & 1) != 0) {
        v12 = as_f32((uint32_t)v8);
        v13 = 1;
        *(float_u *)v1 = v12;
        return v13;
    }
    v12 = as_f32((uint32_t)v8) + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v8)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb)));
    v13 = 2;
    *(float_u *)v1 = v12;
    return v13;
}
