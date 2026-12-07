#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14531bdf0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140094f60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d7810.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d7b70.h"
#include "americas/src/sub_story/game/physics/physics_1405d7b80.h"
#include "americas/src/sub_story/game/physics/physics_1405d7bb0.h"

int32_t class_14667b290::vf19(struct s_140003fc0_0 *a2, struct s_140003fc0_0 *a3, int32_t a4)
{
    uint32_t v1, v3, v4, v6, v11, v15, v18, v32, v35, v38, v50, v67, v69, v83;
    int32_t v2, v5, v19, v52, v66;
    uint64_t v7;
    uint128_t v8, v9, v10, v13, v14, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v34, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82;
    void *v12, *v16, *v36, *v68;
    float v17, v20, v37, v51, v53, v70;
    bool v33;
    uint32_t local_150;
    uint32_t local_14c;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = a4 < 4 ? 3 : a4;
    v2 = (uint32_t)sub_1405d7b70(v1 >> 1);
    v3 = a2->f0x4_32;
    v4 = v2 > 3 ? v2 : 3;
    v5 = v4 - 1;
    v6 = v5 * v1 + 2;
    if (a2->f0x0_32 - v3 < v6) {
        return (uint64_t)v6;
    }
    v7 = sub_1405d7810(a3, (uint16_t)v3, v1, v4, 0);
    if (__builtin_expect(!!((uint8_t)v7 == 0), 0)) {
        return v7;
    }
    v8 = this->f0x2c_32;
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    sub_1405d7b80(this, &local_e8);
    sub_1405d7bb0(this, &local_f8);
    v10 = local_e8;
    v12 = (void *)a2->f0x8_64;
    v11 = a2->f0x4_32;
    local_148 = v9;
    a2->f0x4_32 = v11 + 1;
    local_128 = v10;
    v13 = v_fmul32x4(v9, 0x3f80000000000000);
    *(uint128_t *)(((char *)(v12)) + ((uint64_t)v11 << 4)) = v_fmuladd32x4(v9, 0x3f80000000000000, v10);
    v14 = local_f8;
    v16 = (void *)a2->f0x8_64;
    v15 = a2->f0x4_32;
    a2->f0x4_32 = v15 + 1;
    local_118 = v14;
    *(uint128_t *)(((char *)(v16)) + ((uint64_t)v15 << 4)) = v_fmuladd32x4(v_fneg32x4(v9), 0x3f80000000000000, v14);
    v17 = this->f0x14_f32 - this->f0x2c_f32;
    local_150 = as_u32(6.2831855f / (float)(int32_t)v1);
    if (__builtin_expect(!!(!(0.001f > v17 + v17)), 1)) {
        v18 = v4 >> 1;
        local_14c = as_u32(1.0f / (float)v5);
        v19 = 0;
        for (;;) {
            v20 = (float)v19 * as_f32(local_150);
            v21 = v_shuffle32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(v20), 0, 0, 0, 0);
            v22 = (uint128_t)as_u32(v20 * 0.31830987f);
            v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
            v24 = v_fround_rdn32x4(v23);
            v25 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v24, u128(0x3f0000003f000000, 0x3f0000003f000000)), v21);
            v26 = v_fmul32x4(v25, v25);
            v27 = v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v28 = v_fround_rne32x4(v23);
            v29 = v_fmuladd32x4(v28, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v21);
            v30 = v_fmul32x4(v29, v29);
            v31 = v_fmuladd32x4(v30, v_fmuladd32x4(v30, v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            local_108 = v_fmul32x4(v_shuffle32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v28) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v31, v29), v_fmuladd32x4(v_fneg32x4(v29), v31, u128(0x8000000080000000, 0x8000000080000000))), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v24) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v25), v27, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v27, v25)), 0, -1, 4, -1), local_148);
            v32 = 1;
            do {
                v33 = v32 > v18;
                if (v33) {
                    v34 = local_118;
                } else {
                    v34 = local_128;
                }
                v35 = v32 + 1;
                v36 = (void *)a2->f0x8_64;
                v37 = (float)(int32_t)(v32 - v33) * as_f32(local_14c);
                v38 = a2->f0x4_32;
                a2->f0x4_32 = v38 + 1;
                v39 = v_shuffle32x4((uint128_t)as_u32(v37), (uint128_t)as_u32(v37), 0, 0, 0, 0);
                v40 = v_fround_rne32x4(v39);
                v41 = v_fround_rdn32x4(v39);
                v42 = (uint128_t)as_u32(v37 * 3.1415927f);
                v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
                v44 = v_fmuladd32x4(v_fneg32x4(v40), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v43);
                v45 = v_fmul32x4(v44, v44);
                v46 = v_fmuladd32x4(v45, v_fmuladd32x4(v45, v_fmuladd32x4(v45, v_fmuladd32x4(v45, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v47 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v41, u128(0x3f0000003f000000, 0x3f0000003f000000)), v43);
                v48 = v_fmul32x4(v47, v47);
                v49 = v_fmuladd32x4(v48, v_fmuladd32x4(v48, v_fmuladd32x4(v48, v_fmuladd32x4(v48, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                *(uint128_t *)(((char *)(v36)) + ((uint64_t)v38 << 4)) = v_fmuladd32x4(v13, v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v41) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v47), v49, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v49, v47)), v_fmuladd32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v40) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v44, v46), v_fmuladd32x4(v_fneg32x4(v44), v46, u128(0x8000000080000000, 0x8000000080000000))), local_108, v34));
                v32 = v35;
            } while (v4 != v32);
            v50 = v19 + 1;
            if (__builtin_expect(!!(v50 == v1), 0)) {
                return (uint64_t)v18;
            }
            v19 = v50;
        }
    }
    local_138 = v13;
    v51 = 1.0f / (float)(int32_t)v4;
    v52 = 0;
    do {
        v53 = (float)v52 * as_f32(local_150);
        v54 = v_shuffle32x4((uint128_t)as_u32(v53), (uint128_t)as_u32(v53), 0, 0, 0, 0);
        v55 = (uint128_t)as_u32(v53 * 0.31830987f);
        v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
        v57 = v_fround_rdn32x4(v56);
        v58 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v57, u128(0x3f0000003f000000, 0x3f0000003f000000)), v54);
        v59 = v_fmul32x4(v58, v58);
        v60 = v_fmuladd32x4(v59, v_fmuladd32x4(v59, v_fmuladd32x4(v59, v_fmuladd32x4(v59, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v61 = v_fround_rne32x4(v56);
        v62 = v_fmuladd32x4(v61, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v54);
        v63 = v_fmul32x4(v62, v62);
        v64 = v_fmuladd32x4(v63, v_fmuladd32x4(v63, v_fmuladd32x4(v63, v_fmuladd32x4(v63, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v65 = v_fmul32x4(v_shuffle32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v61) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v64, v62), v_fmuladd32x4(v_fneg32x4(v62), v64, u128(0x8000000080000000, 0x8000000080000000))), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v57) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v58), v60, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v60, v58)), 0, -1, 4, -1), local_148);
        v66 = 1;
        do {
            v68 = (void *)a2->f0x8_64;
            v67 = a2->f0x4_32;
            v69 = v66 + 1;
            v70 = (float)v66 * v51;
            v71 = v_shuffle32x4((uint128_t)as_u32(v70), (uint128_t)as_u32(v70), 0, 0, 0, 0);
            v72 = v_fround_rne32x4(v71);
            v73 = v_fround_rdn32x4(v71);
            v74 = (uint128_t)as_u32(v70 * 3.1415927f);
            v75 = v_shuffle32x4(v74, v74, 0, 0, 0, 0);
            v76 = v_fmuladd32x4(v_fneg32x4(v72), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v75);
            v77 = v_fmul32x4(v76, v76);
            v78 = v_fmuladd32x4(v77, v_fmuladd32x4(v77, v_fmuladd32x4(v77, v_fmuladd32x4(v77, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v79 = v_fmuladd32x4(v65, v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v72) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v76, v78), v_fmuladd32x4(v_fneg32x4(v76), v78, u128(0x8000000080000000, 0x8000000080000000))), *(uint128_u *)(((char *)((void *)this)) + 64));
            a2->f0x4_32 = v67 + 1;
            v80 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v73, u128(0x3f0000003f000000, 0x3f0000003f000000)), v75);
            v81 = v_fmul32x4(v80, v80);
            v82 = v_fmuladd32x4(v81, v_fmuladd32x4(v81, v_fmuladd32x4(v81, v_fmuladd32x4(v81, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            *(uint128_t *)(((char *)(v68)) + ((uint64_t)v67 << 4)) = v_fmuladd32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v73) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v80), v82, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v82, v80)), local_138, v79);
            v66 = v69;
        } while (v4 != (uint32_t)v66);
        v83 = v52 + 1;
        v52 = v83;
    } while ((uint32_t)v52 != v1);
    return (uint64_t)v83;
}
