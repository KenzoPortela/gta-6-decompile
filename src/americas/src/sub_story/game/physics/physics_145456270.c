#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145456270.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/renderer/renderer_14072cfb0.h"
#include "americas/src/sub_story/game/network/network_140ac20f0.h"
#include "americas/src/sub_story/game/physics/physics_140be6a90.h"
#include "americas/src/sub_story/game/physics/physics_1451eebf0.h"
#include "americas/src/sub_story/game/scene/scene_1451efc20.h"
#include "americas/src/sub_story/game/task/ai_1453226a0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_145456270(struct s_145456270_0 *a1)
{
    uint8_t v1, v4;
    void *v2, *v6;
    uint64_t v3;
    struct s_145456270_32 *v5;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61;
    uint8_t local_168[64];
    uint8_t local_128[32];
    uint8_t local_108[16];
    uint8_t local_f8[16];

    v1 = a1->f0xc_32;
    if ((v1 & 0xfe) == 0) {
        return;
    }
    v2 = (void *)a1 + 280;
    v3 = 1;
    v4 = v1;
    do {
        v5 = *(ptr_u *)(v2 - 256);
        if (v3 == v5->f0x1d8_8) {
            v6 = *(ptr_u *)v2;
            VCALL(v6, 1)(v6, a1, local_168, local_f8, local_108);
            v7 = *(uint128_t *)((void *)v5 + 16);
            v8 = *(uint128_t *)v5;
            v9 = *(uint128_t *)((void *)v5 + 32);
            v10 = *(uint32_u *)&local_168[24];
            v11 = *(uint32_u *)&local_168[40];
            v12 = v_shuffle32x4(v8, v9, 0, 4, 1, 5);
            v13 = v_shuffle32x4(v7, 0, 0, 4, 1, 5);
            v14 = *(uint32_u *)&local_168[4];
            v15 = v_shuffle32x4(v_shuffle32x4(v8, v9, 2, 6, 3, 7), v_shuffle32x4(v7, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v16 = *(uint32_u *)local_168;
            v17 = v_shuffle32x4(v12, v13, 0, 4, 1, 5);
            v18 = v_shuffle32x4(v12, v13, 2, 6, 3, 7);
            v19 = *(uint32_u *)&local_168[8];
            v20 = *(uint32_u *)&local_168[16];
            v21 = v_fmuladd32x4(v15, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmul32x4(v17, v_shuffle32x4(v16, v16, 0, 0, 0, 0))));
            v22 = *(uint32_u *)&local_168[20];
            v23 = *(uint32_u *)&local_168[32];
            v24 = v_fmuladd32x4(v15, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmul32x4(v17, v_shuffle32x4(v20, v20, 0, 0, 0, 0))));
            v25 = *(uint32_u *)&local_168[36];
            v26 = v_fmuladd32x4(v15, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v17, v_shuffle32x4(v23, v23, 0, 0, 0, 0))));
            v27 = v_shuffle32x4(v26, v_shuffle32x4(v21, v24, 0, 5, 2, 3), 4, 5, 2, 3);
            v28 = v_shuffle32x4(v_shuffle32x4(v21, v24, 4, 5, 2, 3), v26, 0, 5, 2, 3);
            v29 = v_shuffle32x4(v28, v28, 1, 2, 4, 4);
            v30 = v_fadd32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 6), v_shuffle32x4(v27, v27, 1, 2, 4, 5));
            v31 = v_fadd32x4(v30, v_shuffle32x4(v27, v27, 0, 1, 6, 4));
            v32 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v27, v30), v31, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v33 = rsqrtps(v32);
            v34 = v_shuffle32x4(v24, v24, 1, 1, 5, 5);
            v35 = v_shuffle32x4(v26, v26, 2, 2, 6, 6);
            v36 = v_shuffle32x4(v_shuffle32x4(v24, v26, 4, 5, 2, 3), v21, 2, 0, 5, 4);
            v37 = (uint32_t)v21;
            v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
            v39 = v_fadd32x4(v29, v36);
            v40 = v_fsub32x4(v36, v29);
            v41 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v42 = v_shuffle32x4(v39, v40, 4, 1, 2, 3);
            v43 = v_shuffle32x4(v39, v40, 0, 5, 2, 3);
            v44 = (uint32_t)v41;
            v45 = (uint32_t)v_fcmp_olt32x4(0, v31);
            v46 = v_select32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v41, v41, 3, 3, 7, 7), v_shuffle32x4(v40, v32, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v38, v35) & v_fcmp_olt32x4(v34, v35), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v39, v40, 1, 0, 6, 6), v32, 0, 1, 6, 3), v_shuffle32x4(v41, v41, 2, 2, 6, 6)), v_select32x4(v_fcmp_olt32x4(v38, v34), v_fmul32x4(v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v43, v43, 1, 2), v32, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v42, v42, 0, 2, 5, 4), v32, 4, 1, 2, 3)))));
            v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            v50 = rsqrtps(v49);
            v51 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v49) & v_fmul32x4(v46, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50));
            v52 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v46, v46, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v53 = v52 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v54 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v53);
            v55 = v_fmul32x4(v52, v52);
            v56 = v_fmuladd32x4(v_fmul32x4(v55, v55), v_fmuladd32x4(v53, v_fmuladd32x4(v53, v_fmuladd32x4(v53, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v53, v_fmuladd32x4(v53, v_fmuladd32x4(v53, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v57 = rsqrtps(v54);
            v58 = *(uint128_t *)((void *)v5 + 48);
            v59 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v54) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v57, v57), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57), v54);
            v60 = v_fmul32x4(v_select32x4(v52, v_fmuladd32x4(v_fneg32x4(v56), v59, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v56, v59)), v_fadd32x4(v51, v51));
            v61 = *(uint128_t *)&local_168[48];
            *(uint128_t *)&local_128[16] = v60;
            *(uint128_t *)local_128 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v58, v58, 2, 0, 5, 7)), v_shuffle32x4(v60, v60, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v58, v58, 1, 2, 4, 7), v_shuffle32x4(v60, v60, 2, 0, 5, 7), v_fsub32x4(v61, v58)));
            sub_1454566f0(a1, (uint8_t)v3, local_128);
            v4 = a1->f0xc_8;
        }
        v3 = v3 + 1;
        v2 = v2 + 8;
    } while (v3 < v4);
    return;
}

void sub_1454566f0(struct s_1454566f0_0 *a1, uint8_t a2, void *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_1454566f0_32 *v1;
    uint64_t v2, v3, v4, v15, v17, v67;
    uint32_t v5, v6, v7, v8, v12, v68;
    uint8_t v9, v10, v13, v14;
    void *v11, *v16, *v20, *v22, *v54, *v62;
    uint128_t v18, v19, v21, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v55, v56, v58,
        v59, v60, v61, v63, v64, v65, v66;
    struct s_1454566f0_34 *v57;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = *(ptr_u *)((void *)a1 + ((uint64_t)a2 << 3) + 16);
    v2 = (uint32_t)(uint8_t)a1->f0xc_32 << 5;
    __chkstk();
    v3 = (uint64_t)&local_e8 - v2;
    v4 = v3 + ((uint32_t)a2 << 5);
    *(uint128_t *)(v4 + 16) = *(uint128_t *)(a3 + 16);
    *(uint128_t *)v4 = *(uint128_t *)a3;
    v5 = v1->f0x1cc_32;
    v6 = ~(uint32_t)((uint64_t)1 << (a2 & 0x3f)) & v5;
    if (v6 == 0) {
        v7 = v5;
    } else {
        v8 = v6;
        do {
            v9 = clz32(-v8 & v8);
            v10 = 31 - v9;
            v11 = *(ptr_u *)((void *)a1 + ((uint64_t)(uint8_t)(30 - v9) << 3) + 280);
            VCALL(v11, 12)(v11, ((uint32_t)*(uint8_t *)(*(uint64_u *)((void *)a1 + ((uint64_t)v10 << 3) + 16) + 473) << 5) + v3, ((uint32_t)v10 << 5) + v3);
            v12 = ~(uint32_t)((uint64_t)1 << (v10 & 0x3f)) & v8;
            v8 = v12;
        } while (v8 != 0);
        v7 = v1->f0x1cc_32;
    }
    if (v7 == 0) {
        sub_1451eedb0(a1);
        return;
    }
    do {
        v13 = clz32(-v7 & v7);
        v14 = 31 - v13;
        v15 = (uint64_t)a1 + ((uint64_t)v14 << 3) + 16;
        v16 = *(ptr_u *)v15;
        v17 = v3 + ((uint32_t)v14 << 5);
        v18 = *(uint128_t *)(v17 + 16);
        v19 = *(uint128_t *)v16;
        v20 = v16 + 16;
        v21 = *(uint128_t *)v20;
        v22 = v16 + 32;
        v23 = *(uint128_t *)v22;
        v24 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v26) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v27 = rsqrtps(v26);
            v28 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v26) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v26);
            v29 = rcpps(v28);
            v30 = v_fmul32x4(v28, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
            v31 = v_ftosi_rtz32x4(v_fadd32x4(v30, (v30 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v32 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v28, v29, u128(0xbf800000bf800000, 0xbf800000bf800000))), v29, v29), v18);
            v33 = v_sitof32x4(v31);
            v34 = (uint32_t)v32;
            v35 = v31 & u128(0x100000001, 0x100000001);
            v36 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v33, v_fmuladd32x4(v33, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v28));
            v37 = v_fmul32x4(v36, v36);
            v38 = v_fmuladd32x4(v37, v_fmuladd32x4(v37, v_fmuladd32x4(v37, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v39 = v_fmuladd32x4(v_fmul32x4(v37, v36), v_fmuladd32x4(v37, v_fmuladd32x4(v37, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v36);
            v40 = v_select32x4(v_eq32x4(v35, 0), v39, v38);
            v41 = v_select32x4(v_sub32x4(0, v35), v39, v38);
            v42 = v_select32x4(v_eq32x4(v31 & u128(0x200000002, 0x200000002), 0), v40, v40 ^ u128(0x8000000080000000, 0x8000000080000000));
            v43 = v_select32x4(v_eq32x4(v_sub32x4(v31, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v41, v41 ^ u128(0x8000000080000000, 0x8000000080000000));
            v44 = v_fmul32x4(v42, v32);
            v45 = v_fmuladd32x4(v_fneg32x4(v32), v42, u128(0x8000000080000000, 0x8000000080000000));
            v46 = v_shuffle32x4(v44, v45, 0, 5, 2, 3);
            v47 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v43);
            v48 = v_fmuladd32x4(v47, v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v32), v_shuffle32x4(v_shuffle32x4(v46, v46, 0, 2, 5, 4), v43, 4, 1, 2, 3));
            v49 = v_fmuladd32x4(v47, v_fmul32x4(v_shuffle32x4(v32, v32, 1, 1, 5, 5), v32), v_shuffle32x4(v_shuffle32x4(v45, v44, 2, 2, 4, 4), v43, 0, 5, 2, 3));
            v50 = v_fmuladd32x4(v47, v_fmul32x4(v_shuffle32x4(v32, v32, 2, 2, 6, 6), v32), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v45, v44, 0, 0, 5, 4), v44, 2, 0, 6, 4), v43, 0, 1, 6, 3));
            v51 = (uint32_t)v19;
            v52 = (uint32_t)v21;
            v53 = (uint32_t)v23;
            v19 = v_fmuladd32x4(v50, v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_fmuladd32x4(v49, v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v48)));
            v21 = v_fmuladd32x4(v50, v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fmuladd32x4(v49, v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v48)));
            v23 = v_fmuladd32x4(v50, v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v49, v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v48)));
        }
        v54 = v16 + 48;
        v55 = *(uint128_t *)v54;
        v56 = *(uint128_t *)(v16 + 224);
        v57 = *(ptr_u *)((void *)a1 + ((uint64_t)(uint8_t)(30 - v13) << 3) + 280);
        v58 = v_shuffle32x4(v55, v55, 2, 0, 5, 7);
        v59 = v_fmuladd32x4(v58, v_shuffle32x4(v18, v18, 1, 2, 4, 7), *(uint128_u *)v17);
        v60 = v_fmuladd32x4(v58, v_shuffle32x4(v56, v56, 1, 2, 4, 7), *(uint128_u *)(v16 + 208));
        *(uint128_t *)v16 = v19;
        *(uint128_t *)v20 = v21;
        *(uint128_t *)v22 = v23;
        v61 = v_fneg32x4(v_shuffle32x4(v55, v55, 1, 2, 4, 7));
        *(uint128_t *)v54 = v_fadd32x4(v55, v_fmuladd32x4(v61, v_shuffle32x4(v18, v18, 2, 0, 5, 7), v59));
        ((void (*)(FD_ANYARGS))sub_145456c30)(v57, a1, __noarg);
        v62 = *(ptr_u *)v15;
        v63 = *(uint128_t *)(v62 + 48);
        v64 = *(uint128_t *)(v62 + 224);
        v65 = v_shuffle32x4(v63, v63, 1, 2, 4, 7);
        v66 = v_fmuladd32x4(v65, v_shuffle32x4(v64, v64, 2, 0, 5, 7), v_fmuladd32x4(v61, v_shuffle32x4(v56, v56, 2, 0, 5, 7), v60));
        *(uint128_t *)(v62 + 208) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v63, v63, 2, 0, 5, 7)), v_shuffle32x4(v64, v64, 1, 2, 4, 7), v66);
        v67 = *(uint64_u *)(v57->f0x0_64 + 32);
        if (v67 != (uint64_t)class_14667ae50__vf4) {
            if (__builtin_expect(!!(v67 != (uint64_t)class_14667cf40__vf4), 0)) {
                ((fn_t)v67)(v57, a1, v65, v66);
            } else {
                class_14667cf40__vf4((struct class_14667cf40 *)v57, a1);
            }
        } else {
            class_14667ae50__vf4((struct class_14667ae50 *)v57, a1);
        }
        v68 = ~(uint32_t)((uint64_t)1 << (v14 & 0x3f)) & v7;
        v7 = v68;
    } while (v7 != 0);
    sub_1451eedb0(a1);
    return;
}

void sub_145456c30(struct s_145456c30_0 *a1, void *a2)
{
    void *v1, *v7;
    uint128_t v2, v3, v4, v8, v9;
    uint64_t v5;
    v256_t v6;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[64];

    v1 = *(ptr_u *)(a2 + ((uint64_t)a1->f0x38d_8 << 3) + 16);
    v2 = *(uint128_t *)(v1 + 48);
    v3 = *(uint128_t *)(v1 + 208);
    v4 = *(uint128_t *)(v1 + 224);
    v5 = *(uint64_u *)(a1->f0x0_64 + 8);
    if (__builtin_expect(!!(v5 != (uint64_t)class_14667ae50__vf1), 0)) {
        if (v5 != (uint64_t)class_14667cf40__vf1) {
            ((fn_t)v5)(a1, a2, local_88, local_98, local_a8);
            v1 = *(ptr_u *)(a2 + ((uint64_t)a1->f0x38d_8 << 3) + 16);
        } else {
            class_14667cf40__vf1((struct class_14667cf40 *)a1, a2, local_88, local_98, local_a8);
        }
    } else {
        class_14667ae50__vf1((struct class_14667ae50 *)a1, a2, local_88, local_98, local_a8);
    }
    v6 = *(v256_u *)local_88;
    *(v256_u *)(v1 + 32) = *(v256_u *)&local_88[32];
    *(v256_u *)v1 = v6;
    v7 = *(ptr_u *)(a2 + ((uint64_t)a1->f0x38d_8 << 3) + 16);
    v8 = *(uint128_t *)(v7 + 48);
    v9 = *(uint128_t *)(v7 + 224);
    *(uint128_t *)(v7 + 208) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7)), v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v8, v8, 1, 2, 4, 7)), v_shuffle32x4(v9, v9, 2, 0, 5, 7), v_fmuladd32x4(v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_shuffle32x4(v4, v4, 2, 0, 5, 7), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_shuffle32x4(v2, v2, 2, 0, 5, 7), v3))))));
    return;
}
