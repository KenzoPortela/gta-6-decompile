#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145c08290.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_144fde390.h"
#include "americas/src/sub_story/game/peds/peds_144fde660.h"

void sub_145c08290(struct s_145c08290_0 *a1, void *a2)
{
    void *v1;
    uint128_t v2, v3, v5, v6, v7, v8, v9, v10, v11;
    uint8_t v4;
    uint32_t v12;
    uint128_t local_88;
    uint8_t local_78[48];
    uint8_t local_48[48];

    v1 = (void *)a1 + 320;
    sub_144fde390(v1, local_78, 0);
    sub_145c083d0(v1, a2);
    if (a1->f0x788_64 == 0) {
        return;
    }
    sub_144fde390(v1, local_48, 0);
    v2 = *(uint128_t *)&local_48[16];
    v3 = *(uint128_t *)&local_78[16];
    v4 = 1;
    local_88 = v_sub16x8(v3, v2);
    v5 = v_shuffle32x4(v_fsub32x4(v3, v2), local_88, 0, 1, 2, 7);
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3a83126f3a83126f, 0x3a83126f3a83126f))) & 7) == 0) {
        v7 = *(uint128_t *)local_78;
        v8 = *(uint128_t *)local_48;
        v9 = v_fadd32x4(v7, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f));
        if ((~(v_fcmp_ole32x4(v_fadd32x4(v7, u128(0xba83126fba83126f, 0xba83126fba83126f)), v8) & v_fcmp_ole32x4(v8, v9)) & v_eq32x4(v9, v9)) == 0) {
            v10 = *(uint128_t *)&local_78[32];
            v11 = *(uint128_t *)&local_48[32];
            v12 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v10, u128(0xba83126fba83126f, 0xba83126fba83126f)), v11) & v_fcmp_ole32x4(v11, v_fadd32x4(v10, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f))));
            v4 = (~(uint8_t)v12 & 7) != 0;
        }
    }
    *(uint8_t *)(a1->f0x788_64 + 98) = v4;
    return;
}

void sub_145c083d0(struct s_144fde660_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22,
        v23, v24, v25;
    v256_t v4;
    uint64_t v20;
    uint128_t local_98;
    uint8_t local_88[48];

    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_88[12] = 0x3f800000;
    *(uint64_u *)&local_88[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_88[40] = 0x3f8000003f800000;
    sub_144fde660(a1, local_88, 0);
    v1 = *(uint128_t *)local_88;
    v2 = *(uint128_t *)&local_88[16];
    if ((v_fcmp_une32x4(v1, u128(0x3f80000000000000, 0x0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v3 = *(uint128_t *)&local_88[32];
    } else {
        v3 = *(uint128_t *)&local_88[32];
        if ((uint32_t)(v2 >> 96) == 0) {
            if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) == 7) {
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, u128(0x3f8000003f800000, 0x3f8000003f800000))) & 7) == 0) {
                    v4 = *(v256_u *)a2;
                    *(v256_u *)((void *)a1 + 16) = *(v256_u *)(a2 + 16);
                    *(v256_u *)a1 = v4;
                    return;
                }
            }
        }
    }
    v5 = *(uint128_t *)(a2 + 16);
    local_98 = v_sub16x8(v5, v2);
    v6 = v_shuffle32x4(v_fsub32x4(v5, v2), local_98, 0, 1, 2, 7);
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6);
    v9 = v_shuffle32x4(v1 ^ u128(0x8000000080000000, 0x8000000080000000), v1, 0, 1, 2, 7);
    v10 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
    v11 = v_fneg32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7));
    v12 = v_fmuladd32x4(v11, v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7), v10));
    v13 = v_fadd32x4(v12, v12);
    v14 = v_shuffle32x4(v1, v1, 3, 3, 7, 7);
    v15 = rcpps(v3);
    v16 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v15, v3, u128(0xbf800000bf800000, 0xbf800000bf800000))), v15, v15);
    v17 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v14, v13, v8), v_fmuladd32x4(v11, v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7), v10))), v16);
    v18 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v19 = v_fround_rtz32x4(v_fmul32x4(v17, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v18), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v18, v18)));
    v20 = v_truncsats32to16x4(v_ftosi_rtz32x4(v19));
    v21 = (uint32_t)v1;
    *(uint128_t *)((void *)a1 + 16) = v_shuffle32x4(v_shuffle32x4(v17, v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), v17), 4, 5, 2, 3), ((uint128_t)v20 << 64) | v20, 0, 1, 2, 4);
    v22 = *(uint128_t *)a2;
    v23 = v22 ^ u128(0x8000000080000000, 0x8000000080000000);
    v24 = v_shuffle32x4(v23, v22, 0, 5, 2, 7);
    v25 = v_shuffle32x4(v23, v22, 4, 1, 2, 7);
    *(uint128_t *)a1 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v1, v1, 2, 2, 6, 6)), v_shuffle32x4(v25, v25, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v1, v1, 1, 1, 5, 5), v_shuffle64x2(v22, v23, 1, 2), v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle32x4(v24, v24, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v22, v14))))));
    *(uint128_t *)((void *)a1 + 32) = v_fmul32x4(v16, *(uint128_u *)(a2 + 32));
    return;
}
