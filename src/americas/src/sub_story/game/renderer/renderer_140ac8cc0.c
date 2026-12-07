#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140ac8cc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5170.h"
#include "americas/src/sub_story/game/peds/peds_1402ed250.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/peds/peds_140395ba0.h"
#include "americas/src/sub_story/game/system/system_1408b98e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1414ddfd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"
#include "americas/src/sub_story/game/task/ai_144fe3370.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/peds/peds_14505a200.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/peds/peds_1451b2320.h"
#include "americas/src/sub_story/game/peds/peds_1454038b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145479a00.h"

uint64_t sub_140ac8cc0(struct class_1466ccf00 *a1, struct s_140ac8e10_1 *a2)
{
    struct s_140ac8cc0_32 *v1;
    uint128_t v2, v3, v4, v7, v9;
    float v5, v6, v10, v12;
    uint64_t v8;
    uint32_t v11;
    uint128_t local_48;

    v1 = (struct s_140ac8cc0_32 *)sub_144dc2c90(a1->f0x18_32, a1->f0x20_64);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    sub_144fe3470(&local_48, a1->f0x8_64, 0);
    v2 = local_48;
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v6 = as_f32(rsqrtss(as_u32(v5)));
    v7 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32);
    if (__builtin_expect(!!(a1->f0x124_16 == 0xffff), 0)) {
        v8 = 0x7fffffff;
    } else {
        v8 = sub_145479a00(a2, a1->f0x124_32, 0, 0);
    }
    v9 = sub_140ac8e10(a1, a2, v7, (uint32_t)(int16_t)v1->f0x4_16, (uint32_t)v8);
    v10 = a1->f0x48_f32;
    v11 = v_fcmp_oeq32x4(v9, 0) & v_fcmp_olt32x4(0, (uint128_t)as_u32(v10));
    if (((uint8_t)v11 & 1) == 0) {
        v12 = as_f32((uint32_t)v9) - v10;
        if (3.0f > f32_max_x86(as_f32((uint32_t)(insert128(v9, as_u32(v12), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v12)) {
            return v11;
        }
    }
    v1 = (struct s_140ac8cc0_32 *)sub_144da0df0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (__builtin_expect(!!(*(uint8_t *)((void *)v1 + 96) == 1), 0)) {
        v1 = (struct s_140ac8cc0_32 *)sub_140ac9360(a1, a2);
    }
    return (uint64_t)v1;
}

float sub_140ac8e10(struct class_1466ccf00 *a1, struct s_140ac8e10_1 *a2, uint128_t a3, int32_t a4, uint32_t a5)
{
    uint128_t xmm0;
    int32_t v1, v4, v5, v6;
    uint128_t v2, v3, v11, v17, v18, v19, v28, v29, v39, v40, v41, v53, v54, v55;
    struct s_140ac8e10_32 *v7, *v24;
    uint32_t v8, v10, v12, v13, v31, v34, v35, v46, v48, v49;
    struct s_140ac8e10_33 *v9;
    float v14, v15, v16, v21, v22, v25, v26, v37, v38, v42, v43, v44, v51, v52, v56, v57, v58;
    struct s_140ac8e10_34 *v20;
    struct s_140ac8e10_35 *v23;
    struct s_140ac8e10_36 *v27;
    struct s_140ac8e10_37 *v30;
    void *v32, *v36, *v50;
    struct s_140ac8e10_38 *v33;
    struct s_140ac8e10_39 *v45;
    struct s_140ac8e10_40 *v47;
    uint128_t local_a8;

    v1 = a5;
    ((uint64_t (*)(FD_ANYARGS))sub_144f4a750)(a2, insert128(xmm0, as_u32((float)a4), 0, 32), 0,   &v2);
    if (v1 == 2147483647) {
        v3 = 0x7f7fffff;
    } else {
        v4 = a4 + 2;
        v5 = v4 <= v1 ? v1 : v4;
        v6 = a2->f0x15f0_32 - 1;
        ((uint64_t (*)(FD_ANYARGS))sub_144f4a750)(a2, insert128(__clobbered_xmm3, as_u32((float)(v6 >= v5 ? v5 : v6)), 0, 32), 0,   &v3);
    }
    v7 = (struct s_140ac8e10_32 *)a1->f0x8_64;
    v8 = v7->f0x9c_32;
    v9 = (struct s_140ac8e10_33 *)sub_144e24670(v8);
    v10 = f32_to_i32_trunc(as_f32((uint32_t)v2) * 1000.0f / as_f32((uint32_t)a3));
    if ((int32_t)v10 < 1) {
        v11 = 0;
        v12 = v8;
    } else {
        v13 = v10 < 250 ? v10 : 250;
        v11 = sub_1451af9e0((void *)v9 + 3840, v13, v13);
        v7 = (struct s_140ac8e10_32 *)a1->f0x8_64;
        v12 = v7->f0x9c_32;
    }
    v14 = f32_min_x86(as_f32((uint32_t)v3), 120.0f);
    v15 = v9->f0x10a8_f32;
    v16 = as_f32((uint32_t)a3) - v15;
    v17 = insert128(a3, as_u32(v16), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
    v18 = v_select32x4(insert128(v17, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v17), v16) < f32_max_x86(as_f32((uint32_t)v11), as_f32((uint32_t)v11 ^ 0x80000000))), 0, 32), (uint128_t)as_u32(v15), insert128(v11, as_u32(as_f32((uint32_t)v11) + as_f32((uint32_t)a3)), 0, 32));
    v19 = sub_14505a210(sub_144eb3750(v12), v7);
    v20 = (struct s_140ac8e10_34 *)a1->f0x10_64;
    v21 = as_f32((uint32_t)v18) * as_f32((uint32_t)v_select32x4(insert128(v19, (uint32_t)-(int32_t)(as_f32((uint32_t)v19) < 0.0f), 0, 32), u128(0x3fc000003fc00000, 0x3fc000003fc00000), insert128(0x3f800000, as_u32(f32_fma(-0.5f, f32_min_x86(1.0f, as_f32((uint32_t)v19)), 1.5f)), 0, 32)));
    v22 = v21;
    v23 = (struct s_140ac8e10_35 *)sub_140ac9290((uint8_t)v20->f0x0_32, v20->f0x30_64);
    if (v23 != NULL && v23->f0x33_8 != 0) {
        v22 = v21 * 0.6f;
    }
    v24 = (struct s_140ac8e10_32 *)a1->f0x8_64;
    v25 = f32_min_x86(v14, v22 * v22 * 0.5625f);
    v26 = v25;
    v27 = (struct s_140ac8e10_36 *)sub_144eb35a0(v24->f0x30_8, v24->f0x9c_32);
    if (v27 != NULL) {
        if (v27->f0xec_16 != 0xffff) {
            if (3.4028235e38f > v27->f0x17c_f32 && (v27->f0x19b_8 & 2) == 0) {
                ((void (*)(FD_ANYARGS))sub_140ac92d0)((void *)v27 + 208, v24,   &v28);
                v26 = f32_min_x86(v25, as_f32((uint32_t)v28));
            }
        }
        if (v27->f0x1bc_16 != 0xffff) {
            if (3.4028235e38f > v27->f0x24c_f32 && (v27->f0x26b_8 & 2) == 0) {
                ((void (*)(FD_ANYARGS))sub_140ac92d0)((void *)v27 + 416, a1->f0x8_64,   &v29);
                v26 = f32_min_x86(v26, as_f32((uint32_t)v29));
            }
        }
    }
    v30 = (struct s_140ac8e10_37 *)sub_144e24670(*(uint32_u *)(a1->f0x8_64 + 156));
    v31 = v30->f0x94_32;
    v32 = (void *)v30 + 96;
    if (v31 != 0x1ffff) {
        v33 = *(ptr_u *)&g_14abbe8c8;
        v34 = v31 & 0x1ffff;
        v35 = *(uint32_u *)(v33->f0x28_64 + ((uint64_t)v34 << 2));
        if ((~v35 & v33->f0x30_32) == 0) {
            if ((v35 & 0x7fe0000) == (v31 & 0xfffe0000)) {
                v36 = (void *)v33->f0x0_64;
                if (v36 != NULL) {
                    v37 = v30->f0x98_f32;
                    v38 = f32_min_x86(as_f32((uint32_t)a3), as_f32((uint32_t)v18));
                    sub_144fe3470(&local_a8, v36 + v34 * v33->f0x8_32, 0);
                    v39 = local_a8;
                    v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
                    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                    v42 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)));
                    v43 = as_f32(rsqrtss(as_u32(v42)));
                    v44 = v38 - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v42) & as_u32(f32_fma(f32_fma(-0.5f, v43 * v43 * v42, 0.5f), v43, v43) * v42));
                    if (v44 > 0.0f) {
                        v26 = f32_min_x86(v26, v37 * as_f32((uint32_t)a3) / v44 + -1.0f);
                    }
                }
            }
        }
    }
    v45 = (struct s_140ac8e10_39 *)sub_140ac92a0(v32, a1->f0x120_32);
    v46 = v45->f0x0_32;
    if (__builtin_expect(!!(v46 == 0x1ffff), 1)) {
        return f32_max_x86(v26 - as_f32((uint32_t)v2), 0.0f);
    }
    v47 = *(ptr_u *)&g_14abbe8c8;
    v48 = v46 & 0x1ffff;
    v49 = *(uint32_u *)(v47->f0x28_64 + ((uint64_t)v48 << 2));
    if ((~v49 & v47->f0x30_32) != 0) {
        return f32_max_x86(v26 - as_f32((uint32_t)v2), 0.0f);
    }
    if ((v49 & 0x7fe0000) == (v46 & 0xfffe0000)) {
        v50 = (void *)v47->f0x0_64;
        if (v50 != NULL) {
            v51 = v45->f0x4_f32;
            v52 = f32_min_x86(as_f32((uint32_t)a3), as_f32((uint32_t)v18));
            sub_144fe3470(&local_a8, v50 + v48 * v47->f0x8_32, 0);
            v53 = local_a8;
            v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
            v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
            v56 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7)));
            v57 = as_f32(rsqrtss(as_u32(v56)));
            v58 = v52 - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v56) & as_u32(f32_fma(f32_fma(v57 * v57 * v56, -0.5f, 0.5f), v57, v57) * v56));
            if (v58 > 0.0f) {
                v26 = f32_min_x86(v26, v51 * as_f32((uint32_t)a3) / v58 + -1.0f);
            }
        }
    }
    return f32_max_x86(v26 - as_f32((uint32_t)v2), 0.0f);
}

void *sub_140ac9290(uint8_t a1, uint64_t a2)
{
    return (void *)((a1 & 0x10) != 0 ? a2 : 0);
}

void *sub_140ac92a0(void *a1, uint32_t a2)
{
    uint64_t v1;

    if (a2 == 8) {
        v1 = 16;
    } else if (a2 == 32) {
        v1 = 88;
    } else {
        v1 = 52;
    }
    return a1 + v1;
}

void sub_140ac92d0(struct s_140ac92d0_0 *a1, struct s_1402f8540_0 *a2)
{
    uint32_t v1, v4;
    uint8_t v2;
    uint128_t v3;
    uint32_t local_c;

    if ((a1->f0xcb_8 & 2) == 0) {
        v1 = a1->f0xac_32;
        local_c = v1;
        v2 = a1->f0xc8_8;
        if (v2 != 4) {
            if (v2 == 3) {
                v3 = v1;
                sub_1402f8540(a2, a1, v3, &local_c);
                return;
            }
            if (v2 != 0) {
                return;
            }
        }
        return;
    }
    if (a1->f0x94_32 != 3 || a1->f0xc8_8 != 3) {
        return;
    }
    v4 = a1->f0xac_32;
    local_c = v4;
    v3 = v4;
    sub_1402f8540(a2, a1, v3, &local_c);
    return;
}

int32_t sub_140ac9360(struct class_1466ccf00 *a1, void *a2)
{
    uint64_t r13;
    struct s_140ac9360_32 *v1;
    struct s_140ac9360_33 *v2;
    uint64_t v3, v17, v32, v33, v37, v42, v43, v74, v85, v86, v99, v109, v118, v120, v131, v132;
    uint128_t v4, v5, v6, v7, v9, v11, v89, v101, v102;
    float v8, v13, v56, v63, v88, v92, v93, v100, v103, v104, v105, v106, v111;
    struct s_140ac9360_34 *v10;
    int32_t v12, v14, v15, v16, v18, v20, v21, v24, v25, v27, v35, v44, v50, v54, v67, v94, v107, v108;
    uint32_t v19, v23, v30, v31, v36, v39, v45, v48, v59, v62, v68, v72, v79, v80, v81, v83, v84, v91,
        v96, v113, v114, v115, v122;
    struct s_140ac9360_35 *v22;
    void *v26, *v69, *v73, *v75, *v76, *v77, *v82, *v95, *v116, *v117;
    int8_t v28, v29, v53, v127;
    struct s_140ac9360_36 *v34;
    int64_t v38, v49, v126;
    struct s_144eb6c10_0 *v40;
    struct s_140ac9360_37 *v41;
    bool v46, v55, v125;
    uint8_t v47, v110, v119, v121;
    struct class_1466ccf00 *v51;
    struct s_140ac9360_39 *v52;
    struct class_1466ccf00 *v57;
    struct s_144dc2ce0_2 *v58;
    struct s_144dc2c90_1 *v60, *v64;
    struct s_140ac9360_40 *v61;
    struct s_140ac9360_41 *v65;
    int16_t v66;
    struct s_140ac9360_42 *v70;
    struct s_140ac9360_43 *v71;
    struct s_140ac9360_44 *v78;
    struct s_140ac9360_48 *v87;
    struct s_140ac9360_49 *v90;
    struct s_144eb6c10_0 *v97;
    struct s_140ac9360_50 *v98;
    struct s_140ac9360_51 *v112;
    struct s_140ac9360_52 *v123;
    struct s_140ac9360_53 *v124;
    struct s_140ac9360_54 *v128;
    struct s_140ac9360_55 *v129;
    struct s_1402f1ec0_0 *v130;
    uint8_t local_1e1;
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint8_t local_1c8[48];
    uint128_t local_198;
    uint32_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;

    local_1d0 = (uint64_t)a2;
    v1 = (struct s_140ac9360_32 *)sub_144dc2c90(a1->f0x18_32, a1->f0x20_64);
    if (__builtin_expect(!!(v1 != NULL && (v1->f0xd3_8 & 2) == 0), 0)) {
        sub_1402f1ec0(v1);
    }
    v2 = (struct s_140ac9360_33 *)a1->f0x8_64;
    v3 = sub_144e24670(v2->f0x9c_32);
    sub_144fe3470(&local_138, v2, 0);
    v4 = local_138;
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = as_f32(rsqrtss((uint32_t)v7));
    v9 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v7)), 0, 32) & insert128(v7, as_u32(f32_fma(f32_fma(-0.5f, v8 * v8 * as_f32((uint32_t)v7), 0.5f), v8, v8) * as_f32((uint32_t)v7)), 0, 32);
    if (1.5f > as_f32((uint32_t)v9)) {
        sub_144fe3370(a1->f0x8_64, &local_138, local_1c8, 0);
        v10 = (struct s_140ac9360_34 *)local_1d0;
        ((uint64_t (*)(FD_ANYARGS))sub_144dc76b0)(v10, (uint128_t)*(uint32_u *)local_1c8 ^ u128(0x8000000080000000, 0x8000000080000000), __noarg, __noarg,   &v11);
        v12 = f32_to_i32_trunc(as_f32((uint32_t)v11)) - 1;
    } else {
        v10 = (struct s_140ac9360_34 *)local_1d0;
        v13 = (float)(int32_t)v10->f0x16f4_32 + v10->f0x1700_f32;
        v14 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(__clobbered_xmm4, (uint32_t)-(int32_t)(v13 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v13);
        if (as_f32((uint32_t)v9) > 30.0f) {
            v12 = v14 + 1;
        } else {
            v12 = v14;
        }
    }
    v15 = v10->f0x15f0_32 - 1;
    v16 = v12 > -1 ? (v12 < v15 ? v12 : v15) : 0;
    if (a1->f0x124_16 == 0xffff) {
        v17 = (uint32_t)v16;
        v18 = 0x7fffffff;
    } else {
        v19 = (uint32_t)sub_145479a00(v10, a1->f0x124_32, 0, 0);
        v20 = v19 - 1;
        v21 = v16 >= v20 ? v20 : v16;
        if (v21 < 0) {
            return (r13 & 0xffffffffffffff00) | 1;
        }
        v17 = (uint32_t)v21;
        v18 = v19;
    }
    v22 = (struct s_140ac9360_35 *)sub_144dc2c90(a1->f0x18_32, a1->f0x20_64);
    v23 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
    if (v22 == NULL || (v22->f0xd3_8 & 2) == 0) {
        v24 = 0x7fffffff;
    } else {
        v23 = 0;
        v24 = (int16_t)v22->f0x6_16 + a1->f0x38_32;
    }
    v25 = v10->f0x15f4_32;
    v26 = (void *)(v3 + 1488);
    *(uint32_u *)&local_1c8[20] = v23;
    local_1e0 = v24;
    local_1d8 = (uint64_t)a1;
    *(ptr_u *)&local_1c8[32] = v26;
    v27 = (int32_t)v17 < v25 ? (uint32_t)v17 : (uint32_t)v25;
    v28 = *(uint8_t *)((void *)v10 + (int64_t)v27 * 160 + 173);
    v29 = v28 << 4;
    v30 = v27 < v24 ? 0 : (uint32_t)(uint8_t)(-(int32_t)(a1->f0x120_32 != 8) | 1);
    v31 = ((uint64_t)v30 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v30 + ((int8_t)(v29 == 240 ? (uint32_t)v28 : (uint32_t)v29) >> 4));
    if (v25 < (int32_t)v17) {
        v32 = -(uint32_t)v17;
        v33 = (uint32_t)(v25 + 1);
        for (;;) {
            v31 = (uint32_t)sub_1451b2ba0(v26, (uint32_t)v33, v31, 1);
            if (__builtin_expect(!!((uint32_t)(v32 + v33 + 1) != 1), 0)) {
                v33 = (uint32_t)v33 + 1;
            } else {
                break;
            }
        }
        v34 = (struct s_140ac9360_36 *)local_1d0;
        v35 = v34->f0x15f0_32 - 1;
    } else {
        v35 = v15;
        v34 = (struct s_140ac9360_36 *)local_1d0;
    }
    v36 = (r13 & 0xffffffffffffff00) | 1;
    if ((int32_t)v17 >= v18) {
        return v36;
    }
    if ((int32_t)(v17 + 1) >= v35) {
        return v36;
    }
    v37 = local_1d8;
    *(ptr_u *)&local_1c8[40] = (void *)v34 + 16;
    *(uint64_u *)&local_1c8[24] = v37 + 24;
    v38 = (int64_t)(int32_t)v17 + 1;
    v39 = 0;
    do {
        v40 = *(ptr_u *)&local_1c8[32];
        v41 = (struct s_140ac9360_37 *)sub_144eb7050(v40, (uint32_t)v38);
        if (v41 != NULL) {
            v42 = sub_1454038b0(v40, (uint32_t)v38);
            v43 = sub_1451b2ba0(v40, (uint32_t)v38, v31, 1);
            v44 = v41->f0xc_32;
            v45 = *(uint32_u *)(local_1d8 + 288);
            v46 = v45 == 8;
            if (__builtin_expect(!!(((uint8_t)v44 & 0x16) != 0), 0)) {
                if ((int8_t)v43 < 0 || v44 > -1) goto L_b20;
            } else if ((int8_t)v43 < 0) goto L_b20;
            if (__builtin_expect(!!((int32_t)v42 > (int8_t)v43), 0)) {
                v47 = (-(int32_t)v46 | 1) + (uint8_t)v43;
                if (__builtin_expect(!!(v47 >= 0 && (uint32_t)v42 > (uint8_t)v47), 1)) {
                    v48 = v45;
                    goto L_b33;
                }
            }
        L_b20:
            v49 = v38 + 1;
            v36 = ((uint64_t)v40 & 0xffffffffffffff00) | 1;
            if ((int32_t)v38 < v18) goto continue_140ac967e;
            return v36;
        }
        v48 = *(uint32_u *)(local_1d8 + 288);
    L_b33:
        v50 = v39 + (uint32_t)v17;
        v51 = (struct class_1466ccf00 *)local_1d8;
        v52 = (struct s_140ac9360_39 *)local_1d0;
        v53 = (-(int32_t)(v48 == 8) | 1) + (uint8_t)v31;
        v54 = local_1e0;
        v51->f0x3c_8 = v53;
        v55 = v50 >= v54;
        local_1e1 = v55;
        local_1dc = v55 ? (uint32_t)v53 : (uint32_t)(uint8_t)v31;
        v56 = as_f32((uint32_t)sub_140ac8e10(v51, v52, v9, (uint32_t)v50, v18));
        v51->f0x48_f32 = v56;
        if (v56 > as_f32((uint32_t)sub_144f4a930(v52, insert128(__clobbered_xmm4, as_u32((float)v50), 0, 32), insert128(__clobbered_xmm4, as_u32((float)(int32_t)(v52->f0x15f0_32 - 1)), 0, 32), 0))) {
            return 0;
        }
        v57 = (struct class_1466ccf00 *)local_1d8;
        v58 = (struct s_144dc2ce0_2 *)sub_14000b0d0(v57->f0x10_64, v57);
        sub_144dc2ce0(local_1c8, v57->f0x10_64, v58);
        v59 = *(uint32_u *)local_1c8;
        v60 = *(ptr_u *)&local_1c8[8];
        v61 = (struct s_140ac9360_40 *)sub_144dc2c90(v59, v60);
        if (v61 == NULL) {
            return 0;
        }
        if (*(uint8_t *)&local_1c8[20] != 0) {
            v61->f0x4_16 = v50 + 1;
            v62 = v59;
            v63 = 0.0f;
        } else {
            v64 = (struct s_144dc2c90_1 *)v57->f0x20_64;
            v65 = (struct s_140ac9360_41 *)sub_144dc2c90(v57->f0x18_32, v64);
            v66 = v65->f0x4_16;
            v67 = v50 - v66;
            v68 = (v67 > -1 ? v67 : -1) + 1;
            if (v68 >= v65->f0xc_32) {
                sub_1402f1ec0(v61);
                r13 = v59;
                return (r13 & 0xffffffffffffff00) | 1;
            }
            v69 = *(ptr_u *)&local_1c8[24];
            v61->f0x4_16 = v66;
            v70 = (struct s_140ac9360_42 *)sub_144dc2c90(*(uint32_u *)v69, v64);
            v71 = (struct s_140ac9360_43 *)sub_144dc2c90(v59, v60);
            if ((void *)v70 == v71) {
                v62 = v59;
            } else {
                v71->f0xc_32 = 0;
                v72 = v70->f0xc_32;
                if (__builtin_expect(!!(v72 == 0), 1)) {
                    v62 = v59;
                } else {
                    v74 = (uint64_t)v72 << 4;
                    v73 = (void *)v70->f0x10_64;
                    if (v71->f0x8_32 < v72) {
                        v75 = (void *)v71->f0x10_64;
                        v76 = (void *)v71 + 24;
                        if (__builtin_expect(!!(v76 != v75 && v75 != NULL), 1)) {
                            sub_144d9c130(v75);
                        }
                        v71->f0x10_64 = (uint64_t)v76;
                        v71->f0x8_32 = 10;
                        if (v72 < 11) {
                            v71->f0x8_32 = v72;
                            v77 = v76;
                        } else {
                            v77 = (void *)sub_144d9c140(4, v74);
                            v71->f0x10_64 = (uint64_t)v77;
                            if (v77 == NULL) {
                                v71->f0x10_64 = (uint64_t)v76;
                                v71->f0x8_32 = v72;
                                v77 = v76;
                            } else {
                                v71->f0x8_32 = v72;
                            }
                        }
                    } else {
                        v77 = (void *)v71->f0x10_64;
                    }
                    memcpy(v77, v73, v74);
                    v71->f0xc_32 = v72;
                    v62 = *(uint32_u *)local_1c8;
                    v60 = *(ptr_u *)&local_1c8[8];
                }
            }
            v78 = (struct s_140ac9360_44 *)sub_144dc2c90(v62, v60);
            v79 = v78->f0xc_32;
            if (v79 <= v68) {
                v80 = v79;
                v57 = (struct class_1466ccf00 *)local_1d8;
            } else {
                v57 = (struct class_1466ccf00 *)local_1d8;
                v81 = v79;
                v82 = (void *)v78 + 12;
                do {
                    *(uint32_u *)v82 = v81 - 1;
                    v78 = (struct s_140ac9360_44 *)sub_144dc2c90(v62, v60);
                    v83 = v78->f0xc_32;
                    v81 = v83;
                    v82 = (void *)v78 + 12;
                } while (v81 > v68);
                v80 = v83;
            }
            if (__builtin_expect(!!(v80 != 0), 0)) {
                v63 = *(float_u *)(v78->f0x10_64 + ((uint64_t)(v80 - 1) << 4) + 8);
                v51 = (struct class_1466ccf00 *)(uint64_t)v68;
            } else {
                v78->f0x4_16 = v50 + 1;
                v51 = (struct class_1466ccf00 *)(uint64_t)v68;
                v63 = 0.0f;
            }
        }
        *(uint32_u *)sub_144dc2c90(v62, v60) = 4;
        v84 = *(uint32_u *)local_1c8;
        v85 = sub_144dc2c90(v84, v60) + 211;
        *(uint8_t *)v85 = *(uint8_t *)v85 | 1;
        v86 = sub_144dc2c90(v84, v60) + 211;
        *(uint8_t *)v86 = *(uint8_t *)v86 | 2;
        *(uint8_t *)(sub_144dc2c90(v84, v60) + 212) = 1;
        v87 = (struct s_140ac9360_48 *)sub_144dc2c90(v84, v60);
        v88 = f32_fma(as_f32((uint32_t)v9), 0.06666667f, -0.33333334f);
        v87->f0x6_16 = v87->f0x4_16 + v87->f0xc_16;
        v89 = v_select32x4(insert128(0x3d888889, (uint32_t)-(int32_t)(v88 < 0.0f), 0, 32), 0x40000000, insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v88), -1.5f, 2.0f)), 0, 32));
        sub_144e2cc80(&local_138);
        local_148 = u128(0x4000000000000000, 0x3f80000040000000);
        local_158 = u128(0x4000000000000000, 0x3e4ccccd40000000);
        local_168 = v_shuffle32x4(v_shuffle32x4(v89, 0x3e4ccccd, 0, 4, -1, -1), v89, 0, 1, -1, 4);
        local_178 = 0;
        sub_144e2cd30(&local_138, &local_178, &local_168, &local_158, &local_148);
        v90 = (struct s_140ac9360_49 *)local_1d0;
        if (v50 + 1 >= (int32_t)v90->f0x15f0_32) {
            v91 = v84;
        } else {
            v92 = 1.0f / v56;
            v93 = v63 * v56;
            v94 = v50;
            v95 = (void *)v90 + v38 * 160 + 16;
            v96 = 0;
            do {
                v97 = *(ptr_u *)&local_1c8[32];
                v98 = (struct s_140ac9360_50 *)sub_144eb7050(v97, (uint32_t)v38);
                if (v98 == NULL) {
                    v99 = local_1dc;
                    v51 = NULL;
                } else {
                    v99 = (uint32_t)sub_1451b2ba0(v97, (uint32_t)v38, local_1dc, 0);
                    v57->f0x3c_8 = (uint8_t)sub_1451b2ba0(v97, (uint32_t)v38, (__clobbered_r8 & 0xffffffffffffff00) | v57->f0x3c_8, 0);
                    v51 = (struct class_1466ccf00 *)(((uint64_t)v51 & 0xffffffffffffff00) | (uint8_t)(v98->f0x2c_8 > 2));
                }
                if (!(v56 >= v93)) {
                    v100 = 0.0f;
                } else {
                    v101 = v_fsub32x4(*(uint128_t *)(*(uint64_u *)&local_1c8[40] + (int64_t)v94 * 160), *(uint128_u *)v95);
                    v102 = v_fmul32x4(v101, v101);
                    v103 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7)));
                    v104 = as_f32(rsqrtss(as_u32(v103)));
                    v105 = v93 + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v103) & as_u32(f32_fma(f32_fma(v104 * v104 * v103, -0.5f, 0.5f), v104, v104) * v103));
                    v93 = v105;
                    v106 = v105 * v92;
                    v96 = (uint32_t)~(int32_t)-(int32_t)(v106 < 0.0f) & as_u32(f32_min_x86(1.0f, v106));
                    local_198 = v_shuffle32x4((uint128_t)v96, (uint128_t)v96, 0, 0, 0, 0);
                    sub_144e2cfb0(&local_138, &local_188, &local_198);
                    v100 = as_f32(local_188);
                    if (v57->f0x120_32 != 8) {
                        if (!(v100 > 1.0f)) goto L_b58;
                        v100 = v100 + -2.0f;
                    } else {
                        if (1.0f > v100) {
                            v100 = as_f32(as_u32(v100) ^ 0x80000000);
                            goto L_b58;
                        }
                        v100 = 2.0f - v100;
                    }
                    if (__builtin_expect(!!((local_1e1 & 1) == 0), 0)) {
                        v99 = (v99 & 0xffffffffffffff00) | v57->f0x3c_8;
                        local_1e1 = 1;
                        local_1e0 = v38;
                    }
                }
            L_b58:
                v107 = (uint32_t)sub_144eb6c10(v97) - 2;
                v108 = (int32_t)v38 < v107 ? (uint32_t)v38 : (uint32_t)v107;
                v109 = sub_1454038b0(v97, (uint32_t)(~(v108 >> 31) & v108));
                v110 = v57->f0x3c_8;
                if (v110 < 0) {
                    v111 = 0.0f;
                } else if ((uint32_t)v109 <= (uint32_t)v110) {
                    v111 = 0.0f;
                } else if ((int8_t)v99 < 0) {
                    v111 = 0.0f;
                } else if ((uint32_t)v109 <= (uint8_t)v99) {
                    v111 = 0.0f;
                } else {
                    v111 = v100;
                }
                v112 = (struct s_140ac9360_51 *)sub_144dc2c90(*(uint32_u *)local_1c8, *(uint64_u *)&local_1c8[8]);
                v113 = v112->f0xc_32;
                local_1dc = v99;
                if (__builtin_expect(!!(v113 == v112->f0x8_32), 0)) {
                    v114 = (v113 < 2 ? 1 : v113 >> 1) + v113;
                    if (v114 < 11) {
                        v115 = v113;
                        v116 = (void *)v112 + 24;
                    } else {
                        v116 = (void *)sub_144d9c140(4, (uint64_t)v114 << 4);
                        v115 = v112->f0xc_32;
                    }
                    if (v115 != 0) {
                        memcpy(v116, v112->f0x10_64, (uint64_t)v115 << 4);
                    }
                    v117 = (void *)v112->f0x10_64;
                    if (__builtin_expect(!!(((v117 == NULL) | ((uint64_t)v112 + 24 == (uint64_t)v117)) == 0), 1)) {
                        sub_144d9c130(v117);
                    }
                    v112->f0x10_64 = (uint64_t)v116;
                    v112->f0x8_32 = v114;
                    v118 = v112->f0xc_32;
                    v119 = local_1dc;
                    v57 = (struct class_1466ccf00 *)local_1d8;
                } else {
                    v118 = v113;
                    v116 = (void *)v112->f0x10_64;
                    v119 = v99;
                }
                v112->f0xc_32 = v118 + 1;
                v120 = ((uint64_t)(uint32_t)v118 << 4) + (uint64_t)v116;
                if (v116 != NULL) {
                    *(uint32_u *)v120 = 0xbf800000;
                    *(uint8_t *)(v120 + 13) = 255;
                }
                *(float_u *)(v120 + 4) = v111;
                v121 = (uint8_t)((int32_t)v109 < 2 ? 1 : (uint32_t)v109) - 1;
                *(uint8_t *)(v120 + 12) = v119 < 0 ? 0 : (v119 >= v121 ? (uint32_t)(uint8_t)v121 : (uint32_t)(uint8_t)v99);
                *(uint32_u *)(v120 + 8) = v96;
                v122 = *(uint32_u *)local_1c8;
                v60 = *(ptr_u *)&local_1c8[8];
                v123 = (struct s_140ac9360_52 *)sub_144dc2c90(v122, v60);
                v124 = (struct s_140ac9360_53 *)local_1d0;
                v125 = f32_unordered(v100, 0.0f);
                v126 = v38 + 1;
                v123->f0x6_16 = v126;
                if (f32_lessgreater(v100, 0.0f) || v125) goto continue_b69;
                v127 = (uint8_t)(uint64_t)v51 | (local_1e1 ^ 1);
                v51 = (struct class_1466ccf00 *)(((uint64_t)v51 & 0xffffffffffffff00) | v127);
                if ((v127 & 1) != 0) goto continue_b69;
                v128 = (struct s_140ac9360_54 *)sub_144dc2c90(v122, v60);
                if ((int32_t)v124->f0x15f4_32 < (int16_t)v128->f0x6_16) {
                    v129 = (struct s_140ac9360_55 *)sub_144dc2c90(v122, v60);
                    v57->f0x38_32 = local_1e0 - (int16_t)v129->f0x6_16;
                    v130 = (struct s_1402f1ec0_0 *)sub_144dc2c90(v57->f0x18_32, v57->f0x20_64);
                    if (__builtin_expect(!!(v130 == NULL), 1)) {
                        v131 = v122;
                    } else {
                        sub_1402f1ec0(v130);
                        v131 = *(uint32_u *)local_1c8;
                        v60 = *(ptr_u *)&local_1c8[8];
                    }
                    v57->f0x18_32 = v131;
                    v57->f0x20_64 = (uint64_t)v60;
                    v132 = sub_144dc2c90((uint32_t)v131, v60);
                    v36 = (v131 & 0xffffffffffffff00) | 1;
                    if (v132 == 0) {
                        sub_1402f1f00(*(uint64_u *)&local_1c8[24]);
                    }
                    return v36;
                }
            continue_b69:
                v94 = v38;
                v95 = v95 + 160;
                v38 = v126;
            } while (v38 < (int32_t)v124->f0x15f0_32);
            v91 = v122;
        }
        sub_1402f1ec0(sub_144dc2c90(v91, v60));
        return 0;
    continue_140ac967e:
        v38 = v49;
        v31 = v43;
        v39 = v39 + 1;
    } while ((int32_t)v38 < (int32_t)(*(uint32_u *)(local_1d0 + 5616) - 1));
    return v36;
}
