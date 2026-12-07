#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1416e6540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/animation/animation_140a62200.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6fda0.h"
#include "americas/src/sub_story/game/network/network_1412347b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14249de00.h"
#include "americas/src/sub_story/game/animation/animation_14478cbf0.h"
#include "americas/src/sub_story/game/peds/peds_144da0e70.h"
#include "americas/src/sub_story/game/system/system_144daa460.h"
#include "americas/src/sub_story/game/system/system_144daa490.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/scene/scene_145305f90.h"
#include "americas/src/sub_story/game/physics/physics_14545b7b0.h"
#include "americas/src/sub_story/game/audio/audio_14545b8a0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t class_146675550::vf3(struct s_140001140_32 *a2, struct s_1400ffb50_32 *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    void *v1, *v7, *v10, *v16, *v19, *v25, *v35, *v44, *v46, *v50, *v54, *v78, *v82, *v95, *v102;
    uint64_t v2, v5, v12, v13, v15, v17, v20, v21, v22, v26, v27, v56, v57, v60, v79, v83, v85, v86, v89,
        v105;
    float v3;
    struct s_1416e6540_32 *v4;
    uint32_t v6, v8, v9, v14, v23, v52, v81;
    struct s_1416e6540_33 *v11;
    struct s_140047dc0_0 *v18;
    struct s_140047dc0_0 *v24;
    int32_t v28, v29, v58, v59, v87, v88;
    struct s_144f64b10_0 *v30;
    uint128_t v31, v32, v33, v34, v36, v37, v38, v39, v40, v41, v42, v43, v45, v47, v48, v49, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v90, v91, v92, v93,
        v94, v96, v97, v98, v99, v100, v101, v103, v104, v106, v107, v108, v109;
    struct s_1416e6540_34 *v51;
    struct s_140047dc0_0 *v53;
    struct s_144da0e70_0 *v55;
    struct s_140047dc0_0 *v80;
    struct s_144e1b7d0_0 *v84;
    uint8_t local_278[16];
    uint8_t local_268[16];
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a8[96];
    uint8_t local_148[64];
    uint8_t local_108[48];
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
    local_58 = xmm14;
    local_68 = xmm13;
    local_78 = xmm12;
    local_88 = xmm11;
    local_98 = xmm10;
    local_a8 = xmm9;
    local_b8 = xmm8;
    local_c8 = xmm7;
    local_d8 = xmm6;
    v1 = ((char *)((void *)this)) + 24;
    *(ptr_u *)&local_148[32] = v1;
    v2 = sub_145305f90(((struct s_140b70680_0 *)(v1)));
    v3 = this->f0x34_f32;
    if (v3 == 0.0f) {
        return v2;
    }
    v4 = (struct s_1416e6540_32 *)this->f0x50_64;
    *(ptr_u *)&local_148[40] = a2;
    v5 = v4->f0x40_64;
    v6 = v4->f0x4c_32;
    v7 = (void *)v4->f0x50_64;
    v8 = v4->f0x1c_32;
    v9 = v4->f0x3c_32;
    *(uint64_u *)&local_1a8[88] = v4->f0x20_64;
    v10 = (void *)a2->f0x8_64;
    *(uint64_u *)&local_1a8[80] = v5;
    v11 = (struct s_1416e6540_33 *)sub_144e15690(v10);
    *(ptr_u *)&local_108[16] = v11;
    v12 = v11->f0x28_64;
    *(ptr_u *)&local_148[56] = this;
    *(uint32_u *)&local_148[28] = v9;
    *(uint64_u *)&local_148[48] = v12;
    v13 = a3->f0x8_64;
    *(uint64_u *)&local_108[40] = a3->f0x10_16;
    this->f0x58_64 = 0;
    this->f0x60_32 = 0;
    *(uint64_u *)&local_108[32] = v13;
    v14 = v8 > v9 ? v8 : v9;
    v2 = (uint64_t)(((int64_t)(int32_t)(v6 > v14 ? v6 : v14) << 2) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v15 = (uint64_t)local_278 - v2;
    *(uint64_u *)&local_108[24] = v15;
    if (v7 != NULL) {
        v16 = *(ptr_u *)&local_1a8[88];
        v17 = *(uint64_u *)&local_108[40];
        v18 = ((struct s_14002cb00_35 *)(*(ptr_u *)&local_108[16]));
        v19 = *(ptr_u *)&local_108[32];
        v20 = v15 - 8;
        *(uint64_u *)v20 = v15;
        *(ptr_u *)&local_1a8[64] = v7;
        v21 = v15 - 16;
        *(uint32_u *)v21 = v17;
        v2 = sub_14478de00(v18, v7, v6, v19, __unset(stack_28), __unset(stack_30));
        if (__builtin_expect(!!(v17 == 0), 0)) {
            v22 = *(uint64_u *)&local_108[24];
            if (v16 == NULL) goto L_b9;
            v23 = *(uint64_u *)&local_108[40];
            v24 = ((struct s_14002cb00_35 *)(*(ptr_u *)&local_108[16]));
            v25 = *(ptr_u *)&local_108[32];
            *(uint64_u *)v20 = v22;
            *(uint32_u *)v21 = v23;
            v2 = sub_1416e6d70(v24, v16, v8, v25, __unset(stack_28), __unset(stack_30));
            goto L_b9;
        }
        v22 = *(uint64_u *)&local_108[24];
        v2 = *(uint64_u *)&local_148[56] + 88;
        *(uint64_u *)&local_1a8[72] = v2;
        v26 = 0;
        do {
            v27 = v26 << 2;
            v28 = *(uint32_u *)(v22 + v27);
            if (v28 >= 0) {
                v29 = *(uint32_u *)(*(uint64_u *)&local_108[32] + v27);
                v30 = ((struct class_146696f80 *)(*(ptr_u *)&local_148[40]));
                sub_14545b7b0(v30, (uint32_t)v29, local_1a8);
                v31 = *(uint128_t *)&local_1a8[16];
                v32 = *(uint128_t *)local_1a8;
                v33 = *(uint128_t *)&local_1a8[32];
                v34 = *(uint128_t *)(*(uint64_u *)&local_148[48] + (int64_t)v29 * 80 + 32);
                v35 = *(ptr_u *)&local_1a8[64];
                v36 = v_shuffle32x4(v32, v33, 0, 4, 1, 5);
                v37 = v_shuffle32x4(v31, 0, 0, 4, 1, 5);
                v38 = v_shuffle32x4(v_shuffle32x4(v32, v33, 2, 6, 3, 7), v_shuffle32x4(v31, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v39 = v_shuffle32x4(v36, v37, 0, 4, 1, 5);
                v40 = v_shuffle32x4(v36, v37, 2, 6, 3, 7);
                v41 = v_fmuladd32x4(v39, v39, v_fmuladd32x4(v40, v40, v_fmul32x4(v38, v38)));
                v42 = rsqrtps(v41);
                v43 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v41) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v41);
                *(uint128_t *)local_108 = v_fsub32x4(v43, v34);
                v44 = ((char *)(v35)) + (int64_t)v28 * 48;
                v45 = *(uint128_t *)v44;
                local_238 = *(uint128_t *)(((char *)(v44)) + 16);
                local_248 = v45;
                sub_14249de00(&local_248, &local_238, local_148, local_108);
                v46 = *(ptr_u *)&local_1a8[72];
                *(uint32_u *)v46 = *(uint32_u *)v46 | ((uint32_t)(*(uint128_t *)local_148 != 0) << ((uint8_t)v28 & 0x1f));
                local_218 = v_fadd32x4(v34, *(uint128_u *)local_108);
                local_228 = v43;
                sub_140b70680(((struct s_140b70680_0 *)(*(uint64_u *)&local_148[32])), &local_258, &local_228, &local_218);
                v47 = rcpps(v43);
                v48 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v47, v43, u128(0xbf800000bf800000, 0xbf800000bf800000))), v47, v47), local_258);
                v49 = (uint32_t)v48;
                *(uint128_t *)local_1a8 = v_fmul32x4(v32, v_shuffle32x4(v49, v49, 0, 0, 0, 0));
                *(uint128_t *)&local_1a8[16] = v_fmul32x4(v31, v_shuffle32x4(v48, v48, 1, 1, 5, 5));
                *(uint128_t *)&local_1a8[32] = v_fmul32x4(v33, v_shuffle32x4(v48, v48, 2, 2, 6, 6));
                v2 = sub_14545b8a0(v30, (uint32_t)v29, ((struct s_140118050_0 *)(local_1a8)));
            }
            v22 = *(uint64_u *)&local_108[24];
            v26 = v26 + 1;
        } while (*(uint64_u *)&local_108[40] != v26);
    } else {
        v22 = v15;
    }
    v50 = *(ptr_u *)&local_1a8[88];
    v51 = ((struct s_140004850_16 *)(*(ptr_u *)&local_148[56]));
    if (v50 != NULL) {
        v52 = *(uint64_u *)&local_108[40];
        v53 = ((struct s_14002cb00_35 *)(*(ptr_u *)&local_108[16]));
        v54 = *(ptr_u *)&local_108[32];
        *(uint64_u *)(v15 - 8) = v22;
        *(uint32_u *)(v15 - 16) = v52;
        v2 = sub_1416e6d70(v53, v50, v8, v54, __unset(stack_28), __unset(stack_30));
        if (v52 != 0) {
            v55 = ((struct class_146696f80 *)(*(ptr_u *)&local_148[40]));
            v56 = 0;
            do {
                v57 = v56 << 2;
                v58 = *(uint32_u *)(v22 + v57);
                if (v58 >= 0) {
                    v59 = *(uint32_u *)(*(uint64_u *)&local_108[32] + v57);
                    v60 = *(uint64_u *)&local_148[48] + (int64_t)v59 * 80;
                    v61 = *(uint32_u *)(v60 + 12);
                    v62 = v_shuffle32x4(v61, v61, 0, 0, 0, 0);
                    v63 = *(uint32_u *)v60;
                    v64 = v_shuffle32x4(v63, v63, 0, 0, 0, 0);
                    v65 = *(uint32_u *)(v60 + 4);
                    v66 = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
                    v67 = *(uint32_u *)(v60 + 8);
                    v68 = v_shuffle32x4(v67, v67, 0, 0, 0, 0);
                    sub_144daa460(v55, local_1a8, (uint32_t)v59);
                    v69 = *(uint128_t *)local_1a8;
                    v70 = v69 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v71 = v_shuffle32x4(v70, v69, 0, 5, 2, 7);
                    v72 = v_shuffle32x4(v70, v69, 4, 1, 2, 7);
                    *(uint128_t *)local_108 = v_fmuladd32x4(v_fneg32x4(v68), v_shuffle32x4(v72, v72, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v66, v_shuffle64x2(v69, v70, 1, 2), v_fmuladd32x4(v64, v_shuffle32x4(v71, v71, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v69, v62))))));
                    sub_144e157b0(((struct s_1401a1530_0 *)(((char *)(v50)) + (int64_t)v58 * 144)), local_148, ((struct s_14007c4d0_32 *)(local_108)), 0);
                    v73 = *(uint32_u *)local_148;
                    v51->f0x5c_32 = v51->f0x5c_32 | ((uint32_t)(v_shuffle32x4(v73, v73, 0, 0, 0, 0) != 0) << ((uint8_t)v58 & 0x1f));
                    v74 = *(uint128_t *)local_108;
                    v75 = v74 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v76 = v_shuffle32x4(v75, v74, 0, 5, 2, 7);
                    v77 = v_shuffle32x4(v75, v74, 4, 1, 2, 7);
                    local_208 = v69;
                    local_1f8 = v_fmuladd32x4(v68, v_shuffle32x4(v77, v77, 1, 0, 7, 6), v_fmuladd32x4(v66, v_shuffle64x2(v74, v75, 1, 2), v_fmuladd32x4(v64, v_shuffle32x4(v76, v76, 3, 2, 5, 4), v_fmul32x4(v62, v74))));
                    sub_1412347b0(((struct s_140b70680_0 *)(*(uint64_u *)&local_148[32])), local_278, &local_208, &local_1f8);
                    v2 = sub_144da0e70(v55, (uint32_t)v59, local_278);
                }
                v22 = *(uint64_u *)&local_108[24];
                v56 = v56 + 1;
            } while (*(uint64_u *)&local_108[40] != v56);
        }
    }
L_b9:
    v78 = *(ptr_u *)&local_1a8[80];
    if (v78 == NULL) {
        return v2;
    }
    v79 = *(uint64_u *)&local_108[40];
    v80 = ((struct s_14002cb00_35 *)(*(ptr_u *)&local_108[16]));
    v82 = *(ptr_u *)&local_108[32];
    v81 = *(uint32_u *)&local_148[28];
    *(uint64_u *)(v15 - 8) = v22;
    *(uint32_u *)(v15 - 16) = v79;
    v2 = sub_14478de00(v80, v78, v81, v82, __unset(stack_28), __unset(stack_30));
    if (v79 == 0) {
        return v2;
    }
    v83 = *(uint32_u *)&local_108[40];
    v84 = ((struct class_146696f80 *)(*(ptr_u *)&local_148[40]));
    v85 = 0;
    do {
        v86 = v85 << 2;
        v87 = *(uint32_u *)(v22 + v86);
        if (v87 >= 0) {
            v88 = *(uint32_u *)(*(uint64_u *)&local_108[32] + v86);
            v89 = *(uint64_u *)&local_148[48] + (int64_t)v88 * 80;
            v90 = *(uint128_t *)v89;
            v91 = *(uint128_t *)(v89 + 16);
            v92 = *(uint32_u *)(v89 + 12);
            v93 = v_shuffle32x4(v92, v92, 0, 0, 0, 0);
            sub_144daa490(v84, local_1a8, (uint32_t)v88);
            v94 = *(uint128_t *)local_1a8;
            v95 = *(ptr_u *)&local_1a8[80];
            v96 = v_shuffle32x4(v90 ^ u128(0x8000000080000000, 0x8000000080000000), v90, 0, 1, 2, 7);
            v97 = v_shuffle32x4(v96, v96, 1, 2, 4, 7);
            v98 = v_fsub32x4(v94, v91);
            v99 = v_fneg32x4(v_shuffle32x4(v96, v96, 2, 0, 5, 7));
            v100 = v_fmuladd32x4(v99, v_shuffle32x4(v98, v98, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v98, v98, 2, 0, 5, 7), v97));
            v101 = v_fadd32x4(v100, v100);
            *(uint128_t *)local_108 = v_fadd32x4(v_fmuladd32x4(v93, v101, v98), v_fmuladd32x4(v99, v_shuffle32x4(v101, v101, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v101, v101, 2, 0, 5, 7), v97)));
            v102 = ((char *)(v95)) + (int64_t)v87 * 48;
            v103 = *(uint128_t *)v102;
            local_1d8 = *(uint128_t *)(((char *)(v102)) + 16);
            local_1e8 = v103;
            sub_14249de00(&local_1e8, &local_1d8, local_148, local_108);
            v104 = v_shuffle32x4(v90, v90, 1, 2, 4, 7);
            v105 = *(uint64_u *)&local_148[56] + 96;
            *(uint32_u *)v105 = *(uint32_u *)v105 | ((uint32_t)(*(uint128_t *)local_148 != 0) << ((uint8_t)v87 & 0x1f));
            v106 = *(uint128_t *)local_108;
            v107 = v_fneg32x4(v_shuffle32x4(v90, v90, 2, 0, 5, 7));
            v108 = v_fmuladd32x4(v107, v_shuffle32x4(v106, v106, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v106, v106, 2, 0, 5, 7), v104));
            v109 = v_fadd32x4(v108, v108);
            local_1c8 = v94;
            local_1b8 = v_fadd32x4(v_fmuladd32x4(v109, v93, v_fadd32x4(v91, v106)), v_fmuladd32x4(v107, v_shuffle32x4(v109, v109, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v109, v109, 2, 0, 5, 7), v104)));
            sub_140b70680(((struct s_140b70680_0 *)(*(uint64_u *)&local_148[32])), local_268, &local_1c8, &local_1b8);
            v2 = sub_144e1b7d0(v84, (uint32_t)v88, local_268);
        }
        v85 = v85 + 1;
        v22 = *(uint64_u *)&local_108[24];
    } while (v83 != v85);
    return v2;
}

uint64_t sub_1416e6d70(struct s_140047dc0_0 *a1, void *a2, uint32_t a3, void *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v8;
    void *v2, *v6;
    uint64_t v3, v4, v5, v7, v9;
    uint32_t local_44;

    v1 = a5;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        if (a3 == 0) {
            v2 = (void *)(uint64_t)v1;
        } else {
            v3 = a3;
            v4 = (v3 << 4) + (v3 << 7);
            v5 = 0;
            do {
                v2 = (void *)sub_140047dc0(a1, *(uint32_u *)(((char *)(a2)) + v5 + 128), &local_44);
                v5 = v5 + 144;
            } while (v4 != v5);
        }
    } else {
        v6 = (void *)a6;
        v2 = (void *)memset(v6, ((uint64_t)a2 & 0xffffffffffffff00) | 255, (uint64_t)v1 << 2);
        if (a3 == 0) {
            return (uint64_t)v2;
        }
        v7 = 0;
        do {
            v2 = (void *)sub_140047dc0(a1, *(uint32_u *)(((char *)(a2)) + v7 * 144 + 128), &local_44);
            if ((uint8_t)(uint64_t)v2 == 0) goto continue_b9;
            v8 = local_44;
            v2 = NULL;
            for (;;) {
                v9 = (uint64_t)v2 << 2;
                if (v8 == *(uint32_u *)(((char *)(a4)) + v9)) break;
                v2 = ((char *)(v2)) + 1;
                if (v1 == (uint64_t)v2) goto continue_b9;
            }
            *(uint32_u *)(((char *)(v6)) + v9) = v7;
        continue_b9:
            v7 = v7 + 1;
        } while (v7 != a3);
    }
    return (uint64_t)v2;
}
