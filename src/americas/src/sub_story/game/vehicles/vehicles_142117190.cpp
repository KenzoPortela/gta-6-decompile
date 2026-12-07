#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142117190.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d7810.h"

int32_t class_14667b440::vf19(struct s_140003fc0_0 *a2, struct s_140003fc0_0 *a3, int32_t a4)
{
    uint32_t v1, v2, v3, v4, v5, v6, v10, v15, v34, v36, v49;
    uint64_t v7;
    uint128_t v8, v9, v13, v14, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48;
    void *v11, *v16, *v35;
    float v12, v17, v18, v20, v37;
    int32_t v19, v33;

    v1 = a2->f0x4_32;
    v2 = a4 < 4 ? 3 : a4;
    v3 = v2 >> 1;
    v4 = v3 < 4 ? 3 : v3;
    v5 = v4 - 1;
    v6 = v5 * v2 + 2;
    if (a2->f0x0_32 - v1 < v6) {
        return (uint64_t)v6;
    }
    v7 = sub_1405d7810(a3, (uint16_t)v1, v2, v4, 0);
    if ((uint8_t)v7 == 0) {
        return v7;
    }
    v8 = this->f0x2c_32;
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = a2->f0x4_32;
    v11 = (void *)a2->f0x8_64;
    v12 = this->f0x14_f32 - as_f32((uint32_t)v9);
    v13 = v_fmul32x4(v9, 0x3f800000);
    v14 = *(uint128_t *)(((char *)((void *)this)) + 64);
    a2->f0x4_32 = v10 + 1;
    *(uint128_t *)(((char *)(v11)) + ((uint64_t)v10 << 4)) = v_fadd32x4(v14, v13);
    v15 = a2->f0x4_32;
    v16 = (void *)a2->f0x8_64;
    v17 = 1.0f / (float)(int32_t)(v4 - 2);
    a2->f0x4_32 = v15 + 1;
    *(uint128_t *)(((char *)(v16)) + ((uint64_t)v15 << 4)) = v_fsub32x4(v14, v13);
    v18 = 1.0f / (float)(int32_t)v2;
    v19 = 0;
    do {
        v20 = (float)v19 * 6.2831855f * v18;
        v21 = v_shuffle32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(v20), 0, 0, 0, 0);
        v22 = (uint128_t)as_u32(v20 * 0.31830987f);
        v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
        v24 = v_fround_rne32x4(v23);
        v25 = v_fround_rdn32x4(v23);
        v26 = v_fmuladd32x4(v24, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v21);
        v27 = v_fmul32x4(v26, v26);
        v28 = v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v29 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v25, u128(0x3f0000003f000000, 0x3f0000003f000000)), v21);
        v30 = v_fmul32x4(v29, v29);
        v31 = v_fmuladd32x4(v30, v_fmuladd32x4(v30, v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v32 = v_shuffle32x4(v_shuffle32x4(0, v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v24) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v28, v26), v_fmuladd32x4(v_fneg32x4(v26), v28, u128(0x8000000080000000, 0x8000000080000000))), 0, 4, 1, 5), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v25) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v29), v31, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v31, v29)), 0, 4, 1, 5);
        v33 = 0;
        do {
            v34 = a2->f0x4_32;
            v35 = (void *)a2->f0x8_64;
            v36 = v33 + 1;
            a2->f0x4_32 = v34 + 1;
            v37 = (float)v33 * 3.1415927f * v17;
            v38 = v_shuffle32x4((uint128_t)as_u32(v37), (uint128_t)as_u32(v37), 0, 0, 0, 0);
            v39 = (uint128_t)as_u32(v37 * 0.31830987f);
            v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
            v41 = v_fround_rne32x4(v40);
            v42 = v_fround_rdn32x4(v40);
            v43 = v_fmuladd32x4(v41, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v38);
            v44 = v_fmul32x4(v43, v43);
            v45 = v_fmuladd32x4(v44, v_fmuladd32x4(v44, v_fmuladd32x4(v44, v_fmuladd32x4(v44, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v46 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v42, u128(0x3f0000003f000000, 0x3f0000003f000000)), v38);
            v47 = v_fmul32x4(v46, v46);
            v48 = v_fmuladd32x4(v47, v_fmuladd32x4(v47, v_fmuladd32x4(v47, v_fmuladd32x4(v47, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            *(uint128_t *)(((char *)(v35)) + ((uint64_t)v34 << 4)) = v_fmuladd32x4(v13, v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v42) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v46), v48, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v48, v46)), v_fmuladd32x4(v_fmuladd32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v41) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v45, v43), v_fmuladd32x4(v_fneg32x4(v43), v45, u128(0x8000000080000000, 0x8000000080000000))), v9, v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v12), 0, 0, 0, 0)), v32, v14));
            v33 = v36;
        } while (v5 != (uint32_t)v33);
        v49 = v19 + 1;
        v19 = v49;
    } while ((uint32_t)v19 != v2);
    return (uint64_t)v49;
}
