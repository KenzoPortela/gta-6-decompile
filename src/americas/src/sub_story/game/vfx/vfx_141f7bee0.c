#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7bee0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d82b0.h"

void sub_141f7bee0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a3;
    v3 = *(uint128_t *)a5;
    v4 = *(uint128_t *)a7;
    v5 = *(uint128_t *)a6;
    *(uint128_t *)a1 = *(uint128_t *)a4;
    if ((v_fcmp_une32x4(v3, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        local_f8 = v_sub16x8(v3, v1);
        v6 = v_shuffle32x4(v_fsub32x4(v3, v1), local_f8, 0, 1, 2, 7);
        v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v7, v7, 1, 3), v6);
        local_108 = v_sub16x8(v5, v2);
        v9 = v_shuffle32x4(v_fsub32x4(v5, v2), local_108, 0, 1, 2, 7);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v8, 0)) & 7) != 0) {
            v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v11 = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v9);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v11, 0)) & 7) != 0) {
                local_d8 = v8;
                sub_1454d82b0(&local_b8, &local_d8, 2);
                local_e8 = v11;
                sub_1454d82b0(&local_c8, &local_e8, 2);
                v12 = *(uint128_t *)&g_149fef1b0;
                v13 = v_fsub32x4(local_c8, local_b8);
                v14 = v_fcmp_olt32x4(v13, 0);
                v15 = (uint128_t)as_u32(as_f32((uint32_t)v12) * 0.017453292f);
                v16 = v_fmuladd32x4(u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v13, v_select32x4(v14, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v14, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v13);
                v17 = (uint32_t)v16;
                v18 = (uint64_t)v16;
                v19 = v_fadd32x4(v_shuffle32x4(v_fcmp_uge32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_shuffle32x4(v17, v17, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v_fcmp_uge32x4(v_fmul32x4(v_shuffle32x4(v12, v12, 1, 1, 5, 5), u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35)), v_shuffle32x4(v16, v16, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0, 4, 1, 5) & v_shuffle64x2(v18, v18, 0, 0), *(uint128_u *)a4);
                v20 = v_fcmp_olt32x4(v19, 0);
                v21 = v_fmuladd32x4(u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v19, v_select32x4(v20, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v20, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v19);
                *(uint128_t *)a1 = v_shuffle32x4(v21, v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v21, v21, 1, 1, 5, 5), v4 ^ u128(0x8000000080000000, 0x8000000080000000)), v4), 0, 5, 2, 3);
            }
        }
    }
    return;
}
