#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bb520.h"
#include "americas/src/sub_story/game/audio/audio_14017ad60.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/stats/stats_14026e850.h"
#include "americas/src/sub_story/game/system/system_140d802a0.h"
#include "americas/src/sub_story/game/physics/physics_140db6c50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f463f0.h"
#include "americas/src/sub_story/game/peds/peds_1450313f0.h"
#include "americas/src/sub_story/game/system/system_1455138c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14551d470.h"

void sub_140178600(void *a1, uint8_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) + 16;
    if (*(uint8_t *)a1 != 0) {
        sub_145031770(((struct s_145031770_0 *)(v1)), a2); return;
    }
    sub_140178de0(((struct s_140178de0_0 *)(v1)), a2); return;
}

void sub_140178620(void *a1, uint8_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) + 16;
    if ((*(uint8_t *)a1 & 1) == 0) {
        sub_140179790(((struct s_140179790_0 *)(v1)), a2); return;
    }
    sub_145033080(((struct s_145033080_0 *)(v1)), a2); return;
}

void sub_140178640(struct s_140178640_0 *a1, uint8_t a2, uint64_t a3, uint64_t a4)
{
    if (a1->f0x0_8 != 1) {
        sub_145031770(((struct s_145031770_0 *)(((char *)((void *)a1)) + 32)), a2); return;
    }
    sub_140179e90(((struct s_140179e90_0 *)(a1)), a2, 0, a4); return;
}

float sub_140178660(struct s_140179240_0 *a1, uint8_t a2)
{
    uint128_t v1;
    float v2;

    v1 = sub_140179240(a1, a2);
    v2 = as_f32((uint32_t)sub_140179240(((struct s_140179240_0 *)(((char *)((void *)a1)) + 592)), a2)) + as_f32((uint32_t)v1);
    return v2;
}

void sub_1401786a0(void *a1, uint8_t a2)
{
    uint8_t v1;
    void *v2;

    v1 = *(uint8_t *)a1;
    v2 = ((char *)(a1)) + 16;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        sub_140179240(((struct s_140179240_0 *)(v2)), a2); return;
    }
    if (v1 != 1) {
        sub_14017ad60(((struct s_14017ad60_0 *)(v2)), a2, v1 == 2); return;
    }
    sub_145033080(((struct s_145033080_0 *)(v2)), a2); return;
}

uint128_t class_14667cfd0::vf12(void *a2, void *a3)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7;

    v1 = ((char *)(a2)) + 16;
    v2 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(((char *)((void *)this)) + 944), *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v3 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(((char *)((void *)this)) + 928), *(uint128_u *)v1), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v6 = this->f0x3e0_32;
    v7 = v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))));
    *(uint128_t *)(((char *)(a3)) + 16) = *(uint128_t *)v1;
    *(uint128_t *)a3 = *(uint128_t *)a2;
    *(uint128_t *)a3 = v_fmuladd32x4(v_fneg32x4(v7), *(uint128_t *)(((char *)((void *)this)) + 912), *(uint128_u *)a3);
    return v7;
}

uint128_t class_14667cfd0::vf11(void *a2, void *a3)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7;

    v1 = ((char *)(a2)) + 16;
    v2 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(((char *)((void *)this)) + 976), *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v3 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(((char *)((void *)this)) + 960), *(uint128_u *)v1), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v6 = this->f0x3e4_32;
    v7 = v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))));
    *(uint128_t *)(((char *)(a3)) + 16) = *(uint128_t *)v1;
    *(uint128_t *)a3 = *(uint128_t *)a2;
    *(uint128_t *)a3 = v_fmuladd32x4(v_fneg32x4(v7), *(uint128_t *)(((char *)((void *)this)) + 912), *(uint128_u *)a3);
    return v7;
}

uint128_t sub_1401787d0(struct s_1401787d0_0 *a1, uint8_t a2)
{
    struct s_1401787d0_32 *v1, *v7;
    uint128_t v2, v3, v5, v6, v10, v12, v14, v15, v19, v20, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v40, v45, v46, v48, v49, v50, v51, v52, v53, v55, v56, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v78, v83,
        v88, v90;
    float v4, v41, v47;
    uint32_t v8, v37, v77, v91, v96, v98;
    void *v9, *v95, *v102;
    struct s_1401787d0_33 *v11, *v92;
    int64_t v13, v18, v21, v39, v54, v57, v79, v80, v81, v85, v93, v94, v97, v100, v101;
    uint8_t v16, v17, v42, v44;
    struct s_1401787d0_35 *v38, *v99;
    struct s_1401787d0_36 *v43;
    v256_t v82, v84, v86, v87, v89;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_1401787d0_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!(a2 == 0 && v1->f0x26c_8 != 0), 1)) {
        return 0;
    }
    v2 = *(uint32_u *)sub_1450322f0(v1);
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = a1->f0x28_f32;
    v5 = a1->f0x2c_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = (struct s_1401787d0_32 *)a1->f0x0_64;
    v8 = a1->f0xc_32;
    v9 = ((char *)((void *)v7)) + 768;
    if (__builtin_expect(!!(v8 == 0), 0)) {
        v10 = 0;
    } else {
        v11 = (struct s_1401787d0_33 *)a1->f0x10_64;
        v12 = (uint128_t)as_u32(v4 * 720.0f);
        local_148 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
        v10 = 0;
        v13 = (uint64_t)v8 << 6;
        do {
            v14 = v11->f0x28_32;
            v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
            v16 = v11->f0x34_8 + 1;
            v17 = *(uint8_t *)(*(uint64_u *)(((char *)((void *)v7)) + ((uint64_t)v16 << 3) + 784) + 473);
            v18 = ((uint64_t)(sub_145031fd0(((struct s_140233fd0_0 *)(v9)), v16)));
            v19 = *(uint128_t *)v18;
            v20 = *(uint128_t *)(v18 + 16);
            v21 = ((uint64_t)(sub_145031fd0(((struct s_140233fd0_0 *)(v9)), v17)));
            v22 = *(uint128_t *)v11;
            v23 = *(uint128_t *)(((char *)((void *)v11)) + 16);
            v24 = v_shuffle32x4(v_fmul32x4(v19, v23), 0, 0, 1, 2, 7);
            v25 = v_shuffle32x4(v_fmul32x4(v20, v22), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v27 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v28 = v_shuffle32x4(v_fmul32x4(v23, *(uint128_u *)v21), 0, 0, 1, 2, 7);
            v29 = v_shuffle32x4(v_fmul32x4(v22, *(uint128_u *)(v21 + 16)), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v31 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v32 = v11->f0x2c_32;
            v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
            v34 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v15, 0), u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)), local_148, v_fmuladd32x4(v6, v_fmin_x86_32x4(v15, 0), v_fsub32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))))));
            v10 = v_fmuladd32x4(v3, v34 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v10);
            v35 = v11->f0x30_32;
            v36 = v_fmin_x86_32x4(v_fmuladd32x4(v_fneg32x4(v34), v_shuffle32x4(v35, v35, 0, 0, 0, 0), v33), 0);
            v11->f0x2c_32 = v36;
            local_f8 = v_fsub32x4(v36, v33);
            sub_144f463f0(v9, v11, &local_f8);
            v11 = ((struct s_1401787d0_33 *)(((char *)((void *)v11)) + 64));
            v13 = v13 - 64;
        } while (v13 != 0);
    }
    v37 = a1->f0x1c_32;
    if (v37 != 0) {
        v38 = (struct s_1401787d0_35 *)a1->f0x20_64;
        local_138 = v6;
        local_118 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        local_128 = u128(0x8000000080000000, 0x8000000080000000);
        v39 = ((uint64_t)v37 << 4) + ((uint64_t)v37 << 6);
        do {
            v40 = v38->f0x40_32;
            v41 = v38->f0x4c_f32;
            v42 = v38->f0x34_8 + 1;
            v43 = ((struct s_1401787d0_34 *)(*(ptr_u *)(((char *)((void *)v7)) + ((uint64_t)v42 << 3) + 784)));
            local_148 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
            v44 = v43->f0x1d9_8;
            v45 = (uint128_t)as_u32(v4 * v38->f0x44_f32);
            v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
            v47 = v38->f0x48_f32;
            v48 = (uint128_t)as_u32(v47 * v38->f0x28_f32);
            v49 = (uint128_t)as_u32(f32_fma(v47, v4, v41));
            v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
            v51 = rcpps(v50);
            v52 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v51, v50, u128(0xbf800000bf800000, 0xbf800000bf800000))), v51, v51);
            v53 = v_fmul32x4(v52, local_138);
            v54 = ((uint64_t)(sub_145031fd0(((struct s_140233fd0_0 *)(v9)), v42)));
            v55 = *(uint128_t *)v54;
            v56 = *(uint128_t *)(v54 + 16);
            v57 = ((uint64_t)(sub_145031fd0(((struct s_140233fd0_0 *)(v9)), v44)));
            v58 = *(uint128_t *)v38;
            v59 = *(uint128_t *)(((char *)((void *)v38)) + 16);
            v60 = v_shuffle32x4(v_fmul32x4(v55, v59), 0, 0, 1, 2, 7);
            v61 = v_shuffle32x4(v_fmul32x4(v56, v58), 0, 0, 1, 2, 7);
            v62 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
            v63 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
            v64 = v_shuffle32x4(v_fmul32x4(v59, *(uint128_u *)v57), 0, 0, 1, 2, 7);
            v65 = v_shuffle32x4(v_fmul32x4(v58, *(uint128_u *)(v57 + 16)), 0, 0, 1, 2, 7);
            v66 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
            v67 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
            v68 = v38->f0x30_32;
            v69 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
            v70 = v38->f0x2c_32;
            v71 = v_shuffle32x4(v70, v70, 0, 0, 0, 0);
            v72 = rcpps(v69);
            v73 = v_fmuladd32x4(v71, v53, v_fsub32x4(v_fadd32x4(v_fmuladd32x4(v52, v_shuffle32x4(v48, v48, 0, 0, 0, 0), local_148), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7)))), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7)))));
            v74 = v_fadd32x4(v53, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v72, v69, u128(0xbf800000bf800000, 0xbf800000bf800000))), v72, v72));
            v10 = v_fmuladd32x4(v3, v73 & local_118, v10);
            v75 = rcpps(v74);
            v76 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v75, v74, u128(0xbf800000bf800000, 0xbf800000bf800000)), v75, v_fneg32x4(v75)), v73, v71), v46 ^ local_128), v46);
            v38->f0x2c_32 = v76;
            local_108 = v_fsub32x4(v76, v71);
            sub_144f463f0(v9, v38, &local_108);
            v38 = ((struct s_1401787d0_33 *)(((char *)((void *)v38)) + 80));
            v39 = v39 - 80;
        } while (v39 != 0);
    }
    if (a2 == 0) {
        return v10;
    }
    v77 = v7->f0x414_32;
    if (v77 != 0) {
        v78 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
        v79 = (uint64_t)v77 + 0x1fffffffffffffff;
        v80 = v79 & 0x1fffffffffffffff;
        v81 = v80 - ((uint32_t)v79 & 3) + 4;
        v82 = v_shuffle64x4(zext256_64(v80), zext256_64(v80), 0, 0, 0, 0);
        v83 = trunc128_256(v82) | u128(0x8000000000000000, 0x8000000000000000);
        v84 = or256(v82, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v85 = 0;
        do {
            v86 = v_shuffle64x4(zext256_64(v85), zext256_64(v85), 0, 0, 0, 0);
            if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v86) ^ u128(0x8000000000000000, 0x8000000000000000), v83) & 1) != 0) {
                *(uint32_u *)(*(uint64_u *)(((char *)((void *)v7)) + (v85 << 3) + 1048) + 904) = 0;
            }
            v87 = or256(v86, v256(0x3, 0x2, 0x1, 0x0));
            v88 = v_sgt64x2(trunc128_256(v87) ^ u128(0x8000000000000000, 0x8000000000000000), v83);
            if (((uint8_t)((v_shuffle32x4(v88, v88, 2, 2, 2, 2) ^ v78) >> 32) & 1) != 0) {
                *(uint32_u *)(*(uint64_u *)(((char *)((void *)v7)) + (v85 << 3) + 1056) + 904) = 0;
            }
            v89 = v_sgt64x4(xor256(v87, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v84);
            v90 = extract64_256(v89, 128);
            if (((uint8_t)((v_shuffle64x2(v90, v90, 0, 0) ^ v78) >> 64) & 1) != 0) {
                *(uint32_u *)(*(uint64_u *)(((char *)((void *)v7)) + (v85 << 3) + 1064) + 904) = 0;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v89, 128), extract128_256(v89, 128), 2, 2, 2, 2) ^ v78) >> 96) & 1) != 0) {
                *(uint32_u *)(*(uint64_u *)(((char *)((void *)v7)) + (v85 << 3) + 1072) + 904) = 0;
            }
            v85 = v85 + 4;
        } while (v81 != v85);
    }
    v91 = a1->f0xc_32;
    if (v91 != 0) {
        v92 = (struct s_1401787d0_33 *)a1->f0x10_64;
        v93 = (uint64_t)v91 << 6;
        v94 = 0;
        do {
            v95 = ((char *)((void *)v92)) + v94;
            if (*(uint8_t *)(((char *)(v95)) + 53) == 0) {
                v96 = *(uint32_u *)(((char *)(v95)) + 44);
            } else {
                v96 = *(uint32_u *)(((char *)(v95)) + 44);
                v97 = *(uint64_u *)(((char *)((void *)v7)) + ((uint64_t)*(uint8_t *)(((char *)(v95)) + 52) << 3) + 1048) + 904;
                *(float_u *)v97 = as_f32(v96 & 0x7fffffff) + *(float_u *)v97;
            }
            v94 = v94 + 64;
            *(uint32_u *)*(uint64_u *)(((char *)(v95)) + 32) = v96;
        } while (v93 != v94);
    }
    v98 = a1->f0x1c_32;
    if (v98 != 0) {
        v100 = ((uint64_t)v98 << 4) + ((uint64_t)v98 << 6);
        v99 = (struct s_1401787d0_35 *)a1->f0x20_64;
        v101 = 0;
        do {
            v102 = ((char *)((void *)v99)) + v101;
            v101 = v101 + 80;
            *(uint32_u *)*(uint64_u *)(((char *)(v102)) + 32) = *(uint32_u *)(((char *)(v102)) + 44);
        } while (v100 != v101);
    }
    return v10;
}

float sub_140178de0(struct s_140178de0_0 *a1, uint8_t a2)
{
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_140178de0_32 *v1;
    struct s_140178de0_33 *v2;
    bool v3, v11, v35, v57;
    uint128_t v4, v7, v8, v9, v10, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24, v25, v27, v28, v29,
        v30, v31, v37, v38, v40, v41, v43, v44, v46, v47, v48, v50, v51, v52, v58, v59;
    void *v5, *v6, *v12, *v13;
    uint32_t v23;
    int8_t v26, v45;
    float v32, v33, v34, v36, v39, v49, v53, v54, v55, v56;
    uint8_t v42, v60;
    uint128_t local_d8;
    uint8_t local_c8[32];

    v1 = (struct s_140178de0_32 *)a1->f0x0_64;
    v2 = (struct s_140178de0_33 *)a1->f0x8_64;
    v3 = v1 == NULL;
    if (v3) {
        v4 = 0;
    } else {
        if ((v1->f0x26e_8 & 2) != 0) {
            v5 = (void *)sub_145031fd0(((struct s_140233fd0_0 *)(((char *)((void *)v1)) + 768)), a1->f0xc8_8);
            v6 = ((char *)(v5)) + 16;
        } else {
            v5 = ((char *)((void *)v1)) + 208;
            v6 = ((char *)((void *)v1)) + 224;
        }
        xmm9 = *(uint128_t *)v5;
        xmm8 = *(uint128_t *)v6;
        v7 = v_shuffle32x4(v_fmul32x4(xmm9, *(uint128_u *)(((char *)((void *)a1)) + 16)), 0, 0, 1, 2, 7);
        v8 = v_shuffle32x4(v_fmul32x4(xmm8, *(uint128_u *)(((char *)((void *)a1)) + 32)), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v4 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    }
    v11 = v2 == NULL;
    if (!v11) {
        if ((v2->f0x26e_8 & 2) != 0) {
            v12 = (void *)sub_145031fd0(((struct s_140233fd0_0 *)(((char *)((void *)v2)) + 768)), a1->f0xc9_8);
            v13 = ((char *)(v12)) + 16;
        } else {
            v12 = ((char *)((void *)v2)) + 208;
            v13 = ((char *)((void *)v2)) + 224;
        }
        xmm7 = *(uint128_t *)v12;
        xmm6 = *(uint128_t *)v13;
        v14 = v_shuffle32x4(v_fmul32x4(xmm7, *(uint128_u *)(((char *)((void *)a1)) + 80)), 0, 0, 1, 2, 7);
        v15 = v_shuffle32x4(v_fmul32x4(xmm6, *(uint128_u *)(((char *)((void *)a1)) + 96)), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v4 = v_fadd32x4(v_fadd32x4(v4, v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))), v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
    }
    v18 = a1->f0xa0_32;
    v19 = a1->f0xb0_32;
    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    v21 = v_fmax_x86_32x4(v_fmuladd32x4(v_fsub32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v4), *(uint128_u *)(((char *)((void *)a1)) + 144), v20), 0);
    *(uint128_t *)&a1->f0xb0_32 = v_shuffle32x4(v21, *(uint128_u *)&a1->f0xb0_32, 0, 5, 6, 7);
    if (a2 != 0) {
        *(uint128_t *)a1->f0xc0_64 = *(uint128_t *)&a1->f0xb0_32;
    }
    v22 = v_fsub32x4(v21, v20);
    if (v3) {
        v23 = 0;
    } else {
        v24 = v_fmul32x4(v22, *(uint128_u *)(((char *)((void *)a1)) + 48));
        v25 = v_fmul32x4(v22, *(uint128_u *)(((char *)((void *)a1)) + 64));
        v26 = v1->f0x26e_8;
        v27 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
        v28 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v30 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
        v33 = as_f32(rsqrtss(as_u32(v32)));
        v34 = f32_fma(f32_fma(-0.5f, v33 * v33 * v32, 0.5f), v33, v33) * v32;
        v35 = 1.1754944e-38f <= v32;
        v36 = as_f32(rsqrtss((uint32_t)v31));
        v37 = insert128(v31, as_u32(f32_fma(f32_fma(-0.5f, v36 * v36 * as_f32((uint32_t)v31), 0.5f), v36, v36) * as_f32((uint32_t)v31)), 0, 32);
        v38 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v31)), 0, 32);
        v39 = as_f32((uint32_t)(v38 & v37));
        if (v26 >= 0) {
            v40 = v_fadd32x4(xmm9, v24);
            v41 = v_fadd32x4(xmm8, v25);
            if ((v26 & 2) != 0) {
                *(uint128_t *)local_c8 = v40;
                v42 = a1->f0xc8_8;
                *(uint128_t *)&local_c8[16] = v41;
                sub_145032800(((struct s_140233fd0_0 *)(((char *)((void *)v1)) + 768)), v42, local_c8);
            } else {
                *(uint128_t *)local_c8 = v40;
                VCALL(v1, 7)(v1, local_c8, v37, v38);
                local_d8 = v41;
                VCALL(v1, 8)(v1, &local_d8);
            }
        }
        v23 = as_u32(v39 + as_f32((uint32_t)-(int32_t)v35 & as_u32(v34)));
    }
    if (v11) {
        return as_f32(v23);
    }
    v43 = v_fmul32x4(v22, *(uint128_u *)(((char *)((void *)a1)) + 112));
    v44 = v_fmul32x4(v22, *(uint128_u *)(((char *)((void *)a1)) + 128));
    v45 = v2->f0x26e_8;
    v46 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v49 = as_f32(rsqrtss((uint32_t)v48));
    v50 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v48)), 0, 32) & insert128(v48, as_u32(f32_fma(f32_fma(-0.5f, v49 * v49 * as_f32((uint32_t)v48), 0.5f), v49, v49) * as_f32((uint32_t)v48)), 0, 32);
    v51 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v53 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)));
    v54 = as_f32(rsqrtss(as_u32(v53)));
    v55 = as_f32((uint32_t)v50) + as_f32(v23);
    v56 = f32_fma(f32_fma(-0.5f, v54 * v54 * v53, 0.5f), v54, v54) * v53;
    v57 = 1.1754944e-38f <= v53;
    if (v45 >= 0) {
        v58 = v_fadd32x4(v43, xmm7);
        v59 = v_fadd32x4(v44, xmm6);
        if ((v45 & 2) != 0) {
            v60 = a1->f0xc9_8;
            *(uint128_t *)local_c8 = v58;
            *(uint128_t *)&local_c8[16] = v59;
            sub_145032800(((struct s_140233fd0_0 *)(((char *)((void *)v2)) + 768)), v60, local_c8);
        } else {
            *(uint128_t *)local_c8 = v58;
            VCALL(v2, 7)(v2, local_c8, v44, v50);
            local_d8 = v59;
            VCALL(v2, 8)(v2, &local_d8);
        }
    }
    return v55 + as_f32((uint32_t)-(int32_t)v57 & as_u32(v56));
}

void sub_1401791d0(void *a1, uint64_t a2, void *a3, uint32_t a4)
{
    uint64_t v1;
    struct s_14026e850_1 *v2;
    uint128_t local_18;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
    if (*(uint16_u *)(v1 + 8) == (uint16_t)(a2 >> 16)) {
        v2 = ((struct s_14002cd70_0 *)(*(ptr_u *)v1));
        if (v2 != NULL) {
            local_18 = *(uint128_t *)a1;
            sub_14026e850(a3, v2, a2, ((uint64_t)(&local_18)), a4);
            return;
        }
    }
    *(uint128_t *)a3 = 0;
    return;
}

float sub_140179240(struct s_140179240_0 *a1, uint8_t a2)
{
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_140179240_33 *v1;
    struct s_140179240_34 *v2;
    bool v3, v13, v46, v68;
    uint128_t v4, v7, v8, v9, v10, v11, v12, v16, v17, v18, v19, v20, v21, v23, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v36, v37, v38, v39, v40, v41, v42, v48, v49, v51, v52, v55, v56, v57, v58,
        v59, v61, v62, v63, v69, v70;
    struct s_140179240_32 *v5, *v14;
    struct s_140179240_35 *v6;
    struct s_140179240_36 *v15;
    void *v22;
    uint8_t v24, v53, v71;
    uint32_t v34;
    int8_t v35, v54;
    float v43, v44, v45, v47, v50, v60, v64, v65, v66, v67;
    uint128_t local_f8;
    uint8_t local_e8[32];

    v1 = (struct s_140179240_33 *)a1->f0x0_64;
    v2 = (struct s_140179240_34 *)a1->f0x8_64;
    v3 = v1 == NULL;
    if (__builtin_expect(!!(v3), 0)) {
        v4 = 0;
    } else {
        if ((v1->f0x26e_8 & 2) == 0) {
            v5 = ((struct s_140005a50_0 *)(((char *)((void *)v1)) + 208));
            v6 = ((struct s_140005a50_0 *)(((char *)((void *)v1)) + 224));
        } else {
            v5 = (struct s_140179240_32 *)sub_145031fd0(((struct s_140233fd0_0 *)(((char *)((void *)v1)) + 768)), a1->f0x240_8);
            v6 = ((struct s_140005a50_0 *)(((char *)((void *)v5)) + 16));
        }
        v7 = v5->f0x0_32;
        v8 = v5->f0x4_32;
        v9 = v5->f0x8_32;
        v10 = v6->f0x0_32;
        v11 = v6->f0x4_32;
        v12 = v6->f0x8_32;
        v4 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 96), v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 80), v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 64), v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 48), v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 32), v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 16)))))));
        xmm9 = *(uint128_t *)v5;
        xmm8 = *(uint128_t *)v6;
    }
    v13 = v2 == NULL;
    if (!v13) {
        if (__builtin_expect(!!((v2->f0x26e_8 & 2) == 0), 0)) {
            v14 = ((struct s_140005a50_0 *)(((char *)((void *)v2)) + 208));
            v15 = ((struct s_140005a50_0 *)(((char *)((void *)v2)) + 224));
        } else {
            v14 = (struct s_140179240_32 *)sub_145031fd0(((struct s_140233fd0_0 *)(((char *)((void *)v2)) + 768)), a1->f0x241_8);
            v15 = ((struct s_140005a50_0 *)(((char *)((void *)v14)) + 16));
        }
        v16 = v14->f0x0_32;
        v17 = v14->f0x4_32;
        v18 = v14->f0x8_32;
        v19 = v15->f0x0_32;
        v20 = v15->f0x4_32;
        v21 = v15->f0x8_32;
        v4 = v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 288), v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 272), v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 256), v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 240), v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 224), v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 208), v4))))));
        xmm7 = *(uint128_t *)v14;
        xmm6 = *(uint128_t *)v15;
    }
    v22 = ((char *)((void *)a1)) + 512;
    v23 = *(uint128_t *)v22;
    v24 = a1->f0x242_8;
    if ((v24 & 2) != 0) {
        v25 = (uint32_t)v23;
        v4 = v_fmuladd32x4(v_shuffle32x4(v23, v23, 2, 2, 6, 6), *(uint128_u *)(((char *)((void *)a1)) + 480), v_fmuladd32x4(v_shuffle32x4(v23, v23, 1, 1, 5, 5), *(uint128_u *)(((char *)((void *)a1)) + 464), v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 448), v4)));
    }
    v26 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 496), v4);
    v27 = (uint32_t)v26;
    v28 = v_fmuladd32x4(v_shuffle32x4(v26, v26, 2, 2, 6, 6), *(uint128_u *)(((char *)((void *)a1)) + 432), v_fmuladd32x4(v_shuffle32x4(v26, v26, 1, 1, 5, 5), *(uint128_u *)(((char *)((void *)a1)) + 416), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 400))));
    if ((v24 & 1) == 0) {
        v29 = v_fadd32x4(v23, v28);
    } else {
        v29 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v23, v28), *(uint128_u *)(((char *)((void *)a1)) + 544)), *(uint128_u *)(((char *)((void *)a1)) + 560));
        v28 = v_fsub32x4(v29, v23);
    }
    *(uint128_t *)v22 = v29;
    if (a2 != 0) {
        *(uint128_t *)a1->f0x210_64 = *(uint128_t *)v22;
    }
    v30 = (uint32_t)v28;
    v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
    v32 = v_shuffle32x4(v28, v28, 1, 1, 5, 5);
    v33 = v_shuffle32x4(v28, v28, 2, 2, 6, 6);
    if (v3) {
        v34 = 0;
    } else {
        v35 = v1->f0x26e_8;
        v36 = v_fmuladd32x4(v33, *(uint128_u *)(((char *)((void *)a1)) + 144), v_fmuladd32x4(v32, *(uint128_u *)(((char *)((void *)a1)) + 128), v_fmul32x4(v31, *(uint128_u *)(((char *)((void *)a1)) + 112))));
        v37 = v_fmuladd32x4(v33, *(uint128_u *)(((char *)((void *)a1)) + 192), v_fmuladd32x4(v32, *(uint128_u *)(((char *)((void *)a1)) + 176), v_fmul32x4(v31, *(uint128_u *)(((char *)((void *)a1)) + 160))));
        v38 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
        v39 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
        v40 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v41 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v43 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)));
        v44 = as_f32(rsqrtss(as_u32(v43)));
        v45 = f32_fma(f32_fma(-0.5f, v44 * v44 * v43, 0.5f), v44, v44) * v43;
        v46 = 1.1754944e-38f <= v43;
        v47 = as_f32(rsqrtss((uint32_t)v42));
        v48 = insert128(v42, as_u32(f32_fma(f32_fma(-0.5f, v47 * v47 * as_f32((uint32_t)v42), 0.5f), v47, v47) * as_f32((uint32_t)v42)), 0, 32);
        v49 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v42)), 0, 32);
        v50 = as_f32((uint32_t)(v49 & v48));
        if (v35 >= 0) {
            v51 = v_fadd32x4(xmm9, v36);
            v52 = v_fadd32x4(xmm8, v37);
            if (__builtin_expect(!!((v35 & 2) == 0), 0)) {
                *(uint128_t *)local_e8 = v51;
                VCALL(v1, 7)(v1, local_e8, v48, v49);
                local_f8 = v52;
                VCALL(v1, 8)(v1, &local_f8);
            } else {
                *(uint128_t *)local_e8 = v51;
                v53 = a1->f0x240_8;
                *(uint128_t *)&local_e8[16] = v52;
                sub_145032800(((struct s_140233fd0_0 *)(((char *)((void *)v1)) + 768)), v53, local_e8);
            }
        }
        v34 = as_u32(v50 + as_f32((uint32_t)-(int32_t)v46 & as_u32(v45)));
    }
    if (__builtin_expect(!!(v13), 0)) {
        return as_f32(v34);
    }
    v54 = v2->f0x26e_8;
    v55 = v_fmuladd32x4(v33, *(uint128_u *)(((char *)((void *)a1)) + 336), v_fmuladd32x4(v32, *(uint128_u *)(((char *)((void *)a1)) + 320), v_fmul32x4(v31, *(uint128_u *)(((char *)((void *)a1)) + 304))));
    v56 = v_fmuladd32x4(v33, *(uint128_u *)(((char *)((void *)a1)) + 384), v_fmuladd32x4(v32, *(uint128_u *)(((char *)((void *)a1)) + 368), v_fmul32x4(v31, *(uint128_u *)(((char *)((void *)a1)) + 352))));
    v57 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v60 = as_f32(rsqrtss((uint32_t)v59));
    v61 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v59)), 0, 32) & insert128(v59, as_u32(f32_fma(f32_fma(-0.5f, v60 * v60 * as_f32((uint32_t)v59), 0.5f), v60, v60) * as_f32((uint32_t)v59)), 0, 32);
    v62 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
    v64 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7)));
    v65 = as_f32(rsqrtss(as_u32(v64)));
    v66 = as_f32((uint32_t)v61) + as_f32(v34);
    v67 = f32_fma(f32_fma(-0.5f, v65 * v65 * v64, 0.5f), v65, v65) * v64;
    v68 = 1.1754944e-38f <= v64;
    if (v54 >= 0) {
        v69 = v_fadd32x4(v55, xmm7);
        v70 = v_fadd32x4(v56, xmm6);
        if (__builtin_expect(!!((v54 & 2) == 0), 0)) {
            *(uint128_t *)local_e8 = v69;
            VCALL(v2, 7)(v2, local_e8, v56, v61);
            local_f8 = v70;
            VCALL(v2, 8)(v2, &local_f8);
        } else {
            v71 = a1->f0x241_8;
            *(uint128_t *)local_e8 = v69;
            *(uint128_t *)&local_e8[16] = v70;
            sub_145032800(((struct s_140233fd0_0 *)(((char *)((void *)v2)) + 768)), v71, local_e8);
        }
    }
    return v66 + as_f32((uint32_t)-(int32_t)v68 & as_u32(v67));
}

float sub_140179790(struct s_140179790_0 *a1, uint8_t a2)
{
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_140179790_32 *v1;
    struct s_140179790_33 *v2;
    bool v3, v9, v52, v74;
    uint128_t v4, v7, v8, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v35, v36, v37, v38, v39, v41, v42, v44, v45, v46, v47, v48, v54, v55, v57,
        v58, v60, v61, v63, v64, v65, v67, v68, v69, v75, v76;
    void *v5, *v6, *v10, *v11, *v23, *v34;
    uint8_t v14, v59, v77;
    uint32_t v40;
    uint8_t v43, v62;
    float v49, v50, v51, v53, v56, v66, v70, v71, v72, v73;
    uint128_t local_d8;
    uint8_t local_c8[32];

    v1 = (struct s_140179790_32 *)a1->f0x0_64;
    v2 = (struct s_140179790_33 *)a1->f0x8_64;
    v3 = v1 == NULL;
    if (__builtin_expect(!!(v3), 0)) {
        v4 = 0;
    } else {
        if (__builtin_expect(!!((v1->f0x26e_8 & 2) == 0), 0)) {
            v5 = ((char *)((void *)v1)) + 224;
            v6 = ((char *)((void *)v1)) + 208;
        } else {
            v6 = (void *)sub_145031fd0(((struct s_140233fd0_0 *)(((char *)((void *)v1)) + 768)), a1->f0x198_8);
            v5 = ((char *)(v6)) + 16;
        }
        xmm8 = *(uint128_t *)v5;
        v7 = v_shuffle32x4(v_fmul32x4(xmm8, *(uint128_u *)(((char *)((void *)a1)) + 16)), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v4 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        xmm9 = *(uint128_t *)v6;
    }
    v9 = v2 == NULL;
    if (__builtin_expect(!!(!v9), 1)) {
        if (__builtin_expect(!!((v2->f0x26e_8 & 2) == 0), 0)) {
            v10 = ((char *)((void *)v2)) + 224;
            v11 = ((char *)((void *)v2)) + 208;
        } else {
            v11 = (void *)sub_145031fd0(((struct s_140233fd0_0 *)(((char *)((void *)v2)) + 768)), a1->f0x199_8);
            v10 = ((char *)(v11)) + 16;
        }
        xmm6 = *(uint128_t *)v10;
        v12 = v_shuffle32x4(v_fmul32x4(xmm6, *(uint128_u *)(((char *)((void *)a1)) + 64)), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v4 = v_fadd32x4(v4, v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
        xmm7 = *(uint128_t *)v11;
    }
    v14 = a1->f0xa8_8;
    if (__builtin_expect(!!(v14 != 2), 0)) {
        if (v14 != 0) {
            v15 = u128(0xbf800000bf800000, 0xbf800000bf800000);
        } else {
            v15 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        }
        v16 = *(uint128_t *)&a1->f0xd0_32;
        v17 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v16), *(uint128_u *)(((char *)((void *)a1)) + 240), v_fneg32x4(v_fmul32x4(v4, v15))), *(uint128_u *)(((char *)((void *)a1)) + 192)), *(uint128_u *)(((char *)((void *)a1)) + 176), v16), 0), *(uint128_u *)(((char *)((void *)a1)) + 224));
        *(uint128_t *)&a1->f0xd0_32 = v17;
        v18 = v_fmul32x4(v_fsub32x4(v17, v16), v15);
        if (v3) {
            v4 = 0;
        } else {
            xmm8 = v_fmuladd32x4(v18, *(uint128_u *)(((char *)((void *)a1)) + 48), xmm8);
            v19 = v_shuffle32x4(v_fmul32x4(xmm8, *(uint128_u *)(((char *)((void *)a1)) + 16)), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v4 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            xmm9 = v_fmuladd32x4(v18, *(uint128_u *)(((char *)((void *)a1)) + 32), xmm9);
        }
        if (!v9) {
            xmm6 = v_fmuladd32x4(v18, *(uint128_u *)(((char *)((void *)a1)) + 96), xmm6);
            v21 = v_shuffle32x4(v_fmul32x4(xmm6, *(uint128_u *)(((char *)((void *)a1)) + 64)), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v4 = v_fadd32x4(v4, v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
            xmm7 = v_fmuladd32x4(v18, *(uint128_u *)(((char *)((void *)a1)) + 80), xmm7);
        }
    }
    v23 = ((char *)((void *)a1)) + 384;
    v24 = *(uint128_t *)v23;
    if ((v_fcmp_une32x4(v24, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v25 = v_fsub32x4(v4, *(uint128_u *)(((char *)((void *)a1)) + 288));
        v26 = *(uint128_t *)&a1->f0x160_32;
        v27 = *(uint128_t *)(((char *)((void *)a1)) + 368);
        v28 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v26, v24, v_fadd32x4(v_fmax_x86_32x4(v_fsub32x4(v25, *(uint128_u *)(((char *)((void *)a1)) + 320)), 0), v_fmin_x86_32x4(v_fsub32x4(v25, *(uint128_u *)(((char *)((void *)a1)) + 304)), 0)))), *(uint128_u *)(((char *)((void *)a1)) + 272), v26), v27 ^ u128(0x8000000080000000, 0x8000000080000000)), v27);
        *(uint128_t *)&a1->f0x160_32 = v28;
        v29 = v_fsub32x4(v28, v26);
        if (v1 != NULL) {
            xmm8 = v_fmuladd32x4(v29, *(uint128_u *)(((char *)((void *)a1)) + 48), xmm8);
            v30 = v_shuffle32x4(v_fmul32x4(xmm8, *(uint128_u *)(((char *)((void *)a1)) + 16)), 0, 0, 1, 2, 7);
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v4 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            xmm9 = v_fmuladd32x4(v29, *(uint128_u *)(((char *)((void *)a1)) + 32), xmm9);
        } else {
            v4 = 0;
        }
        if (!v9) {
            xmm6 = v_fmuladd32x4(v29, *(uint128_u *)(((char *)((void *)a1)) + 96), xmm6);
            v32 = v_shuffle32x4(v_fmul32x4(xmm6, *(uint128_u *)(((char *)((void *)a1)) + 64)), 0, 0, 1, 2, 7);
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v4 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)), v4);
            xmm7 = v_fmuladd32x4(v29, *(uint128_u *)(((char *)((void *)a1)) + 80), xmm7);
        }
    }
    v34 = ((char *)((void *)a1)) + 144;
    v35 = *(uint128_t *)v34;
    v36 = v_fmax_x86_32x4(v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v4 ^ u128(0x8000000080000000, 0x8000000080000000), v4, 0, 4, 1, 5), *(uint128_u *)(((char *)((void *)a1)) + 128)), *(uint128_u *)(((char *)((void *)a1)) + 112), v35), 0);
    v37 = v_fsub32x4(v36, v35);
    *(uint128_t *)v34 = v36;
    if (a2 != 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(0, v36)) & 3) == 0) {
            v36 = 0;
        }
        *(uint128_t *)a1->f0xa0_64 = v36;
        if (a1->f0xa8_8 != 2) {
            *(uint32_u *)a1->f0x100_64 = a1->f0xd0_32;
        }
        if ((v_fcmp_une32x4(0, *(uint128_u *)v23) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            *(uint32_u *)a1->f0x190_64 = a1->f0x160_32;
        }
    }
    v38 = (uint32_t)v_fsub32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
    if (v3) {
        v40 = 0;
    } else {
        v41 = v_fmul32x4(v39, *(uint128_u *)(((char *)((void *)a1)) + 32));
        v42 = v_fmul32x4(v39, *(uint128_u *)(((char *)((void *)a1)) + 48));
        v43 = v1->f0x26e_8;
        v44 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
        v45 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
        v46 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v47 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
        v49 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)));
        v50 = as_f32(rsqrtss(as_u32(v49)));
        v51 = f32_fma(f32_fma(-0.5f, v50 * v50 * v49, 0.5f), v50, v50) * v49;
        v52 = 1.1754944e-38f <= v49;
        v53 = as_f32(rsqrtss((uint32_t)v48));
        v54 = insert128(v48, as_u32(f32_fma(f32_fma(-0.5f, v53 * v53 * as_f32((uint32_t)v48), 0.5f), v53, v53) * as_f32((uint32_t)v48)), 0, 32);
        v55 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v48)), 0, 32);
        v56 = as_f32((uint32_t)(v55 & v54));
        if (v43 >= 0) {
            v57 = v_fadd32x4(xmm9, v41);
            v58 = v_fadd32x4(xmm8, v42);
            if (__builtin_expect(!!((v43 & 2) == 0), 0)) {
                *(uint128_t *)local_c8 = v57;
                VCALL(v1, 7)(v1, local_c8, v54, v55);
                local_d8 = v58;
                VCALL(v1, 8)(v1, &local_d8);
            } else {
                v59 = a1->f0x198_8;
                *(uint128_t *)local_c8 = v57;
                *(uint128_t *)&local_c8[16] = v58;
                sub_145032800(((struct s_140233fd0_0 *)(((char *)((void *)v1)) + 768)), v59, local_c8);
            }
        }
        v40 = as_u32(v56 + as_f32((uint32_t)-(int32_t)v52 & as_u32(v51)));
    }
    if (v9) {
        return as_f32(v40);
    }
    v60 = v_fmul32x4(v39, *(uint128_u *)(((char *)((void *)a1)) + 80));
    v61 = v_fmul32x4(v39, *(uint128_u *)(((char *)((void *)a1)) + 96));
    v62 = v2->f0x26e_8;
    v63 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
    v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
    v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
    v66 = as_f32(rsqrtss((uint32_t)v65));
    v67 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v65)), 0, 32) & insert128(v65, as_u32(f32_fma(f32_fma(-0.5f, v66 * v66 * as_f32((uint32_t)v65), 0.5f), v66, v66) * as_f32((uint32_t)v65)), 0, 32);
    v68 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
    v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
    v70 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7)));
    v71 = as_f32(rsqrtss(as_u32(v70)));
    v72 = as_f32((uint32_t)v67) + as_f32(v40);
    v73 = f32_fma(f32_fma(-0.5f, v71 * v71 * v70, 0.5f), v71, v71) * v70;
    v74 = 1.1754944e-38f <= v70;
    if (v62 >= 0) {
        v75 = v_fadd32x4(v60, xmm7);
        v76 = v_fadd32x4(v61, xmm6);
        if (__builtin_expect(!!((v62 & 2) == 0), 0)) {
            *(uint128_t *)local_c8 = v75;
            VCALL(v2, 7)(v2, local_c8, v61, v67);
            local_d8 = v76;
            VCALL(v2, 8)(v2, &local_d8);
        } else {
            *(uint128_t *)local_c8 = v75;
            v77 = a1->f0x199_8;
            *(uint128_t *)&local_c8[16] = v76;
            sub_145032800(((struct s_140233fd0_0 *)(((char *)((void *)v2)) + 768)), v77, local_c8);
        }
    }
    return v72 + as_f32((uint32_t)-(int32_t)v74 & as_u32(v73));
}

__regs_t sub_140179da0(void *a1, uint8_t a2)
{
    uint128_t v1, v5, v7;
    uint64_t v2, v4, v6;
    uint8_t v3;

    v1 = ((float (*)(FD_ANYARGS))sub_145032b50)(((char *)(a1)) + 16, a2,   &v2);
    v3 = *(uint8_t *)a1;
    if ((v3 & 1) == 0) {
        v4 = (v2 & 0xffffffffffffff00) | v3;
    } else {
        v5 = ((float (*)(FD_ANYARGS))sub_14017ad60)(((char *)(a1)) + 416, a2, 0,   &v6);
        v4 = (v6 & 0xffffffffffffff00) | *(uint8_t *)a1;
        v1 = insert128(v5, as_u32(as_f32((uint32_t)v5) + as_f32((uint32_t)v1)), 0, 32);
    }
    if (__builtin_expect(!!(((uint8_t)v4 & 2) != 0), 0)) {
        ((uint64_t (*)(FD_ANYARGS))sub_140179e80)((((uint8_t)v4 & 1) == 0 ? (uint64_t)a1 : (uint64_t)a1 + 208) + 416, a2,   &v4,   &v7);
        v1 = insert128(v7, as_u32(as_f32((uint32_t)v7) + as_f32((uint32_t)v1)), 0, 32);
    }
    return __regs(  v4,   v1);
}

void sub_140179e20(struct s_140179e20_0 *a1, uint8_t a2)
{
    uint8_t v1, v2;

    v1 = a1->f0x8_8;
    v2 = v1;
    if ((v1 & 2) != 0) {
        sub_145033080(((struct s_145033080_0 *)(((char *)((void *)a1)) + 16)), a2);
        v2 = a1->f0x8_8;
    }
    if (__builtin_expect(!!((v2 & 4) != 0), 0)) {
        sub_145033080(((struct s_145033080_0 *)(((char *)((void *)a1)) + 256)), a2);
    }
    return;
}

uint64_t sub_140179e80(struct s_140179240_0 *a1, uint8_t a2)
{
    return sub_140179240(a1, a2);
}

void sub_140179e90(struct s_140179e90_0 *a1, uint8_t a2, uint8_t a3, uint64_t a4)
{
    uint64_t v1, v3, v27, v38, v48, v49, v211, v215;
    uint128_t v2, v5, v17, v18, v22, v29, v50, v52, v53, v55, v57, v59, v61, v62, v64, v65, v66, v67,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86,
        v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104,
        v105, v106, v107, v108, v109, v110, v111, v113, v114, v115, v116, v117, v118, v119, v120, v121,
        v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137,
        v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153,
        v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v165, v166, v167, v168, v169, v170,
        v171, v172, v174, v175, v176, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188,
        v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204,
        v205, v206, v207, v208, v209, v210, v212, v214, v216;
    struct s_140179e90_32 *v4, *v47;
    struct s_140179e90_33 *v6;
    struct s_140179e90_34 *v7, *v32, *v217;
    int8_t v8, v9, v13, v21, v26, v31, v39, v45, v112;
    uint32_t v10, v11, v15, v25, v30, v33, v34, v41, v42;
    bool v12, v63;
    struct s_140179e90_35 *v14, *v40, *v218;
    struct s_140179e90_36 *v16, *v37;
    void *v19, *v20, *v23, *v24, *v28, *v46, *v54, *v56, *v58, *v164, *v173, *v177, *v213;
    int8_t v35, v43, v219, v220;
    struct s_145032800_0 *v36;
    struct s_145032800_0 *v44;
    uint16_t v51, v60;
    uint8_t local_1c4[4];
    uint8_t local_1be;
    uint8_t local_1bd;
    uint32_t local_1bc;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint8_t local_1a8[32];
    uint8_t local_188[160];

    v1 = a1->f0x28_64;
    local_1bd = a3;
    local_1be = a2;
    *(uint128_t *)&local_188[80] = 0;
    *(uint128_t *)&local_188[64] = 0;
    if (v1 != 0) {
        v2 = *(uint32_u *)sub_1450322f0(((void *)(v1)));
        *(uint128_t *)&local_188[64] = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
        a4 = __clobbered_r9;
    }
    v3 = a1->f0x30_64;
    if (v3 == 0) {
        v4 = NULL;
    } else {
        v5 = *(uint32_u *)sub_1450322f0(((void *)(v3)));
        v4 = (struct s_140179e90_32 *)a1->f0x30_64;
        *(uint128_t *)&local_188[80] = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        a4 = __clobbered_r9;
    }
    v6 = (struct s_140179e90_33 *)a1->f0x38_64;
    v7 = (struct s_140179e90_34 *)a1->f0x8_64;
    v8 = v6->f0x18e_8;
    v9 = v6->f0x18f_8;
    v10 = v8 == 255 ? 0 : (uint32_t)v8;
    v11 = v9 == 255 ? 0 : (uint32_t)v9;
    v12 = v7 == NULL;
    if (v12) {
        v13 = 0;
    } else {
        v13 = ((uint8_t)v10 == 0) & *(uint8_t *)(v7->f0x420_64 + ((uint32_t)((uint64_t)v6->f0x194_16 * 9) << 4) + 12);
    }
    v14 = (struct s_140179e90_35 *)a1->f0x10_64;
    if (v14 == NULL) {
        *(uint32_u *)local_1c4 = 0;
    } else {
        v15 = (a4 & 0xffffffffffffff00) | (((uint8_t)v11 == 0) & *(uint8_t *)(v14->f0x420_64 + ((uint32_t)((uint64_t)v6->f0x196_16 * 9) << 4) + 12));
        *(uint32_u *)local_1c4 = v15;
    }
    v16 = (struct s_140179e90_36 *)a1->f0x28_64;
    if (!v12) {
        sub_14551d470(v7, ((struct class_146208640 *)(v16->f0x8_64)));
        v14 = (struct s_140179e90_35 *)a1->f0x10_64;
    }
    if (v14 != NULL) {
        sub_14551d470(v14, ((struct class_146208640 *)(*(uint64_u *)(a1->f0x30_64 + 8))));
    }
    if (__builtin_expect(!!(((v16 == NULL) | v13) != 0), 0)) {
        v17 = 0;
        v18 = 0;
    } else {
        if ((v16->f0x26e_8 & 2) != 0) {
            v19 = (void *)sub_145031fd0(((struct s_140233fd0_0 *)(((char *)((void *)v16)) + 768)), (uint8_t)v10);
            v20 = ((char *)(v19)) + 16;
        } else {
            v19 = ((char *)((void *)v16)) + 208;
            v20 = ((char *)((void *)v16)) + 224;
        }
        v17 = *(uint128_t *)v19;
        v18 = *(uint128_t *)v20;
    }
    v21 = (v4 == NULL) | *(uint8_t *)local_1c4;
    *(uint128_t *)&local_1a8[16] = 0;
    if (v21 != 0) {
        v22 = 0;
    } else {
        if ((v4->f0x26e_8 & 2) != 0) {
            v23 = (void *)sub_145031fd0(((struct s_140233fd0_0 *)(((char *)((void *)v4)) + 768)), (uint8_t)v11);
            v24 = ((char *)(v23)) + 16;
        } else {
            v23 = ((char *)((void *)v4)) + 208;
            v24 = ((char *)((void *)v4)) + 224;
        }
        *(uint128_t *)&local_1a8[16] = *(uint128_t *)v23;
        v22 = *(uint128_t *)v24;
    }
    if (a1->f0x40_16 == 0) {
        v25 = v10;
        v26 = v11;
    } else {
        local_1bc = v11;
        local_1b8 = (uint64_t)v4;
        local_1b0 = (uint64_t)v16;
        *(ptr_u *)&local_188[40] = ((char *)((void *)v16)) + 768;
        *(ptr_u *)&local_188[32] = ((char *)((void *)v4)) + 768;
        v27 = 0;
        v28 = ((char *)((void *)v6)) + 408;
        v25 = v10;
        v29 = 0;
        do {
            if (v27 != 0) {
                if (__builtin_expect(!!(v16 == NULL), 0)) {
                    v30 = v25;
                } else {
                    v31 = *(uint8_t *)(((char *)(v28)) - 10);
                    v32 = (struct s_140179e90_34 *)a1->f0x8_64;
                    v33 = v31 == 255 ? 0 : (uint32_t)v31;
                    if (v32 == NULL) {
                        v34 = 0;
                    } else {
                        v34 = ((uint8_t)v33 == 0) & *(uint8_t *)(v32->f0x420_64 + ((uint32_t)((uint64_t)*(uint16_u *)(((char *)(v28)) - 4) * 9) << 4) + 12);
                    }
                    if (*(uint8_t *)(((char *)(v28)) - 12) == 1) {
                        if ((((uint8_t)v34 ^ v13) & 1) == 0) {
                            v4 = (struct s_140179e90_32 *)local_1b8;
                            v13 = v34;
                            v30 = v25;
                            goto L_b34;
                        }
                    }
                    if ((v13 & 1) == 0) {
                        v35 = v16->f0x26e_8;
                        if (v35 >= 0) {
                            if ((v35 & 2) != 0) {
                                v36 = ((struct s_140233fd0_0 *)(*(ptr_u *)&local_188[40]));
                                *(uint128_t *)local_188 = v17;
                                *(uint128_t *)&local_188[16] = v18;
                                sub_145032800(v36, (uint8_t)v25, local_188);
                            } else {
                                *(uint128_t *)local_188 = v17;
                                VCALL(v16, 7)(v16, local_188);
                                *(uint128_t *)local_1a8 = v18;
                                VCALL(v16, 8)(v16, local_1a8);
                            }
                        }
                        v4 = (struct s_140179e90_32 *)local_1b8;
                        if ((uint8_t)v34 == 0) goto L_b59;
                        v37 = (struct s_140179e90_36 *)a1->f0x28_64;
                        v32 = (struct s_140179e90_34 *)a1->f0x8_64;
                    } else {
                        v37 = (struct s_140179e90_36 *)a1->f0x28_64;
                        if ((uint8_t)v34 == 0) {
                            sub_1455138c0(v32, ((struct class_146208640 *)(v37->f0x8_64)));
                            v4 = (struct s_140179e90_32 *)local_1b8;
                            goto L_b59;
                        }
                        v4 = (struct s_140179e90_32 *)local_1b8;
                    }
                    sub_14551d470(v32, ((struct class_146208640 *)(v37->f0x8_64)));
                    v30 = v33;
                    v13 = 1;
                    goto L_b34;
                L_b59:
                    if ((v16->f0x26e_8 & 2) != 0) {
                        v38 = ((uint64_t)(sub_145031fd0(((struct s_140233fd0_0 *)(*(uint64_u *)&local_188[40])), (uint8_t)v33)));
                        v18 = *(uint128_t *)(v38 + 16);
                        v17 = *(uint128_t *)v38;
                    } else {
                        v18 = *(uint128_t *)(((char *)((void *)v16)) + 224);
                        v17 = *(uint128_t *)(((char *)((void *)v16)) + 208);
                    }
                    v30 = v33;
                    v13 = 0;
                }
            L_b34:
                if (v4 == NULL) {
                    v25 = v30;
                } else {
                    v39 = *(uint8_t *)(((char *)(v28)) - 9);
                    v40 = (struct s_140179e90_35 *)a1->f0x10_64;
                    v41 = v39 == 255 ? 0 : (uint32_t)v39;
                    if (v40 == NULL) {
                        v42 = 0;
                    } else {
                        v42 = ((uint8_t)v41 == 0) & *(uint8_t *)(v40->f0x420_64 + ((uint32_t)((uint64_t)*(uint16_u *)(((char *)(v28)) - 2) * 9) << 4) + 12);
                    }
                    if (*(uint8_t *)(((char *)(v28)) - 11) != 1 || (((uint8_t)v42 ^ *(uint8_t *)local_1c4) & 1) != 0) {
                        if ((*(uint8_t *)local_1c4 & 1) == 0) {
                            v43 = *(uint8_t *)(local_1b8 + 622);
                            if (v43 >= 0) {
                                if ((v43 & 2) != 0) {
                                    v44 = ((struct s_140233fd0_0 *)(*(ptr_u *)&local_188[32]));
                                    v45 = local_1bc;
                                    *(uint128_t *)local_188 = *(uint128_t *)&local_1a8[16];
                                    *(uint128_t *)&local_188[16] = v22;
                                    sub_145032800(v44, v45, local_188);
                                } else {
                                    v46 = (void *)local_1b8;
                                    *(uint128_t *)local_188 = *(uint128_t *)&local_1a8[16];
                                    VCALL(v46, 7)(v46, local_188);
                                    *(uint128_t *)local_1a8 = v22;
                                    VCALL(v46, 8)(v46, local_1a8);
                                }
                            }
                            v4 = (struct s_140179e90_32 *)local_1b8;
                            if ((uint8_t)v42 == 0) goto L_b67;
                            v47 = (struct s_140179e90_32 *)a1->f0x30_64;
                            v40 = (struct s_140179e90_35 *)a1->f0x10_64;
                        } else {
                            v47 = (struct s_140179e90_32 *)a1->f0x30_64;
                            if ((uint8_t)v42 == 0) {
                                sub_1455138c0(v40, ((struct class_146208640 *)(v47->f0x8_64)));
                                v4 = (struct s_140179e90_32 *)local_1b8;
                                goto L_b67;
                            }
                            v4 = (struct s_140179e90_32 *)local_1b8;
                        }
                        ((void (*)(FD_ANYARGS))sub_14551d470)(v40, v47->f0x8_64,   &v48);
                        *(uint32_u *)local_1c4 = (v48 & 0xffffffffffffff00) | 1;
                        local_1bc = v41;
                        v25 = v30;
                        goto L_b72;
                    L_b67:
                        if ((v4->f0x26e_8 & 2) != 0) {
                            v49 = ((uint64_t)(sub_145031fd0(((struct s_140233fd0_0 *)(*(uint64_u *)&local_188[32])), (uint8_t)v41)));
                            v50 = *(uint128_t *)v49;
                            v22 = *(uint128_t *)(v49 + 16);
                        } else {
                            v50 = *(uint128_t *)(((char *)((void *)v4)) + 208);
                            v22 = *(uint128_t *)(((char *)((void *)v4)) + 224);
                        }
                        *(uint128_t *)&local_1a8[16] = v50;
                        *(uint32_u *)local_1c4 = 0;
                        local_1bc = v41;
                        v25 = v30;
                    } else {
                        *(uint32_u *)local_1c4 = v42;
                        v4 = (struct s_140179e90_32 *)local_1b8;
                        v25 = v30;
                    }
                L_b72:
                    v16 = (struct s_140179e90_36 *)local_1b0;
                }
            }
            if (*(uint8_t *)v28 != 0) goto continue_b100;
            v51 = *(uint16_u *)(((char *)(v28)) - 2);
            if (local_1bd == 0) {
                v52 = *(uint64_u *)(((char *)(v28)) - 36);
                v53 = *(uint32_u *)(((char *)(v28)) - 40);
                *(uint128_t *)&local_188[96] = v22;
                v54 = ((char *)(v28)) - 408;
                v55 = *(uint128_t *)v54;
                v56 = ((char *)(v28)) - 392;
                v57 = *(uint128_t *)v56;
                v58 = ((char *)(v28)) - 376;
                v59 = *(uint128_t *)v58;
                v60 = *(uint16_u *)(((char *)(v28)) - 4);
                *(uint128_t *)&local_188[128] = v17;
                v61 = v_shuffle32x4(v53, v53, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000);
                v62 = v_shuffle32x4(v52, v52, 0, 1, 4, 4);
                v63 = (v13 & 1) == 0;
                if (v63) {
                    if (__builtin_expect(!!(local_1b0 == 0), 0)) {
                        v64 = v62 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v65 = 0;
                        v66 = 0;
                        v67 = 0;
                    } else {
                        v68 = *(uint128_t *)(((char *)(v28)) - 344);
                        v69 = *(uint128_t *)(((char *)(v28)) - 264);
                        v70 = *(uint128_t *)(((char *)(v28)) - 328);
                        v71 = v_shuffle32x4(v_fmul32x4(v55, *(uint128_u *)(((char *)(v28)) - 296)), 0, 0, 1, 2, 7);
                        v72 = v_shuffle32x4(v_fmul32x4(v68, *(uint128_u *)(((char *)(v28)) - 280)), 0, 0, 1, 2, 7);
                        v73 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                        v74 = v_shuffle32x4(v_fmul32x4(v68, v18), 0, 0, 1, 2, 7);
                        v75 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
                        v76 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                        v77 = *(uint128_t *)(((char *)(v28)) - 248);
                        *(uint128_t *)&local_188[48] = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7)));
                        v78 = v_shuffle32x4(v_fmul32x4(v57, v69), 0, 0, 1, 2, 7);
                        v79 = v_shuffle32x4(v_fmul32x4(v59, v69), 0, 0, 1, 2, 7);
                        v80 = v_shuffle32x4(v_fmul32x4(v57, v77), 0, 0, 1, 2, 7);
                        v81 = v_shuffle32x4(v_fmul32x4(v59, v77), 0, 0, 1, 2, 7);
                        v82 = v_fadd32x4(v_shuffle32x4(v78, v80, 0, 2, 4, 6), v_shuffle32x4(v78, v80, 1, 3, 5, 7));
                        v83 = v_fadd32x4(v_shuffle32x4(v79, v81, 0, 2, 4, 6), v_shuffle32x4(v79, v81, 1, 3, 5, 7));
                        v84 = *(uint128_t *)(((char *)(v28)) - 216);
                        v85 = *(uint128_t *)(((char *)(v28)) - 232);
                        v86 = v_shuffle32x4(v_fmul32x4(v84, v70), 0, 0, 1, 2, 7);
                        v87 = v_shuffle32x4(v_fmul32x4(v70, v85), 0, 0, 1, 2, 7);
                        v88 = v_fadd32x4(v_shuffle32x4(v87, v86, 0, 2, 4, 6), v_shuffle32x4(v87, v86, 1, 3, 5, 7));
                        v89 = *(uint128_t *)(((char *)(v28)) - 312);
                        v90 = v_shuffle32x4(v_fmul32x4(v89, v85), 0, 0, 1, 2, 7);
                        v91 = v_shuffle32x4(v_fmul32x4(v89, v84), 0, 0, 1, 2, 7);
                        v92 = v_fadd32x4(v_shuffle32x4(v90, v91, 0, 2, 4, 6), v_shuffle32x4(v90, v91, 1, 3, 5, 7));
                        v93 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v88, v92, 0, 2, 4, 6), v_shuffle32x4(v88, v92, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v82, v83, 0, 2, 4, 6), v_shuffle32x4(v82, v83, 1, 3, 5, 7)));
                        v94 = v_shuffle32x4(v_fmul32x4(v55, v17), 0, 0, 1, 2, 7);
                        v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                        v96 = (uint32_t)v93;
                        v97 = v_shuffle32x4(v_fmul32x4(v89, v18), 0, 0, 1, 2, 7);
                        v98 = v_shuffle32x4(v_fmul32x4(v57, v17), 0, 0, 1, 2, 7);
                        v99 = v_shuffle32x4(v_fmul32x4(v18, v70), 0, 0, 1, 2, 7);
                        v100 = v_fadd32x4(v_shuffle32x4(v99, v97, 0, 2, 4, 6), v_shuffle32x4(v99, v97, 1, 3, 5, 7));
                        v101 = v_shuffle32x4(v_fmul32x4(v59, v17), 0, 0, 1, 2, 7);
                        v102 = v_fadd32x4(v_shuffle32x4(v98, v101, 0, 2, 4, 6), v_shuffle32x4(v98, v101, 1, 3, 5, 7));
                        v61 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7)), v61), v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7)));
                        v64 = v_fadd32x4(v_fsub32x4(v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7)), v62), v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7)));
                        v65 = v_shuffle32x4(v96, v96, 0, 0, 0, 0);
                        v66 = *(uint128_t *)&local_188[48];
                        v67 = v_shuffle32x4(v93, v93, 3, 3, 7, 7);
                    }
                } else {
                    sub_140d802a0(((struct s_140179e90_34 *)(a1->f0x8_64)), v60, local_188, local_1a8);
                    v103 = *(uint128_t *)local_188;
                    v104 = *(uint32_u *)local_1a8;
                    v105 = *(uint32_u *)&local_1a8[4];
                    v106 = *(uint32_u *)&local_1a8[8];
                    v107 = v_shuffle32x4(v_fmul32x4(v55, v103), 0, 0, 1, 2, 7);
                    v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
                    v109 = v_shuffle32x4(v_fmul32x4(v59, v103), 0, 0, 1, 2, 7);
                    v110 = v_shuffle32x4(v_fmul32x4(v57, v103), 0, 0, 1, 2, 7);
                    v111 = v_fadd32x4(v_shuffle32x4(v110, v109, 0, 2, 4, 6), v_shuffle32x4(v110, v109, 1, 3, 5, 7));
                    v61 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7)), v61);
                    v64 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7)), v62);
                    v65 = v_shuffle32x4(v105, v105, 0, 0, 0, 0);
                    v66 = v_shuffle32x4(v104, v104, 0, 0, 0, 0);
                    v67 = v_shuffle32x4(v106, v106, 0, 0, 0, 0);
                }
                v112 = *(uint8_t *)local_1c4 & 1;
                *(uint128_t *)&local_188[48] = v18;
                *(uint128_t *)&local_188[112] = v29;
                if (v112 == 0) {
                    if (__builtin_expect(!!(v4 == NULL), 0)) {
                        v113 = 0;
                        v114 = 0;
                        v115 = 0;
                        v22 = *(uint128_t *)&local_188[96];
                    } else {
                        v116 = *(uint128_t *)v54;
                        v117 = *(uint128_t *)(((char *)(v28)) - 200);
                        v118 = *(uint128_t *)v56;
                        *(uint128_t *)&local_188[144] = v65;
                        v119 = *(uint128_t *)(((char *)(v28)) - 104);
                        v120 = *(uint128_t *)v58;
                        v121 = *(uint128_t *)(((char *)(v28)) - 72);
                        v122 = v_shuffle32x4(v_fmul32x4(v117, *(uint128_u *)(((char *)(v28)) - 136)), 0, 0, 1, 2, 7);
                        v123 = v_shuffle32x4(v_fmul32x4(v116, *(uint128_u *)(((char *)(v28)) - 152)), 0, 0, 1, 2, 7);
                        v124 = v_shuffle32x4(v_fmul32x4(v119, v118), 0, 0, 1, 2, 7);
                        v125 = v_shuffle32x4(v_fmul32x4(v119, v120), 0, 0, 1, 2, 7);
                        v126 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
                        v127 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
                        v128 = *(uint128_t *)(((char *)(v28)) - 120);
                        v129 = v_shuffle32x4(v_fmul32x4(v118, v128), 0, 0, 1, 2, 7);
                        v130 = v_shuffle32x4(v_fmul32x4(v120, v128), 0, 0, 1, 2, 7);
                        v131 = v_fadd32x4(v_shuffle32x4(v130, v125, 0, 2, 4, 6), v_shuffle32x4(v130, v125, 1, 3, 5, 7));
                        v132 = v_fadd32x4(v_shuffle32x4(v129, v124, 0, 2, 4, 6), v_shuffle32x4(v129, v124, 1, 3, 5, 7));
                        v133 = *(uint128_t *)(((char *)(v28)) - 184);
                        v134 = *(uint128_t *)(((char *)(v28)) - 88);
                        v135 = v_shuffle32x4(v_fmul32x4(v133, v121), 0, 0, 1, 2, 7);
                        v136 = v_shuffle32x4(v_fmul32x4(v133, v134), 0, 0, 1, 2, 7);
                        v137 = v_fadd32x4(v_shuffle32x4(v136, v135, 0, 2, 4, 6), v_shuffle32x4(v136, v135, 1, 3, 5, 7));
                        v138 = *(uint128_t *)(((char *)(v28)) - 168);
                        v139 = v_shuffle32x4(v_fmul32x4(v138, v134), 0, 0, 1, 2, 7);
                        v140 = v_shuffle32x4(v_fmul32x4(v138, v121), 0, 0, 1, 2, 7);
                        v141 = v_fadd32x4(v_shuffle32x4(v139, v140, 0, 2, 4, 6), v_shuffle32x4(v139, v140, 1, 3, 5, 7));
                        v22 = *(uint128_t *)&local_188[96];
                        v142 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v137, v141, 0, 2, 4, 6), v_shuffle32x4(v137, v141, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v132, v131, 0, 2, 4, 6), v_shuffle32x4(v132, v131, 1, 3, 5, 7)));
                        v143 = *(uint128_t *)&local_1a8[16];
                        v144 = (uint32_t)v142;
                        v145 = v_shuffle32x4(v_fmul32x4(v117, v22), 0, 0, 1, 2, 7);
                        v146 = v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7));
                        v147 = v_shuffle32x4(v_fmul32x4(v143, v116), 0, 0, 1, 2, 7);
                        v148 = v_fadd32x4(v_shuffle32x4(v147, v147, 0, 2, 4, 6), v_shuffle32x4(v147, v147, 1, 3, 5, 7));
                        v149 = v_shuffle32x4(v_fmul32x4(v143, v120), 0, 0, 1, 2, 7);
                        v150 = v_shuffle32x4(v_fmul32x4(v143, v118), 0, 0, 1, 2, 7);
                        v151 = v_fadd32x4(v_shuffle32x4(v150, v149, 0, 2, 4, 6), v_shuffle32x4(v150, v149, 1, 3, 5, 7));
                        v152 = v_shuffle32x4(v_fmul32x4(v138, v22), 0, 0, 1, 2, 7);
                        v153 = v_shuffle32x4(v_fmul32x4(v133, v22), 0, 0, 1, 2, 7);
                        v154 = v_fadd32x4(v_shuffle32x4(v153, v152, 0, 2, 4, 6), v_shuffle32x4(v153, v152, 1, 3, 5, 7));
                        v113 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7)));
                        v114 = v_shuffle32x4(v142, v142, 3, 3, 7, 7);
                        v65 = *(uint128_t *)&local_188[144];
                        v115 = v_shuffle32x4(v144, v144, 0, 0, 0, 0);
                        v64 = v_fsub32x4(v_fadd32x4(v64, v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7))), v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7)));
                        v61 = v_fsub32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7)), v61), v_fadd32x4(v_shuffle32x4(v148, v148, 0, 2, 4, 6), v_shuffle32x4(v148, v148, 1, 3, 5, 7)));
                    }
                } else {
                    sub_140d802a0(((struct s_140179e90_34 *)(a1->f0x10_64)), v51, local_188, local_1a8);
                    v155 = *(uint128_t *)local_188;
                    v156 = *(uint32_u *)local_1a8;
                    v157 = *(uint32_u *)&local_1a8[4];
                    v158 = *(uint32_u *)&local_1a8[8];
                    v159 = v_shuffle32x4(v_fmul32x4(v55, v155), 0, 0, 1, 2, 7);
                    v160 = v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7));
                    v161 = v_shuffle32x4(v_fmul32x4(v59, v155), 0, 0, 1, 2, 7);
                    v162 = v_shuffle32x4(v_fmul32x4(v57, v155), 0, 0, 1, 2, 7);
                    v163 = v_fadd32x4(v_shuffle32x4(v162, v161, 0, 2, 4, 6), v_shuffle32x4(v162, v161, 1, 3, 5, 7));
                    v113 = v_shuffle32x4(v156, v156, 0, 0, 0, 0);
                    v114 = v_shuffle32x4(v158, v158, 0, 0, 0, 0);
                    v115 = v_shuffle32x4(v157, v157, 0, 0, 0, 0);
                    v64 = v_fsub32x4(v64, v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7)));
                    v61 = v_fsub32x4(v61, v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7)));
                    v22 = *(uint128_t *)&local_188[96];
                }
                v164 = ((char *)(v28)) - 24;
                v165 = *(uint32_u *)v164;
                v166 = v_shuffle32x4(v165, v165, 0, 0, 0, 0);
                v167 = *(uint32_u *)(((char *)(v28)) - 16);
                v168 = v_shuffle32x4(v167, v167, 0, 0, 0, 0);
                v169 = (uint32_t)v64;
                v170 = v_fadd32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v_fadd32x4(v66, v113));
                v171 = v_fadd32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v_fadd32x4(v65, v115));
                v172 = v_fadd32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v_fadd32x4(v67, v114));
                v173 = ((char *)(v28)) - 20;
                v174 = *(uint32_u *)v173;
                v175 = v_shuffle32x4(v174, v174, 0, 0, 0, 0);
                v176 = rcpps(v170);
                v177 = ((char *)(v28)) - 28;
                v178 = *(uint32_u *)v177;
                v179 = v_shuffle32x4(v178, v178, 0, 0, 0, 0);
                v180 = rcpps(v171);
                v181 = v_fmax_x86_32x4(v_fmuladd32x4(v61, v_fmuladd32x4(v_fmuladd32x4(v176, v170, u128(0xbf800000bf800000, 0xbf800000bf800000)), v176, v_fneg32x4(v176)), v179), 0);
                v182 = v_fmul32x4(v168, v181);
                v183 = v_fmuladd32x4(v_fneg32x4(v181), v168, u128(0x8000000080000000, 0x8000000080000000));
                *(uint32_u *)v177 = v181;
                v184 = rcpps(v172);
                v185 = v_fsub32x4(v181, v179);
                v186 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_shuffle32x4(v169, v169, 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(v180, v171, u128(0xbf800000bf800000, 0xbf800000bf800000)), v180, v_fneg32x4(v180)), v166), v183), v182);
                v187 = v_fsub32x4(v186, v166);
                *(uint32_u *)v164 = v186;
                v188 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_shuffle32x4(v64, v64, 1, 1, 5, 5), v_fmuladd32x4(v_fmuladd32x4(v184, v172, u128(0xbf800000bf800000, 0xbf800000bf800000)), v184, v_fneg32x4(v184)), v175), v183), v182);
                v189 = v_fsub32x4(v188, v175);
                *(uint32_u *)v173 = v188;
                v190 = v_shuffle32x4(v187, v189, 0, 4, 1, 5);
                if (!v63) {
                    sub_140db6c50(((struct s_140179e90_34 *)(a1->f0x8_64)), local_188, v60, v185, (uint32_t)v187, (uint32_t)v189);
                    v29 = v_fmuladd32x4(*(uint128_t *)&local_188[64], *(uint128_u *)local_188, *(uint128_t *)&local_188[112]);
                    v16 = (struct s_140179e90_36 *)local_1b0;
                    v17 = *(uint128_t *)&local_188[128];
                    v18 = *(uint128_t *)&local_188[48];
                    goto L_b94;
                }
                v16 = (struct s_140179e90_36 *)local_1b0;
                v17 = *(uint128_t *)&local_188[128];
                v18 = *(uint128_t *)&local_188[48];
                v29 = *(uint128_t *)&local_188[112];
            } else {
                if ((v13 & 1) != 0 || (*(uint8_t *)local_1c4 & 1) != 0) {
                    *(uint64_u *)(((char *)(v28)) - 28) = 0;
                    *(uint32_u *)(((char *)(v28)) - 20) = 0;
                    goto continue_b100;
                }
                v191 = *(uint64_u *)(((char *)(v28)) - 24);
                v192 = *(uint32_u *)(((char *)(v28)) - 28);
                v185 = v_shuffle32x4(v192, v192, 0, 0, 0, 0);
                v190 = v_shuffle32x4(v191, v191, 0, 1, 4, 4);
            }
            if (__builtin_expect(!!(v16 != NULL), 0)) {
                v193 = (uint32_t)v190;
                v194 = v_shuffle32x4(v193, v193, 0, 0, 0, 0);
                v195 = v_shuffle32x4(v190, v190, 1, 1, 5, 5);
                v196 = v_fmuladd32x4(v195, *(uint128_u *)(((char *)(v28)) - 248), v_fmuladd32x4(v194, *(uint128_u *)(((char *)(v28)) - 264), v_fmul32x4(v185, *(uint128_u *)(((char *)(v28)) - 296))));
                v197 = v_fmuladd32x4(v195, *(uint128_u *)(((char *)(v28)) - 216), v_fmuladd32x4(v194, *(uint128_u *)(((char *)(v28)) - 232), v_fmul32x4(v185, *(uint128_u *)(((char *)(v28)) - 280))));
                v198 = v_shuffle32x4(v_fmul32x4(v196, v196), 0, 0, 1, 2, 7);
                v199 = v_shuffle32x4(v_fmul32x4(v197, v197), 0, 0, 1, 2, 7);
                v200 = v_fadd32x4(v_shuffle32x4(v198, v198, 0, 2, 4, 6), v_shuffle32x4(v198, v198, 1, 3, 5, 7));
                v201 = v_fadd32x4(v_shuffle32x4(v199, v199, 0, 2, 4, 6), v_shuffle32x4(v199, v199, 1, 3, 5, 7));
                v29 = v_fmuladd32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v201, v201, 0, 2, 4, 6), v_shuffle32x4(v201, v201, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v200, v200, 0, 2, 4, 6), v_shuffle32x4(v200, v200, 1, 3, 5, 7))), *(uint128_u *)&local_188[64], v29);
                v17 = v_fadd32x4(v17, v196);
                v18 = v_fadd32x4(v18, v197);
            }
        L_b94:
            if ((*(uint8_t *)local_1c4 & 1) == 0) {
                if (v4 != NULL) {
                    v202 = (uint32_t)v190;
                    v203 = v_shuffle32x4(v202, v202, 0, 0, 0, 0);
                    v204 = v_shuffle32x4(v190, v190, 1, 1, 5, 5);
                    v205 = v_fmuladd32x4(v204, *(uint128_u *)(((char *)(v28)) - 104), v_fmuladd32x4(v203, *(uint128_u *)(((char *)(v28)) - 120), v_fmul32x4(v185, *(uint128_u *)(((char *)(v28)) - 152))));
                    v206 = v_fmuladd32x4(v204, *(uint128_u *)(((char *)(v28)) - 72), v_fmuladd32x4(v203, *(uint128_u *)(((char *)(v28)) - 88), v_fmul32x4(v185, *(uint128_u *)(((char *)(v28)) - 136))));
                    v207 = v_shuffle32x4(v_fmul32x4(v205, v205), 0, 0, 1, 2, 7);
                    v208 = v_shuffle32x4(v_fmul32x4(v206, v206), 0, 0, 1, 2, 7);
                    v209 = v_fadd32x4(v_shuffle32x4(v207, v207, 0, 2, 4, 6), v_shuffle32x4(v207, v207, 1, 3, 5, 7));
                    v210 = v_fadd32x4(v_shuffle32x4(v208, v208, 0, 2, 4, 6), v_shuffle32x4(v208, v208, 1, 3, 5, 7));
                    v29 = v_fmuladd32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v210, v210, 0, 2, 4, 6), v_shuffle32x4(v210, v210, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v209, v209, 0, 2, 4, 6), v_shuffle32x4(v209, v209, 1, 3, 5, 7))), *(uint128_u *)&local_188[80], v29);
                    *(uint128_t *)&local_1a8[16] = v_fadd32x4(v205, *(uint128_t *)&local_1a8[16]);
                    v22 = v_fadd32x4(v22, v206);
                }
            } else {
                sub_140db6c50(((struct s_140179e90_34 *)(a1->f0x10_64)), local_188, v51, v185, (uint32_t)v190, (uint32_t)(v190 >> 32));
                v29 = v_fmuladd32x4(*(uint128_t *)&local_188[80], *(uint128_u *)local_188, v29);
            }
            if (local_1be != 0) {
                v211 = *(uint64_u *)(((char *)(v28)) - 24);
                v212 = *(uint32_u *)(((char *)(v28)) - 28);
                v213 = ((char *)(v28)) - 56;
                v214 = v_shuffle32x4(insert128(v212, v211, 64, 64), (uint128_t)v211, 0, 2, 5, 7);
                *(uint128_t *)*(uint64_u *)v213 = v_shuffle32x4(v214, v212, 0, 1, 2, 4);
                v215 = *(uint64_u *)v213 + 16;
                v216 = *(uint128_t *)v215;
                *(uint128_t *)v215 = v_shuffle32x4(v_fadd32x4(v216, v214), v216, 0, 1, 2, 7);
            }
        continue_b100:
            v27 = v27 + 1;
            v28 = ((char *)(v28)) + 416;
        } while (v27 < a1->f0x40_16);
        v26 = local_1bc;
    }
    v217 = (struct s_140179e90_34 *)a1->f0x8_64;
    if (v217 != NULL) {
        sub_1455138c0(v217, ((struct class_146208640 *)(*(uint64_u *)(a1->f0x28_64 + 8))));
    }
    v218 = (struct s_140179e90_35 *)a1->f0x10_64;
    if (v218 != NULL) {
        sub_1455138c0(v218, ((struct class_146208640 *)(*(uint64_u *)(a1->f0x30_64 + 8))));
    }
    if ((((v16 == NULL) | v13) & 1) == 0) {
        v219 = v16->f0x26e_8;
        if (v219 >= 0) {
            if ((v219 & 2) != 0) {
                *(uint128_t *)&local_188[16] = v18;
                *(uint128_t *)local_188 = v17;
                sub_145032800(((struct s_140233fd0_0 *)(((char *)((void *)v16)) + 768)), (uint8_t)v25, local_188);
            } else {
                *(uint128_t *)local_188 = v17;
                VCALL(v16, 7)(v16, local_188);
                *(uint128_t *)local_1a8 = v18;
                VCALL(v16, 8)(v16, local_1a8);
            }
        }
    }
    if ((((v4 == NULL) | *(uint8_t *)local_1c4) & 1) == 0) {
        v220 = v4->f0x26e_8;
        if (v220 >= 0) {
            if ((v220 & 2) != 0) {
                *(uint128_t *)&local_188[16] = v22;
                *(uint128_t *)local_188 = *(uint128_t *)&local_1a8[16];
                sub_145032800(((struct s_140233fd0_0 *)(((char *)((void *)v4)) + 768)), v26, local_188);
            } else {
                *(uint128_t *)local_188 = *(uint128_t *)&local_1a8[16];
                VCALL(v4, 7)(v4, local_188);
                *(uint128_t *)local_1a8 = v22;
                VCALL(v4, 8)(v4, local_1a8);
            }
        }
    }
    if (local_1be != 0) {
        sub_145033590(((struct s_145033590_0 *)(a1->f0x20_64)));
    }
    return;
}
