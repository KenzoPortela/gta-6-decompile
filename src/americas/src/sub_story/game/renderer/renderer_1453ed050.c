#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1453ed050.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144fde390.h"
#include "americas/src/sub_story/game/peds/peds_144fde3f0.h"
#include "americas/src/sub_story/game/peds/peds_144fde660.h"
#include "americas/src/sub_story/game/physics/physics_1453ed290.h"

void sub_1453ed050(void *a1, void *a2, struct s_144fde660_0 *a3)
{
    uint64_t v1;
    void *v2, *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27;
    v256_t v28;
    uint128_t local_98;
    uint8_t local_88[48];

    v1 = sub_144edcb00(a2);
    v2 = a2 + 128;
    if ((uint8_t)sub_144fde3f0(v2) != 0) {
        if ((uint8_t)sub_1453ed290(a3, v2) != 0) {
            v3 = a2 + 80;
            if ((v_fcmp_une32x4(0, *(uint128_u *)v3) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v4 = *(uint128_t *)(a2 + 96);
                if ((uint32_t)(v4 >> 96) == 0) {
                    if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) == 7) {
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(a2 + 112))) & 7) == 0) goto L_b8;
                    }
                }
            }
            sub_144fde390(a3, local_88, 0);
            v5 = *(uint128_t *)(a2 + 96);
            v6 = *(uint128_t *)&local_88[32];
            v7 = *(uint128_t *)local_88;
            v8 = *(uint128_t *)&local_88[16];
            v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v10 = v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v5), v6);
            v11 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
            v12 = v_fneg32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7));
            v13 = v_fmuladd32x4(v12, v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7), v11));
            v14 = v_fadd32x4(v13, v13);
            v15 = *(uint32_u *)&local_88[12];
            v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
            local_98 = v8;
            v17 = *(uint32_u *)local_88;
            v18 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v19 = *(uint32_u *)&local_88[4];
            v20 = *(uint32_u *)&local_88[8];
            v21 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v16, v14, v_fadd32x4(v10, v8)), v_fmuladd32x4(v12, v_shuffle32x4(v14, v14, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 7), v11))), local_98, 0, 1, 2, 7);
            v22 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v18), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v18, v18), v21));
            v23 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v22));
            *(uint128_t *)(a1 + 16) = v_shuffle32x4(v_shuffle32x4(v21, v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), v21), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v21), 0, 1, 2, 7);
            v24 = *(uint128_t *)v3;
            v25 = v24 ^ u128(0x8000000080000000, 0x8000000080000000);
            v26 = v_shuffle32x4(v25, v24, 0, 5, 2, 7);
            v27 = v_shuffle32x4(v25, v24, 4, 1, 2, 7);
            *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle32x4(v27, v27, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle64x2(v24, v25, 1, 2), v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_shuffle32x4(v26, v26, 3, 2, 5, 4), v_fmul32x4(v24, v16))));
            *(uint128_t *)(a1 + 32) = v_fmul32x4(v6, *(uint128_u *)(a2 + 112));
            return;
        }
    }
L_b8:
    v28 = *(v256_u *)v1;
    *(v256_u *)(a1 + 16) = *(v256_u *)(v1 + 16);
    *(v256_u *)a1 = v28;
    return;
}
