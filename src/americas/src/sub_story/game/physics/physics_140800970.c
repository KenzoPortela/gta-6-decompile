#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140800970.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_14010e720.h"
#include "americas/src/sub_story/game/physics/physics_14010f240.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/physics/physics_1401dc4a0.h"
#include "americas/src/sub_story/game/scene/scene_14052b870.h"
#include "americas/src/sub_story/game/physics/physics_14077edd0.h"
#include "americas/src/sub_story/game/physics/physics_1408007d0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/physics/physics_1453e75f0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_140800970(void *a1, void *a2, struct s_140800df0_2 *a3, void *a4, uint64_t a5)
{
    uint64_t v1;
    uint128_t local_18;

    v1 = a5;
    local_18 = *(uint128_t *)a4;
    return sub_140800df0(a1, a2, a3, &local_18, v1);
}

void sub_1408009a0(struct s_1408009a0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64;
    int32_t v65, v66, v67, v68, v69, v70;

    v1 = (void *)a7;
    v2 = *(uint128_t *)a2;
    v3 = *(uint128_t *)a3;
    v4 = *(uint128_t *)a4;
    v5 = *(uint128_t *)a5;
    v6 = v_fsub32x4(v4, v3);
    v7 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    v8 = v_fsub32x4(v5, v4);
    v9 = v_fsub32x4(v3, v5);
    v10 = v_fsub32x4(v2, v4);
    v11 = v_fsub32x4(v2, v5);
    v12 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
    v13 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v14 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
    v15 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
    v16 = v_fneg32x4(v13);
    v17 = v_fmuladd32x4(v16, v_shuffle32x4(v10, v10, 2, 0, 5, 7), v_fmul32x4(v12, v_shuffle32x4(v10, v10, 1, 2, 4, 7)));
    v18 = v_fmuladd32x4(v_fneg32x4(v15), v_shuffle32x4(v11, v11, 2, 0, 5, 7), v_fmul32x4(v14, v_shuffle32x4(v11, v11, 1, 2, 4, 7)));
    v19 = v_fsub32x4(v2, v3);
    v20 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v21 = v_fmuladd32x4(v16, v7, v_fmul32x4(v12, v20));
    v22 = v_fmuladd32x4(v_fneg32x4(v20), v_shuffle32x4(v19, v19, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v19, v19, 1, 2, 4, 7), v7));
    v23 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = rcpps(v25);
    v27 = v_shuffle32x4(v_fmul32x4(v19, v21), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_shuffle32x4(v_fmul32x4(v21, v22), 0, 0, 1, 2, 7);
    v31 = v_shuffle32x4(v_fmul32x4(v18, v21), 0, 0, 1, 2, 7);
    v32 = v_shuffle32x4(v_fmul32x4(v17, v21), 0, 0, 1, 2, 7);
    v33 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v34 = v_shuffle32x4(v_fmul32x4(v10, v8), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v30, v31, 0, 2, 4, 6), v_shuffle32x4(v30, v31, 1, 3, 5, 7));
    v36 = v_fadd32x4(v_shuffle32x4(v32, v31, 0, 2, 4, 6), v_shuffle32x4(v32, v31, 1, 3, 5, 7));
    v37 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v38 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v39 = v_fadd32x4(v_shuffle32x4(v38, v37, 0, 2, 4, 6), v_shuffle32x4(v38, v37, 1, 3, 5, 7));
    v40 = v_fadd32x4(v_shuffle32x4(v33, v37, 0, 2, 4, 6), v_shuffle32x4(v33, v37, 1, 3, 5, 7));
    v41 = v_shuffle32x4(v_fmul32x4(v11, v9), 0, 0, 1, 2, 7);
    v42 = v_fadd32x4(v_shuffle32x4(v40, v39, 0, 2, 4, 6), v_shuffle32x4(v40, v39, 1, 3, 5, 7));
    v43 = v_shuffle32x4(v_fmul32x4(v19, v6), 0, 0, 1, 2, 7);
    v44 = v_fadd32x4(v_shuffle32x4(v43, v41, 0, 2, 4, 6), v_shuffle32x4(v43, v41, 1, 3, 5, 7));
    v45 = v_fadd32x4(v_shuffle32x4(v34, v41, 0, 2, 4, 6), v_shuffle32x4(v34, v41, 1, 3, 5, 7));
    v46 = v_fadd32x4(v_shuffle32x4(v45, v44, 0, 2, 4, 6), v_shuffle32x4(v45, v44, 1, 3, 5, 7));
    v47 = rcpps(v42);
    v48 = v_fcmp_olt32x4(v42, v46);
    v49 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v42, v47, u128(0xbf800000bf800000, 0xbf800000bf800000))), v47, v47), v46);
    v50 = v_fcmp_olt32x4(v46, 0);
    v51 = v50 & v_shuffle32x4(v48, v48, 2, 0, 5, 7);
    v52 = ~(v48 | v50) & v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v36, v35, 0, 2, 4, 6), v_shuffle32x4(v36, v35, 1, 3, 5, 7)));
    v53 = v_shuffle32x4(v51, v51, 1, 2, 4, 7) | v51 | v52;
    v54 = (uint32_t)v53;
    v55 = (uint32_t)v49;
    v56 = v_shuffle32x4(v51, v51, 1, 1, 5, 5);
    v57 = (uint32_t)v51;
    v58 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
    v59 = v_shuffle32x4(v51, v51, 2, 2, 6, 6);
    v60 = (uint32_t)v52;
    v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
    v62 = v_shuffle32x4(v52, v52, 1, 1, 5, 5);
    v63 = v_shuffle32x4(v52, v52, 2, 2, 6, 6);
    v64 = ~(v_shuffle32x4(v54, v54, 0, 0, 0, 0) | v_shuffle32x4(v53, v53, 1, 1, 5, 5) | v_shuffle32x4(v53, v53, 2, 2, 6, 6));
    *(uint128_t *)a6 = (v59 & v3) | ((v56 & v5) | (v58 & v4)) | (v61 & v_fmuladd32x4(v8, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v4)) | ((v62 & v_fmuladd32x4(v9, v_shuffle32x4(v49, v49, 1, 1, 5, 5), v5)) | (v63 & v_fmuladd32x4(v6, v_shuffle32x4(v49, v49, 2, 2, 6, 6), v3))) | (v64 & v_fmuladd32x4(v21, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v26, v25, u128(0xbf800000bf800000, 0xbf800000bf800000)), v26, v_fneg32x4(v26)), v29), v2));
    *(uint128_t *)v1 = (v10 & v58) | (v56 & v11) | (v19 & v59) | (v61 & v_fmuladd32x4(v_fneg32x4(v12), v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_fmul32x4(v13, v_shuffle32x4(v17, v17, 2, 0, 5, 7)))) | ((v62 & v_fmuladd32x4(v_fneg32x4(v14), v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_fmul32x4(v15, v_shuffle32x4(v18, v18, 2, 0, 5, 7)))) | (v63 & v_fmuladd32x4(v_fneg32x4(v7), v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7), v20)))) | (v64 & v_select32x4(v_fcmp_olt32x4(0, v29), v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v65 = (uint32_t)(v53 >> 64) & 2;
    v66 = ~(uint32_t)(v53 >> 64) & 3;
    v67 = (uint32_t)(v66 + (uint64_t)v65 - 1) & (uint32_t)(v53 >> 32);
    v68 = ~(uint32_t)(v53 >> 32);
    v69 = v68 & (v66 | v65);
    v70 = (uint32_t)(v67 + (uint64_t)v69 - 1) & (uint32_t)v53;
    *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)((void *)a1 + ((uint64_t)((v68 & 1) | v67) << 4));
    *(uint128_t *)a1 = *(uint128_t *)((void *)a1 + ((uint64_t)v70 << 4));
    a1->f0x40_32 = (~(uint32_t)v53 & (v67 | v69)) | v70;
    return;
}

int8_t sub_140800df0(uint64_t a1, void *a2, struct s_140800df0_2 *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v6;
    uint64_t v2, v7;
    struct s_140800df0_32 *v3;
    int32_t v4, v5;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[65];

    v1 = *(uint128_t *)a4;
    v2 = a5;
    v3 = (struct s_140800df0_32 *)sub_144febb80(a1);
    *(uint64_u *)local_88 = a1;
    *(ptr_u *)&local_88[8] = v3;
    *(ptr_u *)&local_88[16] = a2;
    *(ptr_u *)&local_88[24] = a3;
    *(uint64_u *)&local_88[32] = v2;
    *(uint128_t *)&local_88[48] = v1;
    *(uint8_t *)&local_88[64] = 0;
    v4 = v3->f0x50_32;
    v5 = v3->f0x54_32;
    v6 = *(uint128_t *)a2;
    v7 = a3->f0x130_64;
    local_a8 = *(uint128_t *)(a2 + 16);
    local_98 = v6;
    sub_140800ea0(v4, v5, &local_98, &local_a8, v7, local_88);
    return *(uint8_t *)&local_88[64];
}

void sub_140800ea0(float a1, float a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_140800ea0_32 *v1;
    struct s_140800ea0_33 *v2;
    uint128_t v3, v4, v5, v6;
    uint8_t local_78[112];

    v1 = (struct s_140800ea0_32 *)a5;
    v2 = (struct s_140800ea0_33 *)a6;
    v3 = *(uint128_t *)a4;
    v4 = *(uint128_t *)a3;
    v5 = (uint128_t)as_u32(f32_max_x86(a1, a2));
    *(ptr_u *)local_78 = v2;
    *(ptr_u *)&local_78[8] = v1;
    *(uint128_t *)&local_78[32] = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)((void *)v1 + 64));
    *(uint128_t *)&local_78[48] = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)((void *)v1 + 32));
    v6 = *(uint32_u *)(v2->f0x8_64 + 36);
    *(uint128_t *)&local_78[16] = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    *(uint128_t *)&local_78[64] = v4;
    *(uint128_t *)&local_78[80] = v_fsub32x4(v3, v4);
    *(uint128_t *)&local_78[96] = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    sub_140800f30(v1->f0x50_64, local_78);
    return;
}

void sub_140800f30(uint64_t a1, void *a2)
{
    void *v1, *v3, *v7, *v10, *v12, *v27, *v48;
    uint128_t v2, v4, v6, v8, v9, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v28, v32, v33, v42, v44, v45, v50, v51, v52, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81;
    uint64_t v5, v40, v41, v43, v46, v49, v53, v85, v86;
    float v29, v82, v83;
    uint32_t v30, v31, v36;
    struct s_140800f30_32 *v34;
    uint8_t v35;
    uint16_t v37;
    struct s_140800f30_33 *v38;
    struct s_140801550_0 *v39;
    bool v47, v84;
    uint8_t local_3148[64];
    uint8_t local_3108[4152];

    __chkstk();
    if (a1 == 0) {
        return;
    }
    v1 = a2 + 32;
    v2 = *(uint128_t *)v1;
    v3 = a2 + 48;
    v4 = *(uint128_t *)v3;
    v5 = a1 + 6;
    *(uint128_t *)local_3108 = *(uint128_t *)(a1 & 0xfffffffffffffff0);
    *(uint128_t *)&local_3108[16] = *(uint128_t *)((a1 + 5) & 0xfffffffffffffff0);
    v6 = v_shuffle16x8(v2, *(uint128_u *)(local_3108 + ((uint32_t)a1 & 0xf)), 0, 8, 1, 9, 2, 10, 3, 11);
    *(uint128_t *)local_3108 = *(uint128_t *)(v5 & 0xfffffffffffffff0);
    *(uint128_t *)&local_3108[16] = *(uint128_t *)((a1 + 11) & 0xfffffffffffffff0);
    v7 = a2 + 96;
    v8 = *(uint128_t *)v7;
    v9 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_fmuladd32x4(v2, v_sitof32x4(v_ashr32x4(v6, 16)), v4), v_fneg32x4(v8));
    v10 = a2 + 80;
    v11 = *(uint128_t *)v10;
    v12 = a2 + 64;
    v13 = *(uint128_t *)v12;
    v14 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_fmuladd32x4(v2, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, *(uint128_u *)(local_3108 + ((uint32_t)v5 & 0xf)), 0, 8, 1, 9, 2, 10, 3, 11), 16)), v4), v8);
    v15 = rcpps(v11);
    *(uint64_u *)&local_3108[32] = 0x8000000080000000;
    *(uint64_u *)&local_3108[40] = 0x8000000080000000;
    v16 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
    v17 = v_fcmp_olt32x4(v16, v11);
    v18 = v_fcmp_oeq32x4(v11, v16);
    v19 = v_fsub32x4(v_select32x4(v17, v9, v14), v13);
    v20 = v_fsub32x4(v_select32x4(v17, v14, v9), v13);
    v21 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))), v15, v15);
    v22 = v_select32x4(v18, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), v_fmul32x4(v21, v19));
    v23 = v_select32x4(v18, v_select32x4(v_fcmp_ole32x4(0, v_fmul32x4(v19, v20)), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)), v_fmul32x4(v21, v20));
    v24 = (uint32_t)v22;
    v25 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_shuffle32x4(v22, v22, 1, 1, 5, 5)), v_shuffle32x4(v22, v22, 2, 2, 6, 6));
    v26 = (uint32_t)v23;
    v27 = a2 + 16;
    v28 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_shuffle32x4(v23, v23, 1, 1, 5, 5)), v_shuffle32x4(v23, v23, 2, 2, 6, 6));
    v29 = as_f32((uint32_t)v_select32x4(v_fcmp_ole32x4(0, v28) & v_fcmp_olt32x4(v25, v28) & v_fcmp_ole32x4(v25, *(uint128_u *)v27), v_fmax_x86_32x4(v25, 0), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff)));
    if (__builtin_expect(!!(!(v29 >= 0.0f)), 0)) {
        return;
    }
    *(uint64_u *)&local_3108[4144] = a1;
    *(float_u *)&local_3108[48] = v29;
    v30 = 1;
    do {
        v31 = v30 - 1;
        v32 = *(uint128_t *)v27;
        v33 = *(uint32_u *)(local_3148 + ((uint64_t)v31 << 2) + 112);
        if ((v_fcmp_uge32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v32) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v30 = v31;
            continue;
        }
        v34 = *(ptr_u *)(local_3148 + ((uint64_t)v31 << 3) + 4208);
        v35 = v34->f0xe_8;
        if (__builtin_expect(!!(v35 != 0), 0)) {
            v36 = v34->f0xc_16;
            v37 = v35;
            do {
                v38 = *(ptr_u *)a2;
                v39 = (struct s_140801550_0 *)v38->f0x0_64;
                v40 = v38->f0x20_64;
                *(uint128_t *)local_3108 = *(uint128_t *)((void *)v38 + 48);
                v41 = sub_140801550(v39, v38->f0x8_64, v38->f0x10_64, (uint16_t)v36, v38->f0x18_64, local_3108, v40);
                v38->f0x40_8 = v38->f0x40_8 | (uint8_t)v41;
                v36 = v36 + 1;
                v37 = v37 - 1;
            } while (v37 != 0);
            v42 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)a2 + 8) + 36);
            *(uint128_t *)v27 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
            v30 = v31;
        } else {
            v43 = (uint64_t)v34 + 16;
            v44 = *(uint128_t *)v1;
            v45 = *(uint128_t *)v3;
            v46 = (uint64_t)v34 + 22;
            v47 = v34->f0x1e_8 != 0;
            v48 = (void *)v34 + ((v47 | (v47 ? 0 : (uint32_t)v34->f0x1c_16)) << 4);
            v49 = (uint64_t)v48 + 16;
            *(uint128_t *)local_3108 = *(uint128_t *)(v43 & 0xfffffffffffffff0);
            *(uint128_t *)&local_3108[16] = *(uint128_t *)(((uint64_t)v34 + 21) & 0xfffffffffffffff0);
            v50 = v_fmuladd32x4(v44, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, *(uint128_u *)(local_3108 + ((uint32_t)v43 & 0xf)), 0, 8, 1, 9, 2, 10, 3, 11), 16)), v45);
            *(uint128_t *)local_3108 = *(uint128_t *)(v46 & 0xfffffffffffffff0);
            *(uint128_t *)&local_3108[16] = *(uint128_t *)(((uint64_t)v34 + 27) & 0xfffffffffffffff0);
            v51 = *(uint128_t *)v7;
            v52 = *(uint128_t *)v10;
            v53 = (uint64_t)v48 + 22;
            v54 = v52 ^ *(uint128_u *)&local_3108[32];
            v55 = v_fneg32x4(v51);
            v56 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v50, v55);
            v57 = *(uint128_t *)v12;
            v58 = v_fcmp_olt32x4(v54, v52);
            v59 = v_fcmp_oeq32x4(v52, v54);
            v60 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_fmuladd32x4(v44, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, *(uint128_u *)(local_3108 + ((uint32_t)v46 & 0xf)), 0, 8, 1, 9, 2, 10, 3, 11), 16)), v45), v51);
            v61 = v_fsub32x4(v_select32x4(v58, v60, v56), v57);
            v62 = rcpps(v52);
            v63 = v_fsub32x4(v_select32x4(v58, v56, v60), v57);
            v64 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v52, v62, u128(0xbf800000bf800000, 0xbf800000bf800000))), v62, v62);
            v65 = v_select32x4(v59, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), v_fmul32x4(v64, v63));
            v66 = v_select32x4(v59, v_select32x4(v_fcmp_ole32x4(0, v_fmul32x4(v61, v63)), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)), v_fmul32x4(v61, v64));
            v67 = (uint32_t)v65;
            v68 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_shuffle32x4(v65, v65, 1, 1, 5, 5)), v_shuffle32x4(v65, v65, 2, 2, 6, 6));
            *(uint128_t *)local_3108 = *(uint128_t *)(v49 & 0xfffffffffffffff0);
            *(uint128_t *)&local_3108[16] = *(uint128_t *)(((uint64_t)v48 + 21) & 0xfffffffffffffff0);
            v69 = v_shuffle16x8(v32, *(uint128_u *)(local_3108 + ((uint32_t)v49 & 0xf)), 0, 8, 1, 9, 2, 10, 3, 11);
            *(uint128_t *)local_3108 = *(uint128_t *)(v53 & 0xfffffffffffffff0);
            *(uint128_t *)&local_3108[16] = *(uint128_t *)(((uint64_t)v48 + 27) & 0xfffffffffffffff0);
            v70 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_fmuladd32x4(v44, v_sitof32x4(v_ashr32x4(v69, 16)), v45), v55);
            v71 = (uint32_t)v66;
            v72 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_shuffle32x4(v66, v66, 1, 1, 5, 5)), v_shuffle32x4(v66, v66, 2, 2, 6, 6));
            v73 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_fmuladd32x4(v44, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, *(uint128_u *)(local_3108 + ((uint32_t)v53 & 0xf)), 0, 8, 1, 9, 2, 10, 3, 11), 16)), v45), v51);
            v74 = v_fsub32x4(v_select32x4(v58, v70, v73), v57);
            v75 = v_fsub32x4(v_select32x4(v58, v73, v70), v57);
            v76 = v_select32x4(v59, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), v_fmul32x4(v64, v74));
            v77 = v_select32x4(v59, v_select32x4(v_fcmp_ole32x4(0, v_fmul32x4(v74, v75)), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)), v_fmul32x4(v64, v75));
            v78 = (uint32_t)v76;
            v79 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_shuffle32x4(v76, v76, 1, 1, 5, 5)), v_shuffle32x4(v76, v76, 2, 2, 6, 6));
            v80 = (uint32_t)v77;
            v81 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_shuffle32x4(v77, v77, 1, 1, 5, 5)), v_shuffle32x4(v77, v77, 2, 2, 6, 6));
            v82 = as_f32((uint32_t)v_select32x4(v_fcmp_ole32x4(0, v81) & v_fcmp_ole32x4(v79, v32) & v_fcmp_olt32x4(v79, v81), v_fmax_x86_32x4(v79, 0), 0xff7fffff));
            v83 = as_f32((uint32_t)v_select32x4(v_fcmp_ole32x4(v68, v32) & v_fcmp_ole32x4(0, v72) & v_fcmp_olt32x4(v68, v72), v_fmax_x86_32x4(v68, 0), 0xff7fffff));
            v84 = v82 > v83;
            v85 = (uint32_t)(v31 + (uint64_t)v84);
            v86 = ((uint32_t)v84 ^ 1) + v31;
            *(float_u *)(local_3148 + (v85 << 2) + 112) = v83;
            *(uint64_u *)(local_3148 + (v85 << 3) + 4208) = v43;
            *(float_u *)(local_3148 + (v86 << 2) + 112) = v82;
            *(uint64_u *)(local_3148 + (v86 << 3) + 4208) = v49;
            v30 = v30 - !(v83 >= 0.0f) + 1 - !(v82 >= 0.0f);
        }
    } while (v30 != 0);
    return;
}

int32_t sub_140801550(struct s_140801550_0 *a1, struct s_140801550_1 *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t xmm4;
    uint128_t xmm11;
    struct s_140801550_32 *v1;
    struct s_140801550_34 *v2;
    uint16_t v3, v4;
    uint32_t v5, v6, v78;
    struct s_140801550_33 *v7;
    void *v8, *v16, *v48, *v51, *v52, *v60, *v66;
    uint64_t v9, v10, v11, v12, v13, v14, v47, v59, v65, v79, v80, v81, v82, v83;
    v256_t v15, v17, v63, v64;
    uint128_t v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v49, v50, v56, v57, v58, v62, v67, v68,
        v69, v71, v72, v73, v74, v75, v76, v77;
    double v53, v54, v55, v61;
    float v70;
    uint8_t local_2b48[46];
    uint16_t local_2b1a;
    uint128_t local_2b18;
    uint8_t local_2b08[48];
    uint8_t local_2ad8[48];
    uint8_t local_2aa8[104];
    uint128_t local_2a38;
    uint128_t local_2a28;
    uint128_t local_2a18;
    uint8_t local_2a08[26];
    uint8_t local_29e8[132];
    uint64_t local_2958;
    uint8_t local_2948[6408];

    __chkstk();
    local_2b1a = a4;
    v1 = (struct s_140801550_32 *)a5;
    if (a1->f0x8_32 == 1) {
        v2 = (struct s_140801550_34 *)a1->f0x10_64;
        if (__builtin_expect(!!((int32_t)v2->f0x0_32 >= 2), 0)) {
            v3 = v2->f0x20_16;
            v4 = v2->f0x22_16;
            v5 = (uint64_t)v3 + 1;
            v6 = v4 < (uint16_t)v5 ? (uint32_t)v4 : v5;
            v2->f0x20_16 = v6;
            memcpy(((uint32_t)v3 << 1) + v2->f0x18_64, &local_2b1a, (uint32_t)(uint16_t)(v6 - v3) << 1);
            a4 = (uint32_t)a4;
            xmm4 = __clobbered_xmm4;
        }
    }
    v7 = (struct s_140801550_33 *)a7;
    v8 = (void *)(((uint32_t)(uint16_t)a4 << 4) + v1->f0x88_64);
    v9 = *(uint64_u *)(v1->f0xf0_64 + ((uint64_t)*(uint8_t *)(v1->f0x118_64 + (uint16_t)a4) << 3));
    if (__builtin_expect(!!(a1->f0x490_8 == 1), 0)) {
        v10 = v7->f0x40_64;
        v11 = a1->f0x460_64;
        v12 = a1->f0x468_64;
        if (__builtin_expect(!!(v11 == 0), 0)) {
            v13 = ((fn_t)v12)(v10, v1, (uint32_t)a4, v9);
        } else {
            v13 = ((fn_t)v12)(v11, v10, v1, (uint32_t)a4, v9);
        }
        if ((uint8_t)v13 == 0) {
            v14 = 0;
            return (v14 & 0xffffffffffffff00) | ((uint8_t)v14 & 1);
        }
        a4 = (uint32_t)a4;
        xmm4 = __clobbered_xmm4;
    }
    v15 = *(v256_u *)v7;
    v16 = (void *)v7 + 32;
    *(v256_u *)&local_2aa8[64] = *(v256_u *)&v7->f0x40_64;
    v17 = *(v256_u *)v16;
    *(v256_u *)&local_2aa8[32] = v17;
    *(v256_u *)local_2aa8 = v15;
    *(uint16_u *)&local_2aa8[78] = a4;
    *(uint64_u *)&local_2aa8[96] = v9;
    if (__builtin_expect(!!((*(uint8_t *)(v8 + 3) & 7) != 0), 0)) {
        sub_14010e720(v1, v8, &local_2958, local_29e8);
        v18 = *(uint128_t *)&local_29e8[48];
        v19 = *(uint128_t *)local_29e8;
        v20 = *(uint128_t *)&local_29e8[32];
        v21 = *(uint128_t *)&local_29e8[16];
        v22 = *(uint32_u *)&local_29e8[40];
        v23 = *(uint32_u *)&local_29e8[56];
        *(uint32_u *)&local_2948[76] = (uint32_t)(v9 >> 32);
        *(uint32_u *)&local_2948[60] = v9;
        v24 = v_shuffle32x4(v19, v20, 0, 4, 1, 5);
        v25 = v_shuffle32x4(v21, 0, 0, 4, 1, 5);
        v26 = v_shuffle32x4(v_shuffle32x4(v19, v20, 2, 6, 3, 7), v_shuffle32x4(v21, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v27 = v_shuffle32x4(v24, v25, 0, 4, 1, 5);
        v28 = v_shuffle32x4(v24, v25, 2, 6, 3, 7);
        v29 = v_fsub32x4(*(uint128_t *)(a3 + 16), v18);
        v30 = v_fsub32x4(*(uint128_t *)a3, v18);
        v31 = (uint32_t)v29;
        v32 = (uint32_t)v30;
        v33 = *(uint128_t *)v7;
        v34 = *(uint32_u *)local_29e8;
        v35 = *(uint128_t *)((void *)v7 + 16);
        v36 = *(uint32_u *)&local_29e8[4];
        v37 = *(uint32_u *)&local_29e8[24];
        v38 = *(uint128_t *)v16;
        v39 = *(uint32_u *)&local_29e8[8];
        v40 = *(uint32_u *)&local_29e8[16];
        v41 = *(uint32_u *)&local_29e8[20];
        v42 = *(uint32_u *)&local_29e8[32];
        v43 = *(uint32_u *)&local_29e8[36];
        v44 = *(uint32_u *)&local_29e8[48];
        v45 = v_fmuladd32x4(v33, v_shuffle32x4(v44, v44, 0, 0, 0, 0), *(uint128_u *)((void *)v7 + 48));
        *(uint128_t *)local_2aa8 = v_fmuladd32x4(v38, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmuladd32x4(v35, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmul32x4(v33, v_shuffle32x4(v34, v34, 0, 0, 0, 0))));
        *(uint128_t *)&local_2aa8[16] = v_fmuladd32x4(v38, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmuladd32x4(v35, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmul32x4(v33, v_shuffle32x4(v40, v40, 0, 0, 0, 0))));
        v46 = *(uint32_u *)&local_29e8[52];
        *(uint128_t *)&local_2aa8[32] = v_fmuladd32x4(v38, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v35, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmul32x4(v33, v_shuffle32x4(v42, v42, 0, 0, 0, 0))));
        *(uint128_t *)&local_2aa8[48] = v_fmuladd32x4(v38, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v35, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v45));
        local_2a28 = v_fmuladd32x4(v26, v_shuffle32x4(v29, v29, 2, 2, 6, 6), v_fmuladd32x4(v28, v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_fmul32x4(v27, v_shuffle32x4(v31, v31, 0, 0, 0, 0))));
        local_2a18 = v_fmuladd32x4(v26, v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_fmuladd32x4(v28, v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v27)));
        v47 = sub_1408007d0(a2, &local_2a18, &local_2a28, &local_2958, local_2aa8);
    } else {
        v48 = (void *)v1->f0xb0_64;
        v49 = *(uint128_t *)((void *)v1 + 144);
        v50 = *(uint128_t *)((void *)v1 + 160);
        v51 = (void *)a6;
        v52 = v48 + (uint64_t)*(uint16_u *)(v8 + 4) * 6;
        v53 = (double)as_f32((uint32_t)v49);
        v54 = (double)as_f32((uint32_t)v50);
        v55 = f64_fma(v53, (double)(int32_t)*(int16_u *)v52, v54);
        v56 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v49, v49, 1, 2, 6, 7));
        v57 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v50, v50, 1, 2, 6, 7));
        v58 = insert128(insert128(xmm4, as_u64(v55), 0, 64), as_u32((float)v55), 0, 32);
        v59 = v_fconvert64to32x2(v_fmuladd64x2(v56, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v52 + 2))), v57));
        *(uint128_t *)local_2ad8 = v_shuffle32x4(v_shuffle32x4(insert128(v58, v59, 64, 64), (uint128_t)v59, 0, 2, 5, 7), v58, 0, 1, 2, 4);
        v60 = v48 + (uint64_t)*(uint16_u *)(v8 + 6) * 6;
        v61 = f64_fma(v53, (double)(int32_t)*(int16_u *)v60, v54);
        v62 = insert128(insert128(xmm11, as_u64(v61), 0, 64), as_u32((float)v61), 0, 32);
        v63 = v_shuffle64x4(v_shuffle64x4(zext256_128(v56), zext256_128(v56), 0, 0, 1, 3), zext256_128(insert128(v49, as_u64(v53), 0, 64)), 4, 1, 2, 3);
        v64 = v_shuffle64x4(v_shuffle64x4(zext256_128(v57), zext256_128(v57), 0, 0, 1, 3), zext256_128(insert128(v50, as_u64(v54), 0, 64)), 4, 1, 2, 3);
        v65 = v_fconvert64to32x2(v_fmuladd64x2(v56, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v60 + 2))), v57));
        *(uint128_t *)&local_2ad8[16] = v_shuffle32x4(v_shuffle32x4(insert128(v62, v65, 64, 64), (uint128_t)v65, 0, 2, 5, 7), v62, 0, 1, 2, 4);
        v66 = v48 + (uint64_t)*(uint16_u *)(v8 + 8) * 6;
        v67 = insert128((uint128_t)*(uint32_u *)v66, *(uint16_u *)(v66 + 4), 32, 16);
        *(uint128_t *)&local_2ad8[32] = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v67, v67, 0, 1, 2, 0, 4, 5, 6, 7))), v_shuffle64x4(v63, v63, 0, 1, 2, 0), v_shuffle64x4(v64, v64, 0, 1, 2, 0)));
        if (__builtin_expect(!!(a1->f0x48d_8 == 1 && v1->f0x143_8 == 1), 0)) {
            v68 = *(uint128_t *)a3;
            v69 = *(uint128_t *)(a3 + 16);
            v70 = f32_max_x86(a2->f0x50_f32, a2->f0x54_f32);
            *(uint32_u *)&local_29e8[128] = 3;
            *(ptr_u *)local_2a08 = v1;
            local_2958 = 400;
            *(uint64_u *)&local_2948[6400] = 250;
            *(ptr_u *)&local_2a08[8] = local_2aa8;
            *(ptr_u *)&local_2a08[16] = local_29e8;
            *(uint16_u *)&local_2a08[24] = a4;
            v71 = v_fsub32x4(v69, v68);
            *(uint128_t *)local_29e8 = v68;
            v72 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
            v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
            *(v256_u *)local_2b08 = *(v256_u *)&g_149e4ec88;
            v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
            v75 = rsqrtps(v74);
            v76 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v75, v75), v74), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v75, v75);
            v77 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v74) & v_fmul32x4(v76, v74);
            *(uint128_t *)&local_29e8[16] = v_fcmp_une32x4(v77, 0) & v_fmul32x4(v76, v71);
            *(uint128_t *)&local_29e8[32] = v77;
            *(uint128_t *)&local_29e8[48] = v_shuffle32x4((uint128_t)as_u32(v70), (uint128_t)as_u32(v70), 0, 0, 0, 0);
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&local_2b08[24]))(local_2b08, local_2a08, &local_2958, v77)   != 0) {
                v78 = *(uint32_u *)&local_2948[6404];
                if (v78 == 0) {
                    v14 = 0;
                    return (v14 & 0xffffffffffffff00) | ((uint8_t)v14 & 1);
                }
                v79 = (uint64_t)v78 << 4;
                v80 = 0;
                v14 = 0;
                do {
                    v81 = (uint64_t)local_2b48 + v80;
                    v82 = (uint32_t)*(uint16_u *)(v81 + 6926) << 4;
                    *(uint128_t *)local_2b08 = *(uint128_t *)(local_2948 + ((uint32_t)*(uint16_u *)(v81 + 6924) << 4));
                    v83 = (uint32_t)*(uint16_u *)(v81 + 6928) << 4;
                    *(uint128_t *)&local_2b08[16] = *(uint128_t *)(local_2948 + v82);
                    *(uint128_t *)&local_2b08[32] = *(uint128_t *)(local_2948 + v83);
                    local_2b18 = *(uint128_t *)v51;
                    v14 = (v14 & 0xffffffffffffff00) | ((uint8_t)v14 | (uint8_t)sub_1453e75f0(a2, a3, local_2b08, &local_2b18, local_2aa8));
                    v80 = v80 + 16;
                } while (v79 != v80);
                return (v14 & 0xffffffffffffff00) | ((uint8_t)v14 & 1);
            }
        }
        local_2a38 = *(uint128_t *)v51;
        v47 = sub_1453e75f0(a2, a3, local_2ad8, &local_2a38, local_2aa8);
    }
    v14 = (uint32_t)v47;
    return (v14 & 0xffffffffffffff00) | ((uint8_t)v14 & 1);
}
