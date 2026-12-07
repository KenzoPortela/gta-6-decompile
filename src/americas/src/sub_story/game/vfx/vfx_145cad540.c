#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145cad540.h"
#include "americas/src/sub_story/game/audio/audio_140074020.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7bee0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d82b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d8510.h"

void sub_145cad540(struct class_1461efe00 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint128_t *)a5;
    if ((v_fcmp_une32x4(v1, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        *(uint128_t *)a2 = *(uint128_t *)a3;
        return;
    }
    v2 = *(uint128_t *)a4;
    if ((uint8_t)movemask32x4(v_fcmp_une32x4(v2, 0)) != 0) {
        v3 = *(uint128_t *)a7;
        v4 = *(uint128_t *)a6;
        local_f8 = v_sub16x8(v1, v2);
        v5 = v_shuffle32x4(v_fsub32x4(v1, v2), local_f8, 0, 1, 2, 7);
        v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v7 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v6, v6, 1, 3), v5);
        local_108 = v_sub16x8(v3, v4);
        v8 = v_shuffle32x4(v_fsub32x4(v3, v4), local_108, 0, 1, 2, 7);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v7, 0)) & 7) != 0) {
            v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v10 = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v8);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v10, 0)) & 7) != 0) {
                local_b8 = *(uint128_t *)((void *)a1 + 256);
                sub_1454d82b0(&local_78, &local_b8, 2);
                local_c8 = v7;
                sub_1454d82b0(&local_88, &local_c8, 2);
                local_d8 = v10;
                sub_1454d82b0(&local_98, &local_d8, 2);
                v11 = v_fsub32x4(local_98, local_88);
                v12 = v_fcmp_olt32x4(v11, 0);
                v13 = v_fmuladd32x4(u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v11, v_select32x4(v12, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v12, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v11);
                v14 = v_fadd32x4(v_fcmp_uge32x4(v_fmul32x4(u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), *(uint128_u *)&g_149fef1b0), v13 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & v13, local_78);
                v15 = v_fcmp_olt32x4(v14, 0);
                local_e8 = v_fmuladd32x4(u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v14, v_select32x4(v15, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v15, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v14);
                sub_1454d8510(&local_a8, &local_e8, 2);
                *(uint128_t *)a3 = local_a8;
            }
        }
    }
    *(uint128_t *)a2 = *(uint128_t *)a3;
    return;
}
