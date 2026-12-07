#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142987e60.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140034eb0.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"

int32_t sub_142987e60(void *a1, void *a2, uint64_t a3, struct s_142987e60_3 *a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v7, *v8, *v9, *v16;
    struct s_142987e60_32 *v2;
    uint32_t v3, v4, v5, v48;
    v256_t v6, v10, v11, v12, v13, v14, v15, v17, v18, v21, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v37, v38, v39, v40, v41, v42, v43, v44, v46, v47, v49, v50, v51, v52;
    uint128_t v19, v20, v22, v34, v35, v54, v55, v56, v57;
    uint64_t v33, v36, v45, v53, v58;

    v1 = (void *)a8;
    v2 = (struct s_142987e60_32 *)a7;
    v3 = a5;
    v4 = a6;
    if (v3 >= v4) {
        v5 = a3;
    } else {
        v6 = zext256_32(a4->f0x0_32);
        v7 = (void *)a4->f0x10_64;
        v8 = (void *)a4->f0x18_64;
        v9 = (void *)a4->f0x20_64;
        v10 = zext256_32(v2->f0x0_32);
        v11 = v_shuffle32x8(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0);
        v12 = zext256_32(v2->f0x4_32);
        v13 = v_shuffle32x8(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0);
        v14 = zext256_32(v2->f0x8_32);
        v15 = v_shuffle32x8(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0);
        v16 = (void *)a4->f0x8_64;
        v17 = zext256_32(v3 << 3);
        v18 = or256(v_shuffle32x8(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0), *(v256_u *)&g_145f43820);
        v19 = v_fsub32x4(*(uint128_t *)v1, *(uint128_u *)v2);
        v20 = v_fmul32x4(v19, v19);
        v21 = zext256_64((uint64_t)v_shuffle32x4(v20, v20, 2, 2, 6, 6));
        v22 = (uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v23 = zext256_128(v_shuffle32x4(v22, v22, 0, 0, 0, 0));
        v24 = v_fadd32x8(v_shuffle64x4(v23, v23, 0, 1, 0, 1), v_shuffle64x4(v21, v21, 0, 0, 0, 0));
        v25 = zext256_32((uint32_t)v19);
        v26 = v_shuffle32x8(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0);
        v27 = zext256_64((uint64_t)v_shuffle32x4(v19, v19, 2, 2, 6, 6));
        v28 = v_shuffle64x4(v27, v27, 0, 0, 0, 0);
        v29 = zext256_64((uint64_t)v_shuffle32x4(v19, v19, 1, 1, 3, 3));
        v30 = v_shuffle64x4(v29, v29, 0, 0, 0, 0);
        v31 = concat256_128(rcpps(extract128_256(v24, 128)), rcpps(trunc128_256(v24)));
        v32 = v_fmuladd32x8(v_fneg32x8(v_fmuladd32x8(v31, v24, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000))), v31, v31);
        v33 = (uint64_t)v3 << 5;
        v34 = trunc128_256(v18);
        v35 = extract128_256(v18, 128);
        v36 = v4 - (uint64_t)v3;
        for (;;) {
            v37 = *(v256_t *)(v16 + v33);
            v38 = *(v256_t *)(v7 + v33);
            v39 = *(v256_t *)(v8 + v33);
            v40 = v_fmin_x86_32x8(v_fmax_x86_32x8(v_fmuladd32x8(v_fmul32x8(v32, v28), v_fsub32x8(v39, v15), v_fmuladd32x8(v_fmul32x8(v32, v30), v_fsub32x8(v38, v13), v_fmul32x8(v_fsub32x8(v37, v11), v_fmul32x8(v32, v26)))), *(v256_u *)&g_145f437e0), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
            v41 = v_fadd32x8(v37, v_fmuladd32x8(v_fneg32x8(v26), v40, v_fneg32x8(v11)));
            v42 = v_fadd32x8(v39, v_fmuladd32x8(v_fneg32x8(v28), v40, v_fneg32x8(v15)));
            v43 = v_fadd32x8(v38, v_fmuladd32x8(v_fneg32x8(v30), v40, v_fneg32x8(v13)));
            v44 = v_fmuladd32x8(v42, v42, v_fmuladd32x8(v41, v41, v_fmul32x8(v43, v43)));
            v45 = v33 + 32;
            v46 = concat256_128(v35, v34);
            v47 = and256(v_sgt32x8(v_shuffle32x8(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0), v46), v_fcmp_ole32x8(v44, *(v256_u *)(v9 + v33)));
            v48 = movemask32x8(v47);
            v49 = and256(v47, v46);
            v50 = and256(v44, v47);
            v51 = v_add32x8(v46, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            v52 = *(v256_t *)(g_1465f23a0 + (v48 << 5));
            v5 = popcnt32(v48) + (uint32_t)a3;
            v53 = v36 - 1;
            __unknown("unlifted vpermps",   trunc128_256(v52),   trunc128_256(v49),   extract128_256(v52, 128),   extract128_256(v49, 128),   &v54,   &v55);
            __unknown("unlifted vpermps",   trunc128_256(v50),   trunc128_256(v52),   extract128_256(v50, 128),   extract128_256(v52, 128),   &v56,   &v57);
            v58 = (uint64_t)(uint32_t)a3 << 2;
            *(v256_u *)(a1 + v58) = concat256_128(v54, v55);
            *(v256_u *)(a2 + v58) = concat256_128(v56, v57);
            if (v36 != 1) {
                v33 = v45;
                v34 = trunc128_256(v51);
                v35 = extract128_256(v51, 128);
                a3 = v5;
                v36 = v53;
            } else {
                break;
            }
        }
    }
    return v5;
}
