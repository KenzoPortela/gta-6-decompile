#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14043fc90.h"
#include "americas/src/sub_story/game/audio/audio_14043fa50.h"

void sub_14043fc90(struct s_14043fc90_0 *a1, void *a2)
{
    void *v1, *v2, *v3, *v4, *v5, *v7, *v34;
    v256_t v6, v35;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33;
    uint8_t local_b8[64];

    *(uint64_u *)a2 = 0x3f800000;
    *(uint64_u *)(a2 + 8) = 0;
    v1 = a2 + 16;
    *(uint64_u *)v1 = 0x3f80000000000000;
    *(uint64_u *)(v1 + 8) = 0;
    v2 = a2 + 32;
    *(uint64_u *)v2 = 0;
    *(uint64_u *)(v2 + 8) = 0x3f800000;
    v3 = a2 + 48;
    *(uint128_t *)v3 = 0;
    if (a1->f0x40_64 == 0) {
        return;
    }
    v4 = (void *)a1->f0x18_64;
    if (v4 != NULL) {
        if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(v4, 26))(v4)   != 3), 0)) {
            v5 = (void *)a1->f0x18_64;
            VCALL(v5, 37)(v5, local_b8);
            v6 = *(v256_u *)local_b8;
            *(v256_u *)v2 = *(v256_u *)&local_b8[32];
            *(v256_u *)a2 = v6;
            v7 = (void *)a1->f0x40_64;
            VCALL(v7, 5)(v7, local_b8, a1->f0x18_64);
            v8 = *(uint128_t *)local_b8;
            v9 = *(uint128_t *)v1;
            v10 = *(uint128_t *)v2;
            v11 = *(uint128_t *)a2;
            v12 = *(uint128_t *)v3;
            v13 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = rsqrtps(v15);
            v17 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v15) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v15);
            v18 = rcpps(v17);
            v19 = v_select32x4(v_fcmp_oeq32x4(v17 ^ u128(0x8000000080000000, 0x8000000080000000), v17), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v17, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18));
            v20 = v_fmul32x4(v19, *(uint128_u *)&local_b8[16]);
            v21 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v9, v_shuffle32x4(v10, v9, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)&local_b8[48]);
            v22 = v_fmul32x4(v19, v8);
            v23 = v_fmul32x4(v19, *(uint128_u *)&local_b8[32]);
            v24 = (uint32_t)v22;
            v25 = (uint32_t)v20;
            *(uint128_t *)a2 = v_fmuladd32x4(v10, v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v9, v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v11)));
            v26 = (uint32_t)v23;
            v27 = (uint32_t)v21;
            v28 = v_fmuladd32x4(v10, v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fmuladd32x4(v9, v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fmuladd32x4(v11, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v12)));
            v29 = v_shuffle32x4(v28, v12, 0, 1, 2, 7);
            v30 = v_fadd32x4(v17, u128(0xbf800000bf800000, 0xbf800000bf800000));
            *(uint128_t *)v1 = v_shuffle32x4(v_fmuladd32x4(v10, v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fmuladd32x4(v9, v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v11))), v30, 0, 1, 2, 4);
            *(uint128_t *)v2 = v_shuffle32x4(v_fmuladd32x4(v10, v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v9, v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v11))), v30, 0, 1, 2, 6);
            v31 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v32 = v_fround_rtz32x4(v_fmul32x4(v29, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v31), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v31, v31)));
            v33 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v32));
            *(uint128_t *)v3 = v_shuffle32x4(v_shuffle32x4(v28, v_fmuladd32x4(v_fneg32x4(v32), u128(0x4200000042000000, 0x4200000042000000), v29), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v12), 0, 1, 2, 7);
        } else {
            v34 = (void *)a1->f0x40_64;
            VCALL(v34, 6)(v34, local_b8, a1->f0x18_64);
            v35 = *(v256_u *)local_b8;
            *(v256_u *)v2 = *(v256_u *)&local_b8[32];
            *(v256_u *)a2 = v35;
        }
    }
    return;
}
