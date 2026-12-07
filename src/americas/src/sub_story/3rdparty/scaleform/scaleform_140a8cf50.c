#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8cf50.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404f4210.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8d6a0.h"

int32_t sub_140a8cf50(struct s_140a8d630_0 *a1, struct s_140a8cf50_1 *a2, struct s_140a8d630_1 *a3, void *a4)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v48, v51, v53, v54, v55, v56, v57, v58, v60, v63, v64, v65, v66, v67, v68, v69, v70,
        v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90,
        v91;
    float v43, v44, v45, v46, v47, v49, v50, v52;
    void *v59, *v62, *v71;
    v256_t v61;
    uint8_t local_1e8[96];
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[64];

    *(v256_u *)local_1e8 = v256(0, 0, 0, 0);
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    *(v256_u *)&local_1e8[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_1e8 = 0x3f800000;
    *(uint32_u *)&local_1e8[20] = 0x3f800000;
    *(uint32_u *)&local_1e8[40] = 0x3f800000;
    *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_118 = 0x3f800000;
    *(uint32_u *)&local_118[20] = 0x3f800000;
    *(uint32_u *)&local_118[40] = 0x3f800000;
    v1 = sub_140a8d630(a1, a3, local_1e8, local_118);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    local_138 = *(uint128_t *)((void *)a1 + 32);
    sub_140a8d5e0(&local_138, &local_178, local_1e8);
    local_148 = *(uint128_t *)((void *)a1 + 48);
    sub_140a8d5e0(&local_148, &local_188, local_118);
    v2 = local_188;
    v3 = local_178;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, v2)) & 7) == 0) {
        v4 = *(uint128_t *)&local_1e8[32];
    } else {
        v5 = v_fsub32x4(v2, v3);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = rsqrtps(v8);
        v4 = v_fcmp_olt32x4(0, v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5);
    }
    v10 = *(uint128_t *)&local_1e8[16];
    v11 = *(uint32_u *)&local_1e8[4];
    v12 = *(uint32_u *)&local_1e8[16];
    v13 = *(uint32_u *)&local_1e8[20];
    v14 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7)), v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_shuffle32x4(v4, v4, 2, 0, 5, 7)));
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = v_fcmp_olt32x4(0, v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v14);
    v20 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v21 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v22 = v_shuffle32x4(v_fmul32x4(v10, v4), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v26 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
    v27 = rsqrtps(v26);
    v28 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v29 = v28 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v30 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v29);
    v31 = rsqrtps(v30);
    v32 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v30) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v30);
    v33 = v_fmul32x4(v28, v28);
    v34 = *(uint32_u *)local_1e8;
    v35 = v_shuffle32x4(v19, v19, 1, 1, 7, 7);
    v36 = v_fmuladd32x4(v_fmul32x4(v33, v33), v_fmuladd32x4(v29, v_fmuladd32x4(v29, v_fmuladd32x4(v29, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v29, v_fmuladd32x4(v29, v_fmuladd32x4(v29, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v37 = *(uint32_u *)&local_1e8[8];
    v38 = v_shuffle32x4(v19, v19, 2, 3, 4, 5);
    *(uint128_t *)&local_1e8[80] = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
    v39 = v_select32x4(v28, v_fmuladd32x4(v_fneg32x4(v36), v32, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v32, v36));
    v40 = *(uint32_u *)&local_1e8[24];
    *(v256_u *)&a2->f0x20_32 = *(v256_u *)&local_1e8[32];
    *(uint128_t *)&local_1e8[64] = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
    v41 = cosf(v39);
    v42 = sinf(v39);
    v43 = 1.0f - as_f32((uint32_t)v41);
    v44 = as_f32((uint32_t)v19) * v43;
    v45 = as_f32((uint32_t)v38) * as_f32((uint32_t)v42);
    v46 = as_f32((uint32_t)v35) * v44;
    v47 = as_f32((uint32_t)v38) * v44;
    v48 = a2->f0x20_32;
    v49 = as_f32((uint32_t)v35) * as_f32((uint32_t)v42);
    v50 = as_f32((uint32_t)v19) * as_f32((uint32_t)v42);
    v51 = v_shuffle32x4(v_shuffle32x4(insert128(v19, as_u32(f32_fma(v43, as_f32((uint32_t)v19) * as_f32((uint32_t)v19), as_f32((uint32_t)v41))), 0, 32), insert128(v35, as_u32(v46 + v45), 0, 32), 0, 4, 2, 3), insert128(v38, as_u32(v47 - v49), 0, 32), 0, 1, 4, 3);
    v52 = v43 * (as_f32((uint32_t)v35) * as_f32((uint32_t)v38));
    v53 = v_shuffle32x4(v_shuffle32x4(insert128(v35, as_u32(v46 - v45), 0, 32), insert128(v35, as_u32(f32_fma(v43, as_f32((uint32_t)v35) * as_f32((uint32_t)v35), as_f32((uint32_t)v41))), 0, 32), 0, 4, 2, 3), insert128(0x3f800000, as_u32(v52 + v50), 0, 32), 0, 1, 4, 3);
    v54 = a2->f0x24_32;
    v55 = v_shuffle32x4(v_shuffle32x4(insert128(v35, as_u32(v49 + v47), 0, 32), insert128(0x3f800000, as_u32(v52 - v50), 0, 32), 0, 4, 2, 3), insert128(v38, as_u32(f32_fma(v43, as_f32((uint32_t)v38) * as_f32((uint32_t)v38), as_f32((uint32_t)v41))), 0, 32), 0, 1, 4, 3);
    v56 = a2->f0x28_32;
    v57 = v_fmuladd32x4(v55, *(uint128_u *)&local_1e8[64], v_fmuladd32x4(v53, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v51)));
    v58 = v_fmuladd32x4(v55, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmuladd32x4(v53, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fmul32x4(v51, v_shuffle32x4(v48, v48, 0, 0, 0, 0))));
    *(uint128_t *)a2 = v_fmuladd32x4(v55, *(uint128_u *)&local_1e8[80], v_fmuladd32x4(v53, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v51)));
    v59 = (void *)a2 + 16;
    *(uint128_t *)v59 = v57;
    *(uint128_t *)&a2->f0x20_32 = v58;
    v60 = local_178;
    local_168 = local_188;
    local_158 = v60;
    sub_140a8d610(&local_128, &local_158, &local_168);
    *(uint128_t *)((void *)a2 + 48) = local_128;
    if (a4 != NULL) {
        v61 = *(v256_u *)local_1e8;
        v62 = a4 + 32;
        *(v256_u *)v62 = *(v256_u *)&local_1e8[32];
        *(v256_u *)a4 = v61;
        v63 = *(uint128_t *)v62;
        v64 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
        v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
        v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
        v67 = rsqrtps(v66);
        v68 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v67, v67), v66), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67), v63);
        *(uint128_t *)v62 = v68;
        v69 = v_shuffle32x4(v68, v68, 2, 0, 5, 7);
        v70 = v_shuffle32x4(v68, v68, 1, 2, 4, 7);
        v71 = a4 + 16;
        v72 = *(uint128_t *)v71;
        v73 = v_fmuladd32x4(v_fneg32x4(v70), v_shuffle32x4(v72, v72, 2, 0, 5, 7), v_fmul32x4(v69, v_shuffle32x4(v72, v72, 1, 2, 4, 7)));
        v74 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
        v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
        v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
        v77 = rsqrtps(v76);
        v78 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v77, v77), v76), u128(0x3f0000003f000000, 0x3f0000003f000000)), v77, v77), v73);
        *(uint128_t *)a4 = v78;
        *(uint128_t *)v71 = v_fmuladd32x4(v_fneg32x4(v69), v_shuffle32x4(v78, v78, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v78, v78, 2, 0, 5, 7), v70));
        v58 = *(uint128_t *)&a2->f0x20_32;
        v57 = *(uint128_t *)v59;
    }
    v79 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
    v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
    v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
    v82 = rsqrtps(v81);
    v83 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v82, v82), v81), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82), v58);
    v84 = v_shuffle32x4(v83, v83, 2, 0, 5, 7);
    *(uint128_t *)&a2->f0x20_32 = v83;
    v85 = v_shuffle32x4(v83, v83, 1, 2, 4, 7);
    v86 = v_fmuladd32x4(v_fneg32x4(v85), v_shuffle32x4(v57, v57, 2, 0, 5, 7), v_fmul32x4(v84, v_shuffle32x4(v57, v57, 1, 2, 4, 7)));
    v87 = v_shuffle32x4(v_fmul32x4(v86, v86), 0, 0, 1, 2, 7);
    v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
    v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
    v90 = rsqrtps(v89);
    v91 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v90, v90), v89), u128(0x3f0000003f000000, 0x3f0000003f000000)), v90, v90), v86);
    *(uint128_t *)a2 = v91;
    *(uint128_t *)v59 = v_fmuladd32x4(v_fneg32x4(v84), v_shuffle32x4(v91, v91, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v91, v91, 2, 0, 5, 7), v85));
    return v1;
}

void sub_140a8d5e0(struct s_140a8d5e0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3;

    v1 = a1->f0x0_32;
    v2 = a1->f0x4_32;
    v3 = a1->f0x8_32;
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(a3 + 32), v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)(a3 + 16), v_fmuladd32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_t *)a3, *(uint128_u *)(a3 + 48))));
    return;
}

void sub_140a8d610(void *a1, void *a2, void *a3)
{
    uint128_t v1;

    v1 = *(uint128_t *)a2;
    *(uint128_t *)a1 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)a3, v1), u128(0x3f0000003f000000, 0x3f0000003f000000), v1);
    return;
}

uint64_t sub_140a8d630(struct s_140a8d630_0 *a1, struct s_140a8d630_1 *a2, struct s_140a8d6a0_2 *a3, struct s_140a8d6a0_2 *a4)
{
    uint32_t v1;

    if (__builtin_expect(!!((uint8_t)sub_140a8d6a0(a2->f0x8_64, a1->f0x10_32, a3) != 0), 1)) {
        if ((uint8_t)sub_140a8d6a0(a2->f0x8_64, a1->f0x14_32, a4) != 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a3)) & 7) != 0) {
                v1 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a4));
                return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v1 & 7) != 0);
            }
        }
    }
    return 0;
}
