#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141c46d50.h"
#include "americas/src/sub_story/game/audio/audio_1409b2f10.h"

void class_1465f73a0::vf10(struct s_141c46d50_1 *a2)
{
    void *v1, *v2, *v3, *v4;

    if (this->f0x12_8 != 0) {
        return;
    }
    if (a2->f0x120_16 != 0xffff) {
        v1 = (void *)a2->f0x0_64;
        sub_141c46de0(this, v1, v1);
    }
    if (a2->f0x122_16 != 0xffff) {
        v2 = (void *)a2->f0x8_64;
        sub_141c46de0(this, v2, v2);
    }
    if (a2->f0x124_16 != 0xffff) {
        v3 = (void *)a2->f0x10_64;
        sub_141c46de0(this, v3, v3);
    }
    if (a2->f0x126_16 != 0xffff) {
        v4 = (void *)a2->f0x18_64;
        sub_141c46de0(this, v4, v4); return;
    }
    return;
}

int32_t sub_141c46de0(struct class_1465f73a0 *a1, void *a2, void *a3)
{
    uint32_t v1, v35;
    uint128_t v2, v4, v6, v8, v9, v11, v12, v14, v15, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v31, v33, v34, v36, v38, v40, v41, v42, v43;
    uint64_t v3;
    void *v5, *v7, *v10, *v13, *v16, *v18, *v30, *v32, *v37, *v39;

    v1 = 64;
    for (;;) {
        v2 = *(uint128_t *)a2;
        v3 = 240;
        v4 = 0;
        do {
            v5 = ((char *)((void *)a1)) + v3;
            v6 = *(uint128_t *)(((char *)(v5)) - 128);
            v7 = ((char *)(v5)) - 48;
            v8 = *(uint128_t *)(((char *)(v5)) - 80);
            v9 = *(uint128_t *)(((char *)(v5)) - 112);
            v10 = ((char *)(v5)) - 208;
            v11 = *(uint128_t *)v10;
            v12 = *(uint128_t *)(((char *)(v5)) - 176);
            v13 = ((char *)(v5)) - 144;
            v14 = *(uint128_t *)v13;
            v15 = v_fmuladd32x4(v6, v2, *(uint128_t *)v7);
            v16 = ((char *)(v5)) - 16;
            v17 = v_fmuladd32x4(v15, v6, *(uint128_u *)v16);
            v18 = ((char *)(v5)) - 32;
            *(uint128_t *)v7 = v_fmuladd32x4(v9, v2, v_fneg32x4(v_fmuladd32x4(v15, v8, v_fneg32x4(*(uint128_u *)v18))));
            *(uint128_t *)v16 = v_fadd32x4(v_fmuladd32x4(v15, v9, v_fneg32x4(v_fmul32x4(v17, v8))), *(uint128_u *)v5);
            v19 = *(uint128_t *)(((char *)(v5)) - 64);
            v20 = *(uint128_t *)(((char *)(v5)) - 96);
            v21 = v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            *(uint128_t *)v18 = v_fmuladd32x4(v20, v2, v_fneg32x4(v_fmul32x4(v19, v15)));
            *(uint128_t *)v5 = v_fmuladd32x4(v20, v15, v_fneg32x4(v_fmul32x4(v19, v17)));
            v22 = v_fmuladd32x4(v_select32x4(v_fcmp_ole32x4(v21, v14), *(uint128_u *)(((char *)(v5)) - 160), v12), v_fsub32x4(v14, v21), v21);
            v23 = v_fround_rne32x4(v_fadd32x4(v11, v11));
            v24 = v_fmuladd32x4(v23, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fmul32x4(v11, u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb)));
            v25 = v_fmul32x4(v24, v24);
            v26 = v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v27 = v_fcmp_ole32x4(u128(0x233877aa233877aa, 0x233877aa233877aa), v22) & v22;
            *(uint128_t *)v13 = v27;
            v4 = v_fmuladd32x4(v27, v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v23) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v26, v24), v_fmuladd32x4(v_fneg32x4(v24), v26, u128(0x8000000080000000, 0x8000000080000000))), v4);
            v28 = v_fadd32x4(v11, *(uint128_u *)(((char *)(v5)) - 192));
            *(uint128_t *)v10 = v_fsub32x4(v28, v_fround_rtz32x4(v28));
            v3 = v3 + 224;
        } while (v3 != 1584);
        v29 = *(uint128_t *)(((char *)((void *)a1)) + 1376);
        v30 = ((char *)((void *)a1)) + 1456;
        v31 = *(uint128_t *)(((char *)((void *)a1)) + 1424);
        v32 = ((char *)((void *)a1)) + 1472;
        v33 = *(uint128_t *)(((char *)((void *)a1)) + 1392);
        v34 = *(uint128_t *)(((char *)((void *)a1)) + 1408);
        v35 = v1 - 1;
        v36 = v_fmuladd32x4(v29, v2, *(uint128_t *)v30);
        v37 = ((char *)((void *)a1)) + 1488;
        v38 = v_fmuladd32x4(v36, v29, *(uint128_u *)v37);
        *(uint128_t *)v30 = v_fmuladd32x4(v33, v2, v_fneg32x4(v_fmuladd32x4(v36, v31, v_fneg32x4(*(uint128_t *)v32))));
        v39 = ((char *)((void *)a1)) + 1504;
        *(uint128_t *)v37 = v_fadd32x4(v_fmuladd32x4(v36, v33, v_fneg32x4(v_fmul32x4(v38, v31))), *(uint128_u *)v39);
        v40 = *(uint128_t *)(((char *)((void *)a1)) + 1440);
        *(uint128_t *)v32 = v_fmuladd32x4(v34, v2, v_fneg32x4(v_fmul32x4(v40, v36)));
        *(uint128_t *)v39 = v_fmuladd32x4(v34, v36, v_fneg32x4(v_fmul32x4(v38, v40)));
        v41 = v_fmul32x4(v_fadd32x4(v38, v4), *(uint128_u *)(((char *)((void *)a1)) + 1520));
        v42 = v41 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v43 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v41, v41), u128(0x3fc000003fc00000, 0x3fc000003fc00000));
        *(uint128_t *)a3 = v_select32x4(v_fcmp_ole32x4(0, v41), v_fmul32x4(v43, v42), v_fmuladd32x4(v_fneg32x4(v42), v43, u128(0x8000000080000000, 0x8000000080000000)));
        if (v1 != 1) {
            a2 = ((char *)(a2)) + 16;
            v1 = v35;
            a3 = ((char *)(a3)) + 16;
        } else {
            break;
        }
    }
    return v35;
}
