#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142117610.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d7810.h"

int32_t class_14667b950::vf19(struct s_140003fc0_0 *a2, struct s_140003fc0_0 *a3, int32_t a4)
{
    uint32_t v1, v2, v3, v4, v5, v10, v12, v31, v33, v46;
    uint64_t v6;
    uint128_t v7, v8, v9, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v35, v36, v37, v38,
        v39, v40, v41, v42, v43, v44, v45;
    void *v11, *v13, *v32;
    float v14, v15, v17, v34;
    int32_t v16, v30;

    v1 = a2->f0x4_32;
    v2 = a4 > 3 ? a4 : 3;
    v3 = v2 >> 1;
    v4 = v3 > 2 ? v3 : 2;
    v5 = (v4 - 1) * v2 + 2;
    if (a2->f0x0_32 - v1 < v5) {
        return (uint64_t)v5;
    }
    v6 = sub_1405d7810(a3, (uint16_t)v1, v2, v4, 0);
    if ((uint8_t)v6 == 0) {
        return v6;
    }
    v7 = this->f0x14_32;
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = *(uint128_t *)(((char *)((void *)this)) + 64);
    v10 = a2->f0x4_32;
    v11 = (void *)a2->f0x8_64;
    a2->f0x4_32 = v10 + 1;
    *(uint128_t *)(((char *)(v11)) + ((uint64_t)v10 << 4)) = v_fmuladd32x4(v8, 0x3f80000000000000, v9);
    v12 = a2->f0x4_32;
    v13 = (void *)a2->f0x8_64;
    a2->f0x4_32 = v12 + 1;
    *(uint128_t *)(((char *)(v13)) + ((uint64_t)v12 << 4)) = v_fmuladd32x4(v_fneg32x4(v8), 0x3f80000000000000, v9);
    v14 = 1.0f / (float)(int32_t)v2;
    v15 = 1.0f / (float)(int32_t)v4;
    v16 = 0;
    do {
        v17 = (float)v16 * 6.2831855f * v14;
        v18 = v_shuffle32x4((uint128_t)as_u32(v17), (uint128_t)as_u32(v17), 0, 0, 0, 0);
        v19 = (uint128_t)as_u32(0.31830987f * v17);
        v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
        v21 = v_fround_rdn32x4(v20);
        v22 = v_fround_rne32x4(v20);
        v23 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v21, u128(0x3f0000003f000000, 0x3f0000003f000000)), v18);
        v24 = v_fmuladd32x4(v22, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v18);
        v25 = v_fmul32x4(v23, v23);
        v26 = v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v27 = v_fmul32x4(v24, v24);
        v28 = v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v29 = v_fmul32x4(v_shuffle32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v22) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v28, v24), v_fmuladd32x4(v_fneg32x4(v24), v28, u128(0x8000000080000000, 0x8000000080000000))), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v21) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v23), v26, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v26, v23)), 0, -1, 4, -1), v8);
        v30 = 1;
        do {
            v31 = a2->f0x4_32;
            v32 = (void *)a2->f0x8_64;
            v33 = v30 + 1;
            a2->f0x4_32 = v31 + 1;
            v34 = v15 * ((float)v30 * 3.1415927f);
            v35 = v_shuffle32x4((uint128_t)as_u32(v34), (uint128_t)as_u32(v34), 0, 0, 0, 0);
            v36 = (uint128_t)as_u32(0.31830987f * v34);
            v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
            v38 = v_fround_rne32x4(v37);
            v39 = v_fround_rdn32x4(v37);
            v40 = v_fmuladd32x4(v38, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v35);
            v41 = v_fmul32x4(v40, v40);
            v42 = v_fmuladd32x4(v41, v_fmuladd32x4(v41, v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v43 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v39, u128(0x3f0000003f000000, 0x3f0000003f000000)), v35);
            v44 = v_fmul32x4(v43, v43);
            v45 = v_fmuladd32x4(v44, v_fmuladd32x4(v44, v_fmuladd32x4(v44, v_fmuladd32x4(v44, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            *(uint128_t *)(((char *)(v32)) + ((uint64_t)v31 << 4)) = v_fmuladd32x4(v_fmul32x4(v8, 0x3f80000000000000), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v39) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v43), v45, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v45, v43)), v_fmuladd32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v38) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v42, v40), v_fmuladd32x4(v_fneg32x4(v40), v42, u128(0x8000000080000000, 0x8000000080000000))), v29, v9));
            v30 = v33;
        } while (v4 != (uint32_t)v30);
        v46 = v16 + 1;
        v16 = v46;
    } while ((uint32_t)v16 != v2);
    return (uint64_t)v46;
}
