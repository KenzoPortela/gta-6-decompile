#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14531de20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/audio/audio_140d2c420.h"
#include "americas/src/sub_story/game/peds/peds_144da0e70.h"
#include "americas/src/sub_story/game/system/system_144daa460.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/task/ai_145247300.h"
#include "americas/src/sub_story/game/peds/peds_14531ecd0.h"

void sub_14531de20(struct s_14531de20_0 *a1, struct s_14531de20_1 *a2, void *a3)
{
    struct s_14531de20_32 *v1;
    struct s_14531de20_33 *v2, *v3;
    struct s_14531de20_34 *v4, *v7, *v8;
    int32_t v5, v6;
    uint16_t v9;
    float v10, v27;
    void *v11, *v20, *v21;
    uint128_t v12, v13, v18, v19, v22, v23, v24, v25, v26, v32, v33, v34, v35, v36, v37, v39, v40, v41,
        v42, v43, v44, v46, v47, v48, v49, v52, v53, v54, v55;
    uint32_t v14, v15, v16, v17, v29, v31, v45;
    uint64_t v28, v50;
    uint8_t v30, v51;
    struct s_14531e370_0 *v38;
    uint64_t local_200;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[16];
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_14531de20_32 *)a1->f0x6b0_64;
    local_200 = (uint64_t)a3;
    v2 = (struct s_14531de20_33 *)sub_145247300(sub_144f12500(v1->f0x9c_32));
    v3 = *(ptr_u *)&g_14abbef18;
    if (v3 != v2) {
        v4 = (struct s_14531de20_34 *)v2->f0x48_64;
        if (v4 == NULL) {
            v5 = v2->f0x88_32;
            v6 = 0;
            for (;;) {
                if (v6 < v5) {
                    v2 = (struct s_14531de20_33 *)v2->f0x80_64;
                    if (v2 != NULL) {
                        v4 = (struct s_14531de20_34 *)v2->f0x48_64;
                        v6 = v6 + 1;
                        if (v4 != NULL) break;
                        continue;
                    }
                }
                v7 = (struct s_14531de20_34 *)v3->f0x48_64;
                v4 = v7 != NULL ? v7 : (struct s_14531de20_34 *)&g_14abbef80;
                break;
            }
        }
    } else {
        v8 = (struct s_14531de20_34 *)v2->f0x48_64;
        v4 = v8 != NULL ? v8 : (struct s_14531de20_34 *)&g_14abbef80;
    }
    v9 = *(uint16_u *)(a2->f0x1860_64 + 16);
    if (v9 == 0) {
        v10 = 0.0f;
    } else {
        v10 = (float)(int64_t)(uint64_t)(uint32_t)((((uint32_t)((uint64_t)v9 - 2) * (uint64_t)(uint32_t)((uint64_t)v9 - 1)) >> 1) + ((uint64_t)v9 << 1) - 1);
    }
    v11 = (void *)a1 + 80;
    sub_14531e330(v11, 2, &local_108, &local_f8, &local_188);
    sub_14531e330(v11, 1, &local_178, &local_168, local_118);
    v12 = local_108;
    v13 = local_f8;
    v14 = a2->f0x19e8_32;
    v15 = a2->f0x19ec_32;
    local_1d8 = v12;
    local_1e8 = v13;
    if (v14 >= v15) {
        v16 = v15;
        v17 = v14;
    } else {
        v18 = local_178;
        v19 = local_168;
        v20 = (void *)a2 + 1408;
        v21 = (void *)a2 + 5888;
        v22 = (uint128_t)as_u32((float)(int32_t)((uint64_t)v9 + 1));
        local_1f8 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
        v23 = v4->f0x1c8_32;
        v24 = v4->f0x1b8_32;
        v25 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)((void *)v4 + 432), 4, 5, 2, 3), u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
        v26 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)((void *)v4 + 448), 4, 5, 2, 3), u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
        v27 = 1.0f / v10;
        v28 = v14;
        v29 = v9;
        do {
            v30 = *(uint8_t *)((void *)a2 + v28 + 6660);
            v31 = a2->f0x19e8_32;
            if (v30 == 0) {
                v32 = local_1f8;
                v33 = rcpps(v32);
                v34 = (uint128_t)as_u32((float)(int64_t)(uint64_t)((uint32_t)v28 - v31 + 1));
                v35 = v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v32, v33, u128(0xbf800000bf800000, 0xbf800000bf800000))), v33, v33));
            } else {
                v35 = u128(0x3f0000003f000000, 0x3f0000003f000000);
            }
            v36 = v_fmuladd32x4(v_fsub32x4(v13, v19), v35, v19);
            v37 = v_fmuladd32x4(v_fsub32x4(v12, v18), v35, v18);
            v38 = (struct s_14531e370_0 *)local_200;
            v39 = v_fsub32x4(v36, v37);
            v40 = rcpps(v39);
            v41 = (uint128_t)as_u32(v27 * (float)(int64_t)(uint64_t)v29);
            v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
            v43 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v40, v39, u128(0xbf800000bf800000, 0xbf800000bf800000)), v40, v_fneg32x4(v40)), v_fsub32x4(v37, *(uint128_u *)(v20 + ((int64_t)(int32_t)v28 << 4)))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            local_198 = v_select32x4(v_fcmp_olt32x4(0, v37), v_select32x4(v_fcmp_olt32x4(0, v36), u128(0x3f8000003f800000, 0x3f8000003f800000), v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v43)), v43);
            v44 = *(uint128_t *)(v21 + ((uint64_t)((uint32_t)v28 - v31) << 4));
            local_1b8 = v_fmul32x4(v26, v42);
            local_1c8 = v_fmul32x4(v25, v42);
            local_1a8 = v44;
            sub_14531e370(v38, *(uint16_u *)((void *)a1 + (v28 << 1) + 2192), &local_1c8, &local_1b8, &local_1a8, &local_198, v30);
            v45 = a2->f0x19ec_32;
            v28 = v28 + 1;
            v29 = v29 - 1;
        } while ((uint32_t)v28 < v45);
        v16 = v45;
        v17 = a2->f0x19e8_32;
    }
    v46 = v4->f0x1f8_32;
    v47 = v4->f0x1e8_32;
    v48 = local_1e8;
    v49 = local_1d8;
    v50 = v16;
    v51 = *(uint8_t *)((void *)a2 + v50 + 6660);
    v52 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)((void *)v4 + 480), 4, 5, 2, 3), u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
    v53 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)((void *)v4 + 496), 4, 5, 2, 3), u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
    v54 = ~(v_fcmp_oeq32x4(v49, 0) & v_fcmp_oeq32x4(v48, 0)) & local_188;
    local_128 = v_select32x4(v_fcmp_olt32x4(0, v49), v_select32x4(v_fcmp_olt32x4(0, v48), u128(0x3f8000003f800000, 0x3f8000003f800000), v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v54)), v54);
    v55 = *(uint128_t *)((void *)a2 + ((uint64_t)(v16 - v17) << 4) + 5888);
    local_148 = v53;
    local_158 = v52;
    local_138 = v55;
    sub_14531e370(local_200, *(uint16_u *)((void *)a1 + (v50 << 1) + 2192), &local_158, &local_148, &local_138, &local_128, v51);
    return;
}

void sub_14531e330(void *a1, uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v3;
    uint64_t v2;
    uint128_t v4, v5, v6;

    v1 = (void *)a5;
    v2 = a2;
    v3 = a1 + (v2 << 3);
    v4 = *(uint32_u *)(v3 + 892);
    *(uint128_t *)a3 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v5 = *(uint32_u *)(v3 + 896);
    *(uint128_t *)a4 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v6 = *(uint32_u *)(a1 + (v2 << 2) + 1060);
    *(uint128_t *)v1 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    return;
}

void sub_14531e370(struct s_14531e370_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    uint8_t v1;
    void *v2, *v3, *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96;
    uint128_t local_138;
    uint8_t local_128[48];
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = a7;
    v2 = (void *)a5;
    sub_144daa460(a1, local_128, a2);
    v3 = (void *)a1->f0x0_64;
    v4 = (void *)a1->f0x8_64;
    v5 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), *(uint128_u *)local_128);
    *(uint64_u *)&local_128[16] = 0x8000000000000000;
    *(uint64_u *)&local_128[24] = 0x8000000000000000;
    v6 = v_fmul32x4(v5, v5);
    v7 = v_shuffle32x4(v5, v5, 3, 3, 7, 7);
    v8 = v_fmuladd32x4(v5, v7, v_fmul32x4(v_shuffle32x4(v5, v5, 1, 0, 4, 4), v_shuffle32x4(v5, v5, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
    v9 = (uint32_t)v5;
    v10 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v8, v8)));
    v11 = rsqrtps(v10);
    v12 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v8, v8, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    local_138 = v12;
    v13 = v_shuffle32x4(0, v12, 4, 1, 2, 3);
    v14 = v_select32x4(v13, v7, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v6, v_shuffle32x4(v6, v6, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v10), 0, 5, 2, 3));
    v15 = v_select32x4(v13, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v8);
    v16 = rcpps(v14);
    v17 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v14, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v16, v16), v15);
    v18 = rcpps(v17);
    v19 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v20 = v_select32x4(v19, v_fmuladd32x4(v_fmuladd32x4(v17, v18, u128(0xbf800000bf800000, 0xbf800000bf800000)), v18, v_fneg32x4(v18)), v17);
    v21 = v_fmul32x4(v20, v20);
    v22 = v_fmul32x4(v21, v21);
    v23 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v20), v_fmuladd32x4(v21, v_fmuladd32x4(v21, v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v21, v20), v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v19 & ((v17 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v20)));
    v24 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
    v25 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), *(uint128_u *)v2);
    v26 = v_shuffle32x4(v25, v25, 3, 3, 7, 7);
    v27 = v_fmul32x4(v25, v25);
    v28 = v_fmuladd32x4(v25, v26, v_fmul32x4(v_shuffle32x4(v25, v25, 1, 0, 4, 4), v_shuffle32x4(v25, v25, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
    v29 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v28, v28)));
    v30 = rsqrtps(v29);
    v31 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v28, v28, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v32 = v_shuffle32x4(0, v31, 4, 1, 2, 3);
    v33 = v_select32x4(v32, v26, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v27, v_shuffle32x4(v27, v27, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v29), 0, 5, 2, 3));
    v34 = (uint32_t)v25;
    v35 = v_select32x4(v32, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v28);
    v36 = rcpps(v33);
    v37 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v33, v36, u128(0xbf800000bf800000, 0xbf800000bf800000))), v36, v36), v35);
    v38 = rcpps(v37);
    v39 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v37 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v40 = v_select32x4(v39, v_fmuladd32x4(v_fmuladd32x4(v37, v38, u128(0xbf800000bf800000, 0xbf800000bf800000)), v38, v_fneg32x4(v38)), v37);
    v41 = v_fmul32x4(v40, v40);
    v42 = v_fmul32x4(v41, v41);
    v43 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v42, v42), v40), v_fmuladd32x4(v41, v_fmuladd32x4(v41, v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v41, v40), v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v39 & ((v37 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v40)));
    v44 = v33 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)&local_128[32] = v_select32x4(local_138, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000));
    local_138 = v_select32x4(v31, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000));
    sub_14531ecd0(v3, v4, &local_e8, a2);
    v45 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), local_e8);
    v46 = v_fmul32x4(v45, v45);
    v47 = v_shuffle32x4(v45, v45, 3, 3, 7, 7);
    v48 = v_fmuladd32x4(v45, v47, v_fmul32x4(v_shuffle32x4(v45, v45, 1, 0, 4, 4), v_shuffle32x4(v45, v45, 2, 2, 5, 5)) ^ *(uint128_u *)&local_128[16]);
    v49 = (uint32_t)v45;
    v50 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v48, v48)));
    v51 = rsqrtps(v50);
    v52 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v48, v48, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v53 = v_shuffle32x4(0, v52, 4, 1, 2, 3);
    v54 = v_select32x4(v53, v47, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v46, v_shuffle32x4(v46, v46, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v50) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v50), 0, 5, 2, 3));
    v55 = v_select32x4(v53, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v48);
    v56 = rcpps(v54);
    v57 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v54, v56, u128(0xbf800000bf800000, 0xbf800000bf800000))), v56, v56), v55);
    v58 = rcpps(v57);
    v59 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v57 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v60 = v_select32x4(v59, v_fmuladd32x4(v_fmuladd32x4(v57, v58, u128(0xbf800000bf800000, 0xbf800000bf800000)), v58, v_fneg32x4(v58)), v57);
    v61 = v_fmul32x4(v60, v60);
    v62 = v_fmul32x4(v61, v61);
    v63 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v62, v62), v60), v_fmuladd32x4(v61, v_fmuladd32x4(v61, v_fmuladd32x4(v61, v_fmuladd32x4(v61, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v61, v60), v_fmuladd32x4(v61, v_fmuladd32x4(v61, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v59 & ((v57 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v60)));
    v64 = v54 ^ u128(0x8000000080000000, 0x8000000080000000);
    v65 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v54, v64), v_select32x4(v_fcmp_olt32x4(0, v55), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v54, v64), v_fadd32x4(v63, v_select32x4(v_fcmp_olt32x4(v55, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v63)), v_select32x4(v52, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v66 = v_fneg32x4(v65);
    v67 = v_fmuladd32x4(v_select32x4(v_fcmp_oeq32x4(v14, v24), v_select32x4(v_fcmp_olt32x4(0, v15), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v14, v24), v_fadd32x4(v23, v_select32x4(v_fcmp_olt32x4(v15, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v23)), *(uint128_u *)&local_128[32], v66);
    v68 = v_fmuladd32x4(v_select32x4(v_fcmp_oeq32x4(v33, v44), v_select32x4(v_fcmp_olt32x4(0, v35), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v33, v44), v_fadd32x4(v43, v_select32x4(v_fcmp_olt32x4(v35, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v43)), local_138, v66);
    v69 = v_fcmp_olt32x4(v67, 0);
    v70 = v_fcmp_olt32x4(v68, 0);
    v71 = *(uint128_t *)a3;
    v72 = *(uint128_t *)a4;
    v73 = v_fmuladd32x4(u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v68, v_select32x4(v70, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v70, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v68);
    v74 = v_fmuladd32x4(u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v67, v_select32x4(v69, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v69, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v67);
    v75 = v_fmin_x86_32x4(v73, v71);
    v76 = v_fmax_x86_32x4(v73, v72);
    if (v1 == 0) {
        v77 = *(uint128_t *)a6;
        v75 = v_fmuladd32x4(v77, v_fsub32x4(v71, v75), v75);
        v76 = v_fmuladd32x4(v77, v_fsub32x4(v72, v76), v76);
    }
    v78 = v_fmin_x86_32x4(v_fmax_x86_32x4(v74, v75), v76);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v78, v74)) & 7) != 0) {
        v79 = v_fadd32x4(v78, v65);
        v80 = v_fmul32x4(v79, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v81 = (v80 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v82 = v_ftosi_rtz32x4(v_fadd32x4(v80, v81));
        v83 = v_sitof32x4(v82);
        v84 = v_fmuladd32x4(v83, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v83, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v79, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v85 = v_fmul32x4(v84, v84);
        v86 = v_fmuladd32x4(v85, v_fmuladd32x4(v85, v_fmuladd32x4(v85, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v87 = v_fmuladd32x4(v_fmul32x4(v85, v84), v_fmuladd32x4(v85, v_fmuladd32x4(v85, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v84);
        v88 = v82 & u128(0x100000001, 0x100000001);
        v89 = v_select32x4(v_eq32x4(v88, 0), v87, v86);
        v90 = v_select32x4(v_sub32x4(0, v88), v87, v86);
        v91 = v_select32x4(v_eq32x4(v82 & u128(0x200000002, 0x200000002), 0), v89, v89 ^ u128(0x8000000080000000, 0x8000000080000000));
        v92 = v_select32x4(v_eq32x4(v_sub32x4(v82, v_eq32x4(v81, v81)) & u128(0x200000002, 0x200000002), 0), v90, v90 ^ u128(0x8000000080000000, 0x8000000080000000));
        v93 = (uint32_t)v91;
        v94 = (uint32_t)v92;
        v95 = v_shuffle32x4(v91, v92, 2, 2, 6, 6);
        v96 = v_shuffle32x4(v92, v91, 2, 2, 6, 6);
        *(uint128_t *)local_128 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v91, v92, 1, 1, 5, 5), v_shuffle32x4(v94, v94, 0, 0, 0, 0)), v_shuffle32x4(v95, v95, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v93, v93, 0, 0, 0, 0), v_shuffle32x4(v92, v91, 1, 1, 5, 5)), v_shuffle32x4(v96, v96, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
        local_f8 = *(uint128_t *)local_128;
        sub_144da0e70(a1, a2, &local_f8);
    }
    return;
}
