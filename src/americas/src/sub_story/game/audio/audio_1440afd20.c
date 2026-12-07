#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440afd20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_1401412a0.h"
#include "americas/src/sub_story/game/peds/peds_140b43950.h"
#include "americas/src/sub_story/game/frontend/frontend_140b82a20.h"
#include "americas/src/sub_story/game/audio/audio_1411a36d0.h"
#include "americas/src/sub_story/game/network/network_1414799f0.h"
#include "americas/src/sub_story/game/peds/peds_1428049d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14286fd60.h"
#include "americas/src/sub_story/game/camera/camera_14337ed30.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e737c0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/peds/peds_145a77ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8a9a0.h"

int8_t sub_1440afd20(uint64_t a1, uint32_t a2)
{
    struct s_14504fd40_0 *v1;
    struct s_1440afd20_32 *v2;
    uint64_t v3, v4, v5;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1440afd20_32 *)sub_14504fd40(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_144e737c0(v2->f0x70_64, v2->f0x78_64, 9);
    if ((uint8_t)v3 != 0) {
        v4 = a1 & 0xfffffffffffffff0;
        if (*(uint8_t *)(v4 + 48) == 3) {
            v5 = sub_144da28f0(*(uint32_u *)(v4 + 156));
            v3 = (v5 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v5 != 0) {
                return v3;
            }
        }
        return (v3 & 0xffffffffffffff00) | (uint8_t)(a2 != 0);
    }
    return 0;
}

void sub_1440afd90(struct s_1440afd90_0 *a1)
{
    struct s_1440afd90_32 *v1, *v2;

    v1 = (struct s_1440afd90_32 *)a1->f0x10_64;
    if (v1 != NULL && (int8_t)v1->f0x164_8 < 0) {
        sub_145a8a9a0(v1, a1->f0x8_64 & 0xfffffffffffffff0);
        sub_145a77ad0((void *)a1 + 16);
        v2 = (struct s_1440afd90_32 *)a1->f0x10_64;
        if (v2 != NULL) {
            VCALL(v2, 0)(v2, 1);
        }
        a1->f0x10_64 = 0;
    }
    return;
}

void sub_1440afdf0(void *a1, struct s_1440afdf0_1 *a2)
{
    uint128_t v1, v5, v6, v9, v10;
    void *v2;
    struct s_1440afdf0_32 *v3;
    float v4, v7, v8;
    uint8_t local_30[16];
    uint8_t local_20[8];

    if (a2 == NULL) {
        v1 = 0;
        *(uint128_t *)a1 = v1;
        return;
    }
    v2 = (void *)a2->f0x28_64;
    if (v2 == NULL) {
        v1 = 0;
        *(uint128_t *)a1 = v1;
        return;
    }
    v3 = (struct s_1440afdf0_32 *)sub_1411a3b20(v2);
    if (v3 == NULL) {
        v1 = 0;
        *(uint128_t *)a1 = v1;
        return;
    }
    sub_1414799f0(v3->f0x30_32, local_30);
    sub_141479a20((uint16_t)v3->f0x20_32, local_20);
    v4 = *(float_u *)local_20;
    v5 = (uint128_t)as_u32(v4 + *(float_u *)&local_20[4]);
    v6 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v5, v5, 0, 0, 6, 7), (uint128_t)as_u32(v4), 0, 1, 4, 3), v_shuffle32x4((uint128_t)*(uint64_u *)&local_30[8], (uint128_t)*(uint32_u *)&local_30[4], 0, 1, 4, 3));
    v7 = f32_max_x86(f32_max_x86(as_f32((uint32_t)v6), as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3))), as_f32((uint32_t)v_shuffle64x2(v6, v6, 1, 2)));
    if (v7 != 0.0f) {
        v8 = 1.0f / v7;
        v9 = v_fmul32x4(v_shuffle32x4(v6, v6, 1, 2, 6, 7), v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v8), 0, 0, 0, 0));
        v10 = v_shuffle32x4(insert128(insert128(v6, as_u32(as_f32((uint32_t)v6) * v8), 0, 32), (uint64_t)v9, 64, 64), v9, 0, 2, 5, 7);
    } else {
        v10 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    }
    v1 = v_shuffle32x4(v10, (uint128_t)*(uint32_u *)local_30, 0, 1, 2, 4);
    *(uint128_t *)a1 = v1;
    return;
}

int32_t sub_1440afed0(struct s_1440afed0_0 *a1)
{
    uint64_t rbx;
    uint64_t v1;
    void *v2, *v4, *v32;
    uint32_t v3, v5, v8, v87;
    uint8_t v6, v85;
    bool v7;
    struct s_1440afed0_32 *v9;
    uint128_t v10, v13, v17, v18, v19, v20, v21, v22, v29, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v57, v59, v65, v70, v71, v72, v73, v74;
    float v11, v12, v14, v15, v16, v23, v24, v25, v26, v27, v28, v52, v53, v54, v55, v56, v58, v60, v61,
        v62, v63, v64, v66, v67, v68, v69, v75, v76, v77, v78, v79, v80, v81, v82, v83;
    struct s_1440afed0_33 *v30;
    struct s_1440afed0_34 *v31;
    struct s_144e40a00_0 *v84;
    struct s_1440afed0_35 *v86;
    uint128_t local_1a8;
    uint8_t local_198[16];
    uint128_t local_188;
    uint8_t local_178[150];
    uint128_t local_d8;

    v1 = a1->f0x8_64;
    v2 = *(ptr_u *)&g_14ab56e38;
    v3 = (rbx & 0xffffffffffffff00) | 1;
    v4 = (void *)(v1 & 0xfffffffffffffff0);
    if (v2 == v4) {
        return v3;
    }
    v5 = a1->f0x18_32;
    v6 = (uint8_t)sub_1440afd20(v1, v5);
    v7 = v6 != 0;
    if (!v7) {
        if (!(a1->f0x1c_f32 > 1.1920929e-7f)) {
            v8 = v5;
            if ((v6 | (v8 != 0)) != 0) {
                return v3;
            }
            return (rbx & 0xffffffffffffff00) | (uint8_t)(a1->f0x1c_f32 > 1.1920929e-7f);
        }
    }
    v9 = (struct s_1440afed0_32 *)sub_14286fe10(v5 != 0 ? v5 : 0x2b87c557);
    if (v2 == NULL) {
        v10 = 0x3f800000;
    } else {
        v11 = v9->f0x38_f32;
        v12 = v9->f0x3c_f32;
        if (v11 > 0.0f || v12 > 0.0f) {
            v13 = *(uint128_t *)(v4 + 112);
            v14 = f32_min_x86(v11, v12);
            v15 = f32_max_x86(v14, v12);
            v16 = v15 * v15;
            v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v18 = *(uint128_t *)(v2 + 112);
            v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v20 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v19, v19, 1, 3), v18), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v17, v17, 1, 3), v_fneg32x4(v13)));
            v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
            if (v23 > v16) {
                return v3;
            }
            v24 = v14 * v14;
            v25 = v16 - v24;
            if (v25 != 0.0f) {
                v26 = v23 - v24;
                if (v26 != 0.0f) {
                    v27 = v26 / v25;
                    v28 = as_f32((uint32_t)~(int32_t)-(int32_t)(v27 < 0.0f) & as_u32(f32_min_x86(1.0f, v27)));
                } else {
                    v28 = 0.0f;
                }
            } else {
                v28 = 0.0f;
            }
            v10 = insert128(0x3f800000, as_u32(1.0f - v28), 0, 32);
        } else {
            v10 = 0x3f800000;
        }
    }
    v29 = *(uint128_t *)(v4 + 112);
    local_d8 = v29;
    sub_144dc3790(&local_d8, &local_188);
    v30 = *(ptr_u *)(v4 + 56);
    if (v30 != NULL) {
        v31 = (struct s_1440afed0_34 *)v30->f0x8_64;
        if (v31 != NULL) {
            v32 = (void *)v31->f0x20_64;
            if (v32 != NULL) {
                v33 = *(uint128_t *)(v4 + 64);
                v34 = *(uint128_t *)(v32 + 32);
                v35 = *(uint128_t *)(v4 + 80);
                v36 = *(uint128_t *)(v4 + 96);
                v37 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v38 = v_fmul32x4(v_fadd32x4(v34, *(uint128_u *)(v32 + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v39 = v_fsub32x4(v34, v38);
                v40 = (uint32_t)v39;
                v41 = (uint32_t)v38;
                v42 = v_fmuladd32x4(v36 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmuladd32x4(v33 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v39, v39, 1, 1, 5, 5), v35 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
                v43 = v_fmuladd32x4(v36, v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmuladd32x4(v33, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v37, v37, 1, 3), 0x4200000042000000, v29))));
                v44 = v_fsub32x4(v43, v42);
                v45 = v_fadd32x4(v43, v42);
                v46 = v_fcmp_olt32x4(v44, v45);
                v47 = v_fmul32x4(v_fadd32x4(v44, v45), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v48 = v_shuffle32x4(v45, v47, 4, 5, 2, 3);
                v49 = v_shuffle32x4(v44, v47, 4, 5, 2, 3);
                v50 = v_select32x4(v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_shuffle32x4(v48, v48, 0, 1, 6, 4), v_shuffle32x4(v49, v49, 0, 1, 6, 4));
                goto L_b18;
            }
        }
    }
    VCALL(v4, 70)(v4, local_178);
    v51 = (uint128_t)as_u32((*(float_u *)&local_178[24] + *(float_u *)&local_178[8]) * 0.5f);
    v50 = v_fadd32x4(v_shuffle32x4(v51, v51, -1, -1, 4, -1), local_188);
L_b18:
    sub_1440afdf0(local_198, v4);
    v52 = as_f32((uint32_t)v10) * *(float_u *)&local_198[12];
    v53 = v9->f0x34_f32;
    if (v7) {
        v54 = v53;
    } else {
        v54 = 0.0f;
    }
    v55 = a1->f0x1c_f32;
    v56 = v52 * v54;
    v57 = insert128(v10, as_u32(v56), 0, 32);
    v58 = v9->f0x20_f32;
    v59 = *(uint128_t *)((void *)v9 + 16);
    v60 = v9->f0x2c_f32;
    v61 = v9->f0x30_f32;
    v62 = v9->f0x24_f32;
    v63 = v9->f0x28_f32;
    v64 = v56 - v55;
    v65 = insert128(v10, as_u32(v64), 0, 32);
    if (!(f32_max_x86(as_f32(as_u32(v64) ^ 0x80000000), v64) > 0.0f)) {
        v57 = (uint128_t)as_u32(v55);
    } else {
        v66 = *(float_u *)(g_1499a7f80 + ((uint64_t)!(v64 >= 0.0f) << 2));
        if (f32_max_x86(as_f32(as_u32(v66) ^ 0x80000000), v66) > 1.1920929e-7f) {
            v67 = *(float_u *)&g_14a943774 / v66;
            if (!(0.0f > v64)) {
                v68 = v55 + v67;
                v57 = insert128(v10, as_u32(f32_min_x86(v56, v68)), 0, 32);
                v65 = (uint128_t)as_u32(v68);
            } else {
                v69 = v55 - v67;
                v57 = insert128(v10, as_u32(f32_max_x86(v56, v69)), 0, 32);
                v65 = (uint128_t)as_u32(v69);
            }
        }
        a1->f0x1c_32 = v57;
    }
    v70 = v_fcmp_oeq32x4(v59, 0);
    if ((~(uint8_t)movemask32x4(v70) & 7) == 0) {
        v71 = 0;
    } else {
        v72 = (uint32_t)v59;
        v70 = v_shuffle32x4(v72, v72, 0, 0, 0, 0);
        v65 = v_shuffle32x4(v59, v59, 1, 1, 5, 5);
        v71 = v_fmuladd32x4(v_shuffle32x4(v59, v59, 2, 2, 6, 6), u128(0x3f800000, 0x0), v_fmuladd32x4(v65, 0x3f80000000000000, v_fmuladd32x4(v70, 0x3f800000, v50)));
        v50 = v71;
    }
    v73 = *(uint128_t *)local_198;
    if (v62 > 0.0f && v63 > 0.0f) {
        if (v60 > 1.0f || v61 > 1.0f) {
            v74 = VCALL(v4, 66)(v4, v70, v65, v71);
            v75 = f32_min_x86(v62, v63);
            v76 = f32_min_x86(v60, v61);
            v77 = f32_max_x86(v76, v61);
            v78 = f32_max_x86(v75, v63) - v75;
            if (v78 != 0.0f) {
                v79 = as_f32((uint32_t)v74) - v75;
                if (v79 != 0.0f) {
                    v80 = v79 / v78;
                    v81 = as_f32((uint32_t)(~insert128(v74, (uint32_t)-(int32_t)(v80 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v80)), 0, 32)));
                } else {
                    v81 = 0.0f;
                }
            } else {
                v81 = 0.0f;
            }
            v57 = a1->f0x1c_32;
            v58 = f32_fma(v81, v77 - v76, v76) * v58;
        }
    }
    if (!(v53 > 1.1920929e-7f)) {
        v82 = as_f32((uint32_t)v57);
    } else {
        v83 = as_f32((uint32_t)v57) / v53;
        v82 = as_f32((uint32_t)(~insert128(v57, (uint32_t)-(int32_t)(v83 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v83)), 0, 32)));
    }
    v84 = (struct s_144e40a00_0 *)sub_144e63d10(*(uint32_u *)(v4 + 156));
    v85 = *(uint8_t *)(v4 + 48);
    v86 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v85 << 3));
    v87 = (uint32_t)(((uint64_t)v4 - v86->f0x0_64) / v86->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_178 = (((uint32_t)v85 & 0x1f) << 17) | v87 | ((*(uint32_u *)(v86->f0x28_64 + ((uint64_t)v87 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_178[4] = 0;
    *(ptr_u *)&local_178[8] = a1;
    *(uint64_u *)&local_178[16] = 0;
    *(uint32_u *)&local_178[24] = 0x2ff5e1d8;
    *(uint64_u *)&local_178[32] = 0x3f800000;
    *(uint64_u *)&local_178[40] = 0;
    *(uint64_u *)&local_178[48] = 0x3f80000000000000;
    *(uint64_u *)&local_178[56] = 0;
    *(uint64_u *)&local_178[64] = 0;
    *(uint64_u *)&local_178[72] = 0x3f800000;
    *(uint128_t *)&local_178[80] = v50;
    *(uint128_t *)&local_178[96] = v_shuffle32x4(v73, v57, 0, 1, 2, 4);
    if (v84 == NULL) {
        local_1a8 = 0;
    } else {
        sub_144e40a00(v84, &local_1a8);
    }
    *(uint128_t *)&local_178[112] = local_1a8;
    *(uint8_t *)&local_178[149] = 1;
    *(uint128_t *)&local_178[128] = *(uint128_t *)v9;
    *(float_u *)&local_178[144] = v82 * v58;
    *(uint8_t *)&local_178[148] = 1;
    sub_143386320(local_178);
    v8 = a1->f0x18_32;
    if ((v6 | (v8 != 0)) == 0) {
        v3 = (rbx & 0xffffffffffffff00) | (uint8_t)(a1->f0x1c_f32 > 1.1920929e-7f);
    }
    return v3;
}
