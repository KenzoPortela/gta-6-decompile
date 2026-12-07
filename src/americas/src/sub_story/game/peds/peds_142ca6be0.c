#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142ca6be0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1427894e0.h"
#include "americas/src/sub_story/game/peds/peds_142789530.h"
#include "americas/src/sub_story/game/scene/scene_142969ad0.h"
#include "americas/src/sub_story/game/peds/peds_142c8da60.h"
#include "americas/src/sub_story/game/peds/peds_142ca72b0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_142ca6be0(struct class_14634d170 *a1)
{
    void *v1, *v3, *v4, *v5, *v7, *v27, *v69, *v82;
    uint64_t v2, v8, v9, v11, v13, v38, v41, v68, v73, v75, v84, v89;
    uint32_t v6, v26, v40, v76, v81, v83, v88;
    uint128_t v10, v12, v15, v16, v17, v21, v22, v23, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37,
        v42, v43, v44, v45, v46, v47, v49, v50, v51, v52, v53, v54, v55, v57, v58, v60, v61, v62, v63,
        v66, v72, v77, v78, v79, v86, v87, v91, v92;
    int32_t v14, v20, v67, v70, v85, v90;
    struct s_1450cb0e0_0 *v18;
    struct s_1450cb0e0_0 *v19;
    float v24, v39, v48, v56, v59, v65, v71, v74, v80;
    uint8_t v25;
    bool v64;
    uint8_t local_698[80];
    uint128_t local_648;
    uint128_t local_638;
    uint8_t local_628[130];
    uint8_t local_598[130];
    uint8_t local_508[516];
    uint8_t local_2f8[516];

    sub_142ca7290(a1);
    v1 = (void *)a1 + 9280;
    a1->f0x3074_8 = 1;
    *(uint32_u *)&local_508[512] = 0;
    *(uint32_u *)&local_2f8[512] = 0;
    v2 = 0;
    do {
        v3 = (void *)a1 + v2;
        if (*(uint32_u *)(v3 + 9312) != 4) goto continue_b8;
        v4 = v1 + v2;
        *(v256_u *)&local_598[76] = v256(0, 0, 0, 0);
        *(v256_u *)&local_628[76] = v256(0, 0, 0, 0);
        *(v256_u *)&local_598[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_598[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_598 = v256(0, 0, 0, 0);
        *(uint16_u *)&local_598[128] = 0;
        *(uint128_t *)&local_598[112] = 0;
        *(uint64_u *)&local_598[104] = 0xffffffff00000000;
        *(v256_u *)&local_628[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_628[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_628 = v256(0, 0, 0, 0);
        *(uint16_u *)&local_628[128] = 0;
        *(uint128_t *)&local_628[112] = 0;
        *(uint64_u *)&local_628[104] = 0xffffffff00000000;
        v5 = v3 + 9344;
        v6 = *(uint32_u *)(v3 + 9360);
        local_638 = *(uint128_t *)v5;
        v7 = v3 + 9328;
        local_648 = *(uint128_t *)v7;
        v8 = sub_142c95360(a1, &local_648, &local_638, v6, local_598);
        v9 = sub_142ca72b0(a1, v4, local_628);
        v10 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)v5, *(uint128_u *)v7), 0, 0, 1, 6, 3);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v10, 0)) & 7) != 0) {
            v11 = (uint8_t)v8 != 0 ? (uint64_t)local_2f8 : ((uint8_t)v9 != 0 ? (uint64_t)local_2f8 : (uint64_t)local_508);
            v12 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v13 = v11 + 512;
            v14 = *(uint32_u *)v13;
            v15 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            *(uint32_u *)v13 = v14 + 1;
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = rsqrtps(v16);
            *(uint128_t *)(v11 + ((int64_t)v14 << 4)) = v_fcmp_olt32x4(0, v16) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v10);
        }
        v18 = *(ptr_u *)&local_628[96];
        if (v18 != NULL) {
            sub_1450cb0e0(v18, &local_628[96]);
        }
        v19 = *(ptr_u *)&local_598[96];
        if (v19 != NULL) {
            sub_1450cb0e0(v19, &local_598[96]);
        }
    continue_b8:
        v2 = v2 + 96;
    } while (v2 != 3072);
    v20 = *(uint32_u *)&local_508[512];
    if (v20 == 0) {
        sub_142c8e9b0(a1);
        return;
    }
    v21 = a1->f0x3090_32;
    v22 = a1->f0x3090_64;
    sub_142789530(a1->f0xb0_64, local_598, 0);
    sub_1427894e0(a1->f0xb0_64, local_628, 0);
    if (v20 < 1) {
        sub_142c8e9b0(a1);
        return;
    }
    v23 = v_shuffle32x4(v22, v21, 0, 1, 5, 4);
    v24 = a1->f0x30bc_f32;
    v25 = a1->f0x30c4_8;
    v26 = a1->f0x30c0_32;
    v27 = (void *)a1 + 0x3040;
    v28 = (uint32_t)-(int32_t)(v24 < 1.0f);
    v29 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    *(uint64_u *)&local_698[48] = 0x8000000080000000;
    *(uint64_u *)&local_698[56] = 0x8000000080000000;
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = rsqrtps(v31);
    v33 = *(uint128_t *)local_628;
    v34 = *(uint128_t *)local_598;
    v35 = v_fcmp_olt32x4(0, v31) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v23);
    v36 = *(uint128_t *)((void *)a1 + 0x30a0);
    *(uint128_t *)&local_698[64] = v35;
    v37 = v_shuffle32x4(v35, v35, 1, 2, 4, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
    v38 = (uint64_t)local_508;
    v39 = 0.0f;
    v40 = 0xffffffff;
    v41 = 0;
    do {
        v42 = *(uint128_t *)v38;
        v43 = v_fmul32x4(v42, v36);
        if ((v25 & 1) == 0) {
            v44 = v_shuffle32x4(v_fmul32x4(v42, *(uint128_u *)&local_698[64]), 0, 0, 1, 2, 7);
            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            v46 = v_shuffle32x4(v43, 0, 0, 1, 2, 7);
            v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            v48 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)));
            v49 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
        } else {
            v50 = v_shuffle32x4(v43, 0, 0, 1, 2, 7);
            v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
            v49 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
            v48 = as_f32((uint32_t)v49);
        }
        v52 = v_shuffle32x4(v_fmul32x4(v42, v34), 0, 0, 1, 2, 7);
        v53 = v_shuffle32x4(v_fmul32x4(v42, v33), 0, 0, 1, 2, 7);
        v54 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        v55 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        v56 = as_f32((uint32_t)v49) + f32_fma(0.5f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7))) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7))), v48);
        v57 = insert128(v49, as_u32(v56), 0, 32);
        v58 = v_select32x4(v28, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v24 < v48), insert128(0x3f000000, as_u32(0.5f * v56), 0, 32), v57), v57);
        if (v26 == 0) {
            v59 = as_f32((uint32_t)v58);
            goto continue_b24;
        }
        v60 = v_fmuladd32x4(v37, v_shuffle32x4(v42, v42, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v42, v42, 1, 2, 4, 7), v_shuffle32x4(v35, v35, 2, 0, 5, 7)));
        v61 = v_shuffle64x2(v60, v60, 1, 2);
        v62 = ~insert128(v61, (uint32_t)-(int32_t)(as_f32((uint32_t)v61) == 0.0f), 0, 32) & 0x3f800000;
        v63 = v_select32x4(insert128(v61, (uint32_t)-(int32_t)(as_f32((uint32_t)v61) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), v62);
        v64 = !(0.0f > as_f32((uint32_t)v61));
        if (v64) {
            v65 = as_f32((uint32_t)v62);
        } else {
            v65 = as_f32((uint32_t)v63 ^ (uint32_t)*(uint128_u *)&local_698[48]);
        }
        if (!(v65 > 1e-6f)) {
            v59 = as_f32((uint32_t)v58);
            goto continue_b24;
        }
        if (((v26 != 1) | v64) != 0) {
            if (v26 == 2) {
                v66 = insert128(v58, as_u32(as_f32((uint32_t)v58) * 1.25f), 0, 32);
            } else {
                v66 = v58;
            }
            v59 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v63)), v66, v58));
        } else {
            v59 = as_f32((uint32_t)v58) * 1.25f;
        }
    continue_b24:
        v67 = v59 > v39 ? (uint32_t)v41 : v40;
        v41 = v41 + 1;
        v38 = v38 + 16;
        v39 = f32_max_x86(v59, v39);
        v40 = v67;
    } while ((uint32_t)v20 != v41);
    if (v67 < 0) {
        sub_142c8e9b0(a1);
        return;
    }
    v68 = (uint64_t)local_698 + ((uint64_t)(uint32_t)v67 << 4) + 400;
    *(uint128_t *)v27 = *(uint128_t *)v68;
    a1->f0x3070_32 = 0;
    v69 = (void *)a1 + 0x3050;
    *(v256_u *)v69 = v256(0, 0, 0, 0);
    v70 = *(uint32_u *)&local_2f8[512];
    if (v70 >= 1) {
        v71 = a1->f0x30b8_f32;
        v72 = *(uint128_t *)v27;
        v73 = (int64_t)v70 << 4;
        v74 = v71 + v71;
        v75 = 0;
        v76 = 0;
        do {
            v77 = v_shuffle32x4(v_fmul32x4(v72, *(uint128_u *)(local_698 + v75 + 928)), 0, 0, 1, 2, 7);
            v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
            v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v79) > -1.0f)) {
                v80 = 3.1415927f;
            } else if (!(1.0f > as_f32((uint32_t)v79))) {
                v80 = 0.0f;
            } else {
                v80 = as_f32((uint32_t)as_u128(acosf(v79)));
            }
            if (v74 >= v80) {
                v81 = v76 + 1;
                a1->f0x3070_32 = v81;
                v76 = v81;
            }
            v75 = v75 + 16;
        } while (v73 != v75);
    }
    v82 = (void *)a1 + 0x3060;
    v83 = v67;
    v84 = v68;
    for (;;) {
        v85 = v83 + 1;
        if (v20 <= v85) break;
        v84 = v84 + 16;
        v86 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)v84, *(uint128_u *)v68), 0, 0, 1, 2, 7);
        v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7))) > 0.8f) {
            *(uint128_t *)v69 = *(uint128_t *)v84;
            break;
        }
        v83 = v85;
    }
    v88 = v67 + 1;
    v89 = v68;
    do {
        v90 = v88 - 1;
        if (v90 < 1) {
            sub_142c8e9b0(a1);
            return;
        }
        v89 = v89 - 16;
        v91 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)v89, *(uint128_u *)v68), 0, 0, 1, 2, 7);
        v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
        v88 = v90;
    } while (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7))) > 0.8f));
    *(uint128_t *)v82 = *(uint128_t *)v89;
    sub_142c8e9b0(a1);
    return;
}

void sub_142ca7290(struct class_14634d170 *a1)
{
    *(uint128_t *)((void *)a1 + 0x3040) = 0;
    a1->f0x3070_32 = 0;
    a1->f0x3074_8 = 0;
    return;
}
