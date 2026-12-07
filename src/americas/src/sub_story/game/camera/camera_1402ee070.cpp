#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/physics/physics_1400546e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/physics/physics_14010b1d0.h"
#include "americas/src/sub_story/game/scene/scene_14053a420.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/script/script_14183d460.h"
#include "americas/src/sub_story/game/renderer/renderer_143258110.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/audio/audio_144eebc90.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a070.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/peds/peds_1451b40d0.h"
#include "americas/src/sub_story/game/peds/peds_1451b40e0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_1402ee070(void)
{
    uint64_t v1;
    uint8_t v2;

    sub_1402ee0e0(((struct s_14010ba60_0 *)(&g_14849bcd0)));
    sub_1402ee0e0(((struct s_14010ba60_0 *)(&g_14849be50)));
    v1 = sub_1402ee0d0(&g_14849bfd0, *(uint32_u *)&g_14849c018, *(uint32_u *)&g_14849c000);
    if ((uint8_t)v1 == 0) {
        v2 = 0;
    } else {
        v2 = *(uint8_t *)&g_14849c035 & *(uint8_t *)&g_14849c034;
    }
    return v2;
}

int32_t sub_1402ee0d0(void *a1, uint128_t a2, uint128_t a3)
{
    return sub_1402ee0f0(a1, a2, a3);
}

void sub_1402ee0e0(struct s_1402ee0e0_0 *a1)
{
    a1->f0x0_8 = 0;
    a1->f0x16c_64 = 0xffffffffffffffff;
    return;
}

int32_t sub_1402ee0f0(void *a1, uint128_t a2, float a3)
{
    uint64_t v1, v17, v21, v24;
    float v2, v5, v6, v7, v8, v9, v10, v11, v12, v15, v16, v18, v19;
    uint128_t v3, v4, v13, v14, v20, v25, v26;
    uint32_t v22;
    uint8_t v23;
    uint8_t local_cd;
    uint32_t local_cc;
    uint8_t local_c8[16];

    local_cc = 0x3f800000;
    local_cd = 0;
    v1 = sub_1402ee3f0(local_c8, &local_cc, a2, &local_cd);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = *(float_u *)&local_c8[12];
    if (__builtin_expect(!!(local_cd != 0), 0)) {
        v3 = (uint128_t)as_u32(v2);
        v4 = v_shuffle32x4(*(uint128_t *)local_c8, v3, 0, 1, 2, 4);
        *(uint128_t *)a1 = v4;
        return v1;
    }
    v6 = *(float_u *)&g_1484dddcc;
    v5 = *(float_u *)&g_1484dddd0;
    v7 = as_f32(local_cc);
    v8 = *(float_u *)&g_1484dddc4;
    v9 = *(float_u *)&g_1484ddd60;
    v10 = v5 - v6;
    v11 = *(float_u *)&g_1484dddc8 - v8;
    v12 = v7 * v2;
    v13 = (uint128_t)as_u32(f32_min_x86(v5, v2));
    v14 = (uint32_t)-(int32_t)(v2 < v6);
    if (__builtin_expect(!!(*(uint8_t *)&g_1484ddd91 != 0), 0)) {
        if ((uint8_t)sub_144f92d40(sub_145073c10(), 1, 0) != 0) {
            v15 = (as_f32((uint32_t)v_select32x4(v14, (uint128_t)as_u32(v6), v13)) - v6) / v10;
            v3 = (uint128_t)as_u32(f32_min_x86(v12 * f32_fma(-f32_fma(v15, 2.0f, -3.0f), v11 * (v15 * v15), v8), v9));
            v4 = v_shuffle32x4(*(uint128_t *)local_c8, v3, 0, 1, 2, 4);
            *(uint128_t *)a1 = v4;
            return v1;
        }
    }
    v16 = (as_f32((uint32_t)v_select32x4(v14, (uint128_t)as_u32(v6), v13)) - v6) / v10;
    *(uint128_t *)a1 = v_shuffle32x4(*(uint128_t *)local_c8, (uint128_t)as_u32(f32_min_x86(v12 * f32_fma(-f32_fma(v16, 2.0f, -3.0f), v11 * (v16 * v16), v8), v9)), 0, 1, 2, 4);
    v17 = sub_1451b40d0();
    v18 = *(float_u *)&g_1484ddd7c;
    v19 = *(float_u *)(g_1484ddd70 + ((uint64_t)(uint8_t)v17 << 2));
    v20 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v18), (uint128_t)as_u32(f32_fma(v18, *(float_u *)&g_1484ddd78 - v19, v19)), (uint128_t)as_u32(v19));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v21 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v22 = *(uint32_u *)v21;
    if (__builtin_expect(!!(((uint8_t)v22 & 6) == 0), 0)) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v23 = *(uint32_u *)v21;
        } else {
            v23 = v22;
        }
        if ((v23 & 0x20) == 0) {
            v24 = 88;
            v25 = *(uint128_t *)a1;
            v26 = (uint128_t)as_u32(as_f32((uint32_t)v20) * (as_f32(as_u32(a3) ^ 0x80000000) * v7));
            v4 = v_shuffle32x4(v25, v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), *(uint128_u *)(g_14a94bc90 + (int64_t)*(int32_u *)(g_14a210cb8 + v24) * 1840), v25), 4, 5, 2, 3);
            *(uint128_t *)a1 = v4;
            return v1;
        }
    }
    v24 = 92;
    v25 = *(uint128_t *)a1;
    v26 = (uint128_t)as_u32(as_f32((uint32_t)v20) * (as_f32(as_u32(a3) ^ 0x80000000) * v7));
    v4 = v_shuffle32x4(v25, v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), *(uint128_u *)(g_14a94bc90 + (int64_t)*(int32_u *)(g_14a210cb8 + v24) * 1840), v25), 4, 5, 2, 3);
    *(uint128_t *)a1 = v4;
    return v1;
}

int32_t sub_1402ee3f0(void *a1, void *a2, uint128_t a3, void *a4)
{
    uint64_t r15;
    uint64_t r13;
    struct s_1402ee3f0_32 *v1;
    uint64_t v2, v3, v4, v8, v32, v36, v59;
    uint8_t v5, v6, v11, v13, v17, v42, v44, v45, v48, v51, v53, v77;
    struct s_1402ee3f0_33 *v7, *v10, *v14, *v15, *v31;
    float v9, v29, v30, v35, v41, v46, v57, v58, v65, v66, v67, v68, v75;
    uint32_t v12, v25, v33, v43, v85;
    struct s_144e40a00_0 *v16;
    uint128_t v18, v19, v20, v22, v23, v24, v34, v37, v38, v39, v40, v54, v55, v56, v60, v61, v62, v63,
        v64, v69, v70, v72, v73, v74, v79, v80, v81, v82, v83, v84;
    struct s_144e40a00_0 *v21;
    struct s_1402ee3f0_34 *v26;
    struct s_1402ee3f0_35 *v27;
    struct s_1402ee3f0_41 *v28;
    struct s_1402ee3f0_36 *v47;
    bool v49;
    struct s_1402ee3f0_37 *v50;
    struct s_1402ee3f0_38 *v52;
    void *v71, *v78, *v87;
    struct s_1402ee3f0_39 *v76;
    struct s_1402ee3f0_43 *v86;
    uint8_t local_901;
    uint64_t local_900;
    uint64_t local_8f8;
    uint8_t local_8f0[24];
    uint128_t local_8d8;
    uint128_t local_8c8;
    uint128_t local_8b8;
    uint128_t local_8a8;
    uint8_t local_898[2052];

    *(uint32_u *)&g_1484ddd7c = 0;
    *(uint8_t *)&g_1484ddd90 = 0;
    *(uint32_u *)a2 = 0x3f800000;
    if (__builtin_expect(!!(*(uint8_t *)&g_1484ddd58 != 1), 0)) {
        return 0;
    }
    v1 = (struct s_1402ee3f0_32 *)sub_144f4a070(1);
    if (v1 == NULL) {
        return 0;
    }
    *(uint32_u *)&g_1484ddd80 = 0xbf800000;
    v2 = sub_1402eee20();
    local_900 = (uint64_t)a1;
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        *(uint8_t *)local_8f0 = 0;
        *(uint32_u *)&local_898[2048] = 0;
        if ((uint8_t)sub_14183d460(a1, ((uint64_t)(local_898)), local_8f0, 0) != 0) {
            *(uint8_t *)a4 = 1;
            return (r15 & 0xffffffffffffff00) | *(uint8_t *)local_8f0;
        }
    }
    v3 = sub_145073a20();
    v4 = ((uint64_t)(sub_145073c10()));
    local_8f8 = (uint64_t)a2;
    local_901 = v3;
    if ((uint8_t)v3 != 0) {
        *(uint8_t *)&g_1484ddd8c = 0;
        v5 = *(uint8_t *)&g_1484ddd8e;
        v6 = 1;
        v7 = NULL;
        v8 = 0;
        v9 = 0.0f;
        v10 = NULL;
    } else {
        if (v4 != 0) {
            v7 = (struct s_1402ee3f0_33 *)VCALL(v1, 4)(v1);
            v8 = (r13 & 0xffffffffffffff00) | (uint8_t)(v7 != NULL);
            if (__builtin_expect(!!(v7 == NULL), 0)) {
                v7 = (struct s_1402ee3f0_33 *)VCALL(v1, 5)(v1);
                if (__builtin_expect(!!(v7 != NULL), 0)) {
                    *(uint8_t *)&g_1484ddd8c = 0;
                    v5 = *(uint8_t *)&g_1484ddd8e;
                } else {
                    v1 = ((struct s_1402ee3f0_32 *)(*(ptr_u *)(((char *)(sub_145073c10())) + 568)));
                    if (v1 == NULL) {
                        *(uint8_t *)&g_1484ddd8c = 0;
                        v5 = *(uint8_t *)&g_1484ddd8e;
                        v6 = 1;
                        v7 = NULL;
                        v8 = 0;
                        v9 = 0.0f;
                        v10 = NULL;
                        goto L_b113;
                    }
                    v7 = (struct s_1402ee3f0_33 *)VCALL(v1, 4)(v1);
                    if (v7 != NULL) {
                        *(uint8_t *)&g_1484ddd8c = 0;
                        v5 = *(uint8_t *)&g_1484ddd8e;
                    } else {
                        v7 = (struct s_1402ee3f0_33 *)sub_14520d610();
                        *(uint8_t *)&g_1484ddd8c = 0;
                        v5 = *(uint8_t *)&g_1484ddd8e;
                        if (__builtin_expect(!!(v7 == NULL), 0)) {
                            v6 = 1;
                            v7 = NULL;
                            v8 = 0;
                            v9 = 0.0f;
                            v10 = NULL;
                            v11 = 0;
                            goto L_b17;
                        }
                    }
                }
            } else {
                *(uint8_t *)&g_1484ddd8c = 0;
                v5 = *(uint8_t *)&g_1484ddd8e;
            }
            v12 = v7->f0xa0_32;
            *(uint8_t *)&g_1484ddd8c = (uint8_t)sub_144d9d7a0((uint16_t)v12, v12 >> 16);
            v13 = v7->f0x30_8;
            if (v13 != 3) {
                if (__builtin_expect(!!(v13 != 2), 0)) {
                    if (v13 != 4) {
                        v9 = 0.0f;
                        v14 = NULL;
                        v6 = 0;
                        v11 = 0;
                        v10 = v7;
                        v7 = v14;
                        goto L_b17;
                    }
                    v5 = (uint8_t)sub_14053a920((__clobbered_rcx & 0xffffffffffffff00) | v7->f0x102_8) == 0 ? (uint32_t)v5 : 1;
                    v9 = 0.0f;
                    v15 = NULL;
                    v6 = 0;
                    v11 = 0;
                    v10 = v7;
                    v7 = v15;
                    goto L_b17;
                }
                v16 = (struct s_144e40a00_0 *)sub_144db7a10(v7->f0x9c_32);
                if (v16 == NULL) {
                    v9 = 0.0f;
                    v6 = 0;
                    v10 = v7;
                    v11 = 0;
                    goto L_b17;
                }
                v11 = 1;
                if (v5 != 0) {
                    v5 = 1;
                } else {
                    v17 = v7->f0xfa_8;
                    v5 = (v17 == 1) | ((uint8_t)(((__clobbered_rcx & 0xffffffffffffff00) | v17) - 5) < 2);
                }
                sub_144e40a00(v16, local_898);
                v18 = *(uint128_t *)local_898;
                v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                r15 = (uint64_t)local_898;
                v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
                v6 = 0;
                v10 = v7;
                goto L_b17;
            }
            v21 = (struct s_144e40a00_0 *)sub_144e63d10(v7->f0x9c_32);
            v11 = v21 != NULL;
            if (__builtin_expect(!!(v21 == NULL), 0)) {
                v9 = 0.0f;
            } else {
                sub_144e40a00(v21, local_898);
                v22 = *(uint128_t *)local_898;
                v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                r15 = (uint64_t)local_898;
                v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
            }
            if (v5 == 0) {
                v25 = v7->f0x9c_32;
                v26 = (struct s_1402ee3f0_34 *)sub_144fa1860(v25);
                v27 = (struct s_1402ee3f0_35 *)sub_144eda820(v25);
                if (v27 == NULL) {
                    v5 = 0;
                } else {
                    v5 = (v27->f0x15_8 & 0x40) >> 6;
                }
                if (v26 == NULL || v5 != 0) {
                    r15 = v25;
                    v6 = 0;
                    v10 = v7;
                    v7 = NULL;
                    goto L_b17;
                }
                if ((v26->f0xe5b_8 & 0x40) != 0) {
                    v28 = (struct s_1402ee3f0_41 *)sub_144d9f7c0(v25);
                    if (v28 != NULL) {
                        v29 = f32_fma(v28->f0x6eb0_f32, 0.1f, -1.0f);
                        v30 = as_f32((uint32_t)(~insert128(0x3dcccccd, (uint32_t)-(int32_t)(v29 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v29)), 0, 32)));
                        *(float_u *)&g_1484ddd80 = v30;
                        r15 = v25;
                        v5 = v30 > 0.0f;
                        v31 = NULL;
                        v6 = 0;
                        v11 = 0;
                        v10 = v7;
                        v7 = v31;
                        goto L_b17;
                    }
                    r15 = v25;
                } else {
                    r15 = v25;
                }
            }
            v6 = 0;
            v10 = v7;
            v7 = NULL;
            goto L_b17;
        }
        *(uint8_t *)&g_1484ddd8c = 0;
        v5 = *(uint8_t *)&g_1484ddd8e;
        v6 = 1;
        v7 = NULL;
        v8 = 0;
        v9 = 0.0f;
        v10 = NULL;
    }
L_b113:
    v11 = 0;
L_b17:
    if (__builtin_expect(!!(*(uint8_t *)&g_1484ddd91 == 1), 0)) {
        v32 = ((uint64_t)(sub_145073c10()));
        v33 = (r15 & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_144f92d40(((void *)(v32)), 1, 0) != 0) {
            v34 = ((float (*)(FD_ANYARGS))sub_143259000)(*(uint32_u *)&g_1484dddb8, *(uint32_u *)&g_1484dddbc, 0);
            v35 = f32_min_x86(as_f32((uint32_t)v34), *(float_u *)&g_1484dddb4);
            v36 = (v1->f0x29c_8 & 2) == 0 ? (uint64_t)v1 + 32 : (uint64_t)v1 + 208;
            v37 = *(uint128_t *)(v36 + 48);
            v38 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v37, v37, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v39 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v35), (uint128_t)as_u32(v35), 0, 0, 0, 0), *(uint128_u *)(v36 + 16), v_fmuladd32x4(v_shuffle64x2(v38, v38, 1, 3), 0x4200000042000000, v37));
            v40 = tanf(*(float_u *)(v36 + 80) * 0.008726646f);
            v41 = v35 * *(float_u *)&g_1484dddb0;
            *(uint32_u *)local_8f8 = 0x3f800000;
            *(uint128_t *)local_900 = v_shuffle32x4(v39, insert128(v34, as_u32(v41 * as_f32((uint32_t)v40)), 0, 32), 0, 1, 2, 4);
            *(uint8_t *)&g_1484ddd90 = 1;
            return v33;
        }
    }
    v42 = *(uint8_t *)&g_1484ddd8f;
    *(ptr_u *)&local_8f0[8] = v7;
    *(uint64_u *)&local_8f0[16] = v8;
    if (__builtin_expect(!!(v42 == 0 && *(uint8_t *)&g_1484ddd8e == 0), 0)) {
        if (v11 == 0) {
            v43 = 0x3f800000;
            v44 = *(uint8_t *)&g_1484ddd8d;
        } else {
            v45 = *(uint8_t *)&g_1484ddd8d;
            v44 = v45;
            if (v5 == 0) {
                v43 = 0x3f800000;
            } else if ((v45 & 1) == 0) {
                v43 = 0;
            } else {
                v46 = f32_min_x86(0.05f, v9 * 0.001f) + *(float_u *)&g_1484ddd84;
                v43 = ~insert128(0x3d4ccccd, (uint32_t)-(int32_t)(v46 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v46)), 0, 32);
            }
        }
        *(uint32_u *)&g_1484ddd84 = v43;
        if (v44 != v5) {
            *(uint32_u *)&g_1484dc974 = *(uint32_u *)&g_1484dc974 + 1;
        }
        *(uint8_t *)&g_1484ddd8d = v5;
    }
    v47 = (struct s_1402ee3f0_36 *)sub_14520d610();
    v48 = 1;
    v49 = v47 == NULL;
    if (__builtin_expect(!!(v49), 0)) {
        v50 = NULL;
        v51 = 0;
    } else {
        v50 = (struct s_1402ee3f0_37 *)sub_144dd7540(v47->f0x9c_32);
        if (v50 == NULL) {
            v51 = 0;
        } else {
            v52 = (struct s_1402ee3f0_38 *)v50->f0x898_64;
            if (v52 != NULL) {
                v53 = v52->f0xfa_8;
                if ((uint32_t)((uint64_t)v53 - 9) > 4) {
                    if (__builtin_expect(!!(v53 <= 6), 0)) {
                        if (((uint32_t)98 >> ((uint32_t)v53 & 0x1f)) & 1) goto L_b41;
                    }
                    if ((uint8_t)sub_144dd09f0(v52->f0x9c_32) == 0) {
                        v48 = 0;
                        v51 = 0;
                        goto L_b24;
                    }
                }
            L_b41:
                local_8d8 = *(uint128_t *)(((char *)((void *)v47)) + 112);
                sub_144dc3790(&local_8d8, &local_8a8);
                sub_144f2b0e0(&local_8b8);
                v54 = v_fsub32x4(local_8b8, local_8a8);
                v55 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
                v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                v57 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7)));
                v58 = as_f32(rsqrtss(as_u32(v57)));
                v51 = 10.0f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v57), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v58 * v58 * v57, -0.5f, 0.5f), v58, v58) * v57), 0, 32)));
                v48 = 0;
            } else {
                v48 = 0;
                v51 = 0;
            }
        }
    }
L_b24:
    if (__builtin_expect(!!(local_901 == 0), 1)) {
        if (__builtin_expect(!!((v51 | (uint8_t)sub_1451b40d0()) != 1), 1)) {
            if (v6 != 0) {
                return 0;
            }
            if (__builtin_expect(!!(v1 != NULL && v5 == 0), 1)) {
                v59 = (v1->f0x29c_8 & 2) == 0 ? (uint64_t)v1 + 32 : (uint64_t)v1 + 208;
                v60 = *(uint128_t *)(v59 + 48);
                v61 = *(uint128_t *)(v59 + 16);
                *(uint128_t *)local_898 = 0;
                v62 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v60, v60, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                VCALL(v10, 68)(v10, local_898);
                v63 = *(uint32_u *)&local_898[12];
                v64 = v_shuffle32x4(v63, v63, 0, 0, 0, 0);
                v66 = *(float_u *)&g_1484dddcc;
                v65 = *(float_u *)&g_1484dddd0;
                v67 = (as_f32((uint32_t)v_select32x4(insert128(v64, (uint32_t)-(int32_t)(as_f32((uint32_t)v64) < v66), 0, 32), (uint128_t)as_u32(v66), (uint128_t)as_u32(f32_min_x86(v65, as_f32((uint32_t)v64))))) - v66) / (v65 - v66);
                v68 = *(float_u *)&g_1484dddc4;
                v69 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v62, v62, 1, 3)), 0x4200000042000000, v_fneg32x4(v60)), *(uint128_u *)local_898), v61), 0, 0, 1, 2, 7);
                v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
                v71 = (void *)local_8f8;
                v72 = (uint128_t)as_u32(f32_fma(f32_fma(v67, 2.0f, -3.0f), v67 * v67 * (v68 - *(float_u *)&g_1484dddc8), v68) * *(float_u *)(g_1484ddd64 + ((uint64_t)(v10->f0x30_8 != 3) << 2)) * as_f32((uint32_t)v64));
                v73 = v_shuffle32x4(v72, v72, 0, 0, 0, 0);
                v74 = rcpps(v73);
                *(float_u *)v71 = f32_min_x86(f32_max_x86(as_f32((uint32_t)v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v74, v73, u128(0xbf800000bf800000, 0xbf800000bf800000))), v74, v74)) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7))), 0.4f), 1.0f) * as_f32((uint32_t)a3) * *(float_u *)v71;
            }
            *(uint128_t *)local_898 = 0;
            VCALL(v10, 68)(v10, local_898);
            v75 = *(float_u *)&local_898[8];
            v76 = (struct s_1402ee3f0_39 *)local_900;
            v77 = ((uint8_t)*(uint64_u *)&local_8f0[16] ^ 1) | v49;
            *(uint128_t *)v76 = *(uint128_t *)local_898;
            if (v77 != 0) {
                v76->f0x8_f32 = v75 + 0.3f;
                return ((uint64_t)v47 & 0xffffffffffffff00) | 1;
            }
            if ((void *)v10 == v47 || v10->f0x30_8 == 2) {
                *(uint64_u *)local_8f0 = 0;
                if (v48 != 0) {
                    v78 = NULL;
                    v79 = 0;
                } else {
                    ((__regs_t (*)(FD_ANYARGS))sub_1402eee60)(v50, local_8f0,   &v80);
                    v81 = (uint32_t)v80;
                    v78 = *(ptr_u *)local_8f0;
                    v79 = v_shuffle32x4(v81, v81, 0, 0, 0, 0);
                }
                if (((v78 == NULL) & (v10->f0x30_8 == 2)) == 1) {
                    if (v10->f0xfa_8 != 0) {
                        v75 = v76->f0x8_f32;
                        v76->f0x8_f32 = v75 + 0.3f;
                        return ((uint64_t)v47 & 0xffffffffffffff00) | 1;
                    }
                } else {
                    if (v78 == NULL) {
                        v75 = v76->f0x8_f32;
                        v76->f0x8_f32 = v75 + 0.3f;
                        return ((uint64_t)v47 & 0xffffffffffffff00) | 1;
                    }
                    if (v78 != v10) {
                        *(uint128_t *)local_898 = 0;
                        VCALL(v78, 68)(v78, local_898);
                        v82 = *(uint128_t *)v76;
                        v83 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)local_898, v82), v79, v82);
                        goto L_b51;
                    }
                }
                *(uint128_t *)local_898 = 0;
                VCALL(v47, 68)(v47, local_898);
                v84 = *(uint128_t *)local_898;
                v83 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)v76, v84), v79, v84);
            L_b51:
                *(uint128_t *)v76 = v83;
                v75 = as_f32((uint32_t)v_shuffle64x2(v83, v83, 1, 2));
            }
            v76->f0x8_f32 = v75 + 0.3f;
            return ((uint64_t)v47 & 0xffffffffffffff00) | 1;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1451b40d0() == 0), 0)) {
        v85 = 0x3f800000;
    } else {
        if (*(uint64_u *)&local_8f0[8] == 0) {
            v85 = 0x3f800000;
        } else if ((uint8_t)sub_1451bb750(*(uint32_u *)(*(uint64_u *)&local_8f0[8] + 156)) != 0) {
            v85 = 0x40000000;
        } else {
            v85 = 0x3e99999a;
        }
        if (v48 == 0 && (int16_t)v50->f0xab0_16 >= 2) {
            v85 = 0x3f19999a;
        }
    }
    sub_144f2b0e0(&local_8c8);
    *(uint128_t *)local_900 = local_8c8;
    if ((uint8_t)sub_144f92d40(sub_145073c10(), 0, 0) != 0) {
        v86 = (struct s_1402ee3f0_43 *)local_900;
        *(uint32_u *)&g_1484ddd7c = 0x3f800000;
        v85 = *(uint32_u *)&g_1484ddda8;
        v86->f0x8_f32 = v86->f0x8_f32 + -0.2f;
    }
    v87 = (void *)local_8f8;
    *(uint32_u *)(local_900 + 12) = v85;
    *(uint32_u *)v87 = 0x3f800000;
    return ((uint64_t)v47 & 0xffffffffffffff00) | 1;
}

int8_t sub_1402eee20(void)
{
    uint64_t v1;

    v1 = sub_1451b40e0();
    if ((uint8_t)v1 == 0) {
        v1 = sub_144eec1e0(*(uint32_u *)*(uint64_u *)&g_14a02d000);
        if ((uint8_t)v1 == 0) {
            return 0;
        }
    }
    return 1;
}

uint64_t class_1465addd0::vf5()
{
    return this->f0x268_64;
}

__regs_t sub_1402eee60(struct s_1402eee60_0 *a1, void *a2)
{
    uint64_t v1, v9, v13, v26;
    struct s_1402eee60_32 *v2;
    uint32_t v3, v8, v10;
    struct s_1402eee60_35 *v4;
    uint128_t v5, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    void *v6;
    struct s_1402eee60_34 *v7;
    float v23;
    uint8_t v24;
    int32_t v25;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0x8_64;
    v2 = (struct s_1402eee60_32 *)a1->f0x898_64;
    *(uint64_u *)a2 = 0;
    v3 = a1->f0xb0c_32;
    if (v3 == 2) {
        if (__builtin_expect(!!(v2 == NULL || v2->f0xfa_8 != 0), 0)) {
            v4 = (struct s_1402eee60_35 *)(uint64_t)v3;
            v5 = 0;
        } else {
            *(ptr_u *)a2 = v2;
            v4 = (struct s_1402eee60_35 *)(uint64_t)v3;
            v5 = 0x3f800000;
        }
    } else {
        v6 = (void *)(v1 & 0xfffffffffffffff0);
        if (__builtin_expect(!!(v3 == 1), 0)) {
            v7 = (struct s_1402eee60_34 *)sub_145234ca0(a1, 1);
            if ((uint8_t)(uint64_t)v7 == 0) {
                v4 = (struct s_1402eee60_35 *)v7;
                return __regs(  (uint64_t)v4,   0);
            }
            v8 = *(uint32_u *)(((char *)(v6)) + 156);
            v7 = (struct s_1402eee60_34 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v8) + 1616))), 157);
            if (__builtin_expect(!!(v7 == NULL), 0)) {
                v4 = (struct s_1402eee60_35 *)v7;
                return __regs(  (uint64_t)v4,   0);
            }
            v9 = sub_144e2e0f0(v8, 0);
            if ((uint8_t)v9 == 0) {
                v7 = (struct s_1402eee60_34 *)v9;
                v4 = (struct s_1402eee60_35 *)v7;
                return __regs(  (uint64_t)v4,   0);
            }
            v4 = (struct s_1402eee60_35 *)sub_1411d14d0(v7->f0x140_32);
            if (v4 != NULL && *(uint8_t *)(((char *)((void *)v4)) + 250) == 0) {
                v10 = v7->f0x1a0_32;
                if (v10 == -1) {
                    return __regs(  (uint64_t)v4,   0);
                }
                local_78 = 0;
                local_88 = 0;
                local_68 = u128(0x3f80000000000000, 0x0);
                v11 = *(uint128_t *)(((char *)(v6)) + 112);
                v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                sub_14096d100(((struct s_1400016d0_33 *)(v4)), ((struct s_1400016d0_33 *)(v6)), &local_78, &local_68, v10, 0);
                ((void (*)(FD_ANYARGS))sub_14096fcd0)(v4, &local_88, &local_68, v10, 0xffffffff,   &v13);
                v14 = local_78;
                v15 = local_88;
                *(ptr_u *)a2 = v4;
                v16 = v_fsub32x4(v15, v14);
                v17 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v11), v14);
                v18 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                v19 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                v21 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v23 = as_f32((uint32_t)v22) / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
                v4 = (struct s_1402eee60_35 *)v13;
                return __regs(  (uint64_t)v4,   ~insert128(v22, (uint32_t)-(int32_t)(v23 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v23)), 0, 32));
            }
            v7 = (struct s_1402eee60_34 *)v4;
            v4 = (struct s_1402eee60_35 *)v7;
            v5 = 0;
        } else {
            v24 = v3 != 3;
            v4 = (struct s_1402eee60_35 *)(((uint64_t)v3 & 0xffffffffffffff00) | v24);
            if (((v2 == NULL) | v24) != 0 || v2->f0xfa_8 != 0) {
                return __regs(  (uint64_t)v4,   0);
            }
            v4 = (struct s_1402eee60_35 *)sub_144da10f0(*(uint32_u *)(((char *)(v6)) + 156));
            if ((v4->f0x3c0_8 & 4) == 0) {
                v5 = 0;
                *(ptr_u *)a2 = v2;
                return __regs(  (uint64_t)v4,   v5);
            }
            v25 = v4->f0x3b8_32;
            if (v25 < 1) {
                v5 = 0;
                *(ptr_u *)a2 = v2;
                return __regs(  (uint64_t)v4,   v5);
            }
            v26 = 0;
            while ((uint32_t)*(uint16_u *)(((char *)((void *)v4)) + (v26 << 2) + 850) << 16 != 0x20000) {
                v26 = v26 + 1;
                if ((uint64_t)v25 == v26) {
                    v5 = 0;
                    *(ptr_u *)a2 = v2;
                    return __regs(  (uint64_t)v4,   v5);
                }
            }
            v5 = 0x3f800000;
            *(ptr_u *)a2 = v2;
        }
    }
    return __regs(  (uint64_t)v4,   v5);
}
