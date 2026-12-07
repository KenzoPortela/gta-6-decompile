#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144f90330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140013e00.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_1400461f0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14082c530.h"
#include "americas/src/sub_story/game/audio/audio_14092e890.h"
#include "americas/src/sub_story/game/camera/camera_140a554c0.h"
#include "americas/src/sub_story/game/audio/audio_141cd7bf0.h"
#include "americas/src/sub_story/game/camera/camera_142657680.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435ccc30.h"
#include "americas/src/sub_story/game/scene/scene_144dd4820.h"
#include "americas/src/sub_story/game/task/ai_144dd4830.h"
#include "americas/src/sub_story/game/scene/scene_144dd4840.h"
#include "americas/src/sub_story/game/task/ai_144dd4860.h"
#include "americas/src/sub_story/game/task/ai_144e4f7f0.h"
#include "americas/src/sub_story/game/physics/physics_144eab380.h"
#include "americas/src/sub_story/game/physics/physics_144ff6190.h"
#include "americas/src/sub_story/game/camera/camera_1451cae60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/frontend/frontend_14588f860.h"
#include "americas/src/sub_story/game/renderer/renderer_145c06bb0.h"

void sub_144f90330(void *a1, void *a2, void *a3, uint128_t a4, uint32_t a5, uint64_t a6, uint8_t a7, uint8_t a8, uint32_t a9, uint8_t a10)
{
    uint32_t v1, v3, v52, v53, v56, v79, v80, v81, v82, v85;
    uint64_t v2, v4, v6, v8, v9, v22, v23, v29, v55, v57, v63, v64, v68, v73, v74, v83;
    uint8_t v5, v7, v17, v28, v30, v36, v58, v61;
    uint128_t v10, v15, v18, v19, v24, v25, v26, v40, v42, v43, v44, v45, v48, v49, v51, v54, v65, v66,
        v71, v75, v76, v77, v84, v86;
    int32_t v11;
    struct s_1435cda10_1 *v12;
    void *v13, *v14, *v16, *v35;
    struct s_1435cda10_2 *v20;
    struct s_1435cda10_3 *v21;
    float v27, v39, v41, v46, v47, v50;
    struct s_144f90330_39 *v31;
    bool v32;
    struct s_144f90330_40 *v33;
    uint16_t v34, v62, v69, v70;
    struct s_144f90330_41 *v37;
    struct s_144f90330_42 *v38;
    struct s_1435cde70_0 *v59;
    struct s_144f90de0_3 *v60;
    int16_t v67, v78;
    struct s_144f90330_38 *v72;
    uint8_t local_281;
    uint64_t local_280;
    uint32_t local_274;
    uint64_t local_270;
    uint8_t local_268[48];
    uint8_t local_238[12];
    uint8_t local_228[12];
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a8[136];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    *(ptr_u *)&local_268[24] = a3;
    *(ptr_u *)&local_268[16] = a2;
    local_280 = (uint64_t)a1;
    if ((uint8_t)sub_14082c660() == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_14898228c;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v3 = *(uint32_u *)v2;
    if (((uint8_t)v3 & 6) != 0) {
        v4 = 92;
        v5 = v3;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v5 = *(uint32_u *)v2;
        } else {
            v5 = v3;
        }
        if ((v5 & 0x20) != 0) {
            v4 = 92;
        } else {
            v4 = 88;
        }
    }
    v6 = *(int32_u *)(g_14a210cb8 + v4);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(uint32_u *)v2;
    }
    v7 = a7;
    local_270 = v6 * 1840;
    if ((v5 & 6) != 0) {
        v8 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v5 = *(uint32_u *)v2;
        }
        if ((v5 & 0x20) == 0) {
            v8 = 88;
        } else {
            v8 = 92;
        }
    }
    v9 = *(int32_u *)(g_14a210cb8 + v8);
    local_270 = local_270 + (uint64_t)&g_14a94bbb0;
    v10 = *(uint128_t *)(g_14a94bca0 + v9 * 1840);
    *(uint64_u *)a6 = 0x7f7fffff;
    *(uint128_t *)&local_268[32] = v10;
    if (v7 != 0) {
        v11 = *(uint32_u *)&g_1488cd81c;
        if (v11 >= 1) {
            v2 = (int64_t)v11 * 976;
            v12 = (struct s_1435cda10_1 *)local_280;
            v13 = NULL;
            do {
                v14 = v13 + *(uint64_u *)&g_146b4d758;
                v15 = sub_144eab380(v14);
                local_208 = *(uint128_t *)&local_268[32];
                if ((uint8_t)sub_144e50760(v14, v15, &local_208) == 0) goto continue_b23;
                local_1b8 = *(uint128_t *)&local_268[32];
                sub_144ff6190(v14, &local_1b8, local_1a8, local_268);
                v16 = v14 + 871;
                v17 = *(uint8_t *)v16;
                if ((v17 & 1) == 0) goto continue_b23;
                if (!(1.0f > *(float_u *)&local_1a8[4])) goto continue_b23;
                *(uint8_t *)v16 = v17 | 2;
                if (!(1.0f > *(float_u *)(v14 + 880))) {
                    v18 = *(uint128_t *)v14;
                    v19 = *(uint128_t *)&local_268[32];
                    v20 = *(ptr_u *)&local_268[16];
                    v21 = *(ptr_u *)&local_268[24];
                    local_1c8 = 0;
                    v22 = local_270;
                    v23 = a6;
                    v24 = v_fsub32x4(v18, v19);
                    local_1d8 = v19;
                    *(uint64_u *)local_228 = v24;
                    *(uint32_u *)&local_228[8] = (uint32_t)(v24 >> 64);
                    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                    sub_1435cda10(v14, v12, v20, v21, &local_1d8, local_228, v23, (uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)), v22, &local_1c8);
                }
            continue_b23:
                v13 = v13 + 976;
            } while (v2 != (uint64_t)v13);
        }
    }
    if (v1 == 0) {
        return;
    }
    v27 = as_f32(a9);
    v28 = a8;
    v29 = ((uint64_t)v1 << 5) + (uint64_t)g_148982290;
    local_281 = v28 ^ 1;
    v30 = v28;
    v31 = (struct s_144f90330_39 *)g_148982290;
    do {
        v32 = v30 == 0;
        if (!v32 && (v31->f0x1f_8 & 2) == 0) goto continue_b32;
        v33 = (struct s_144f90330_40 *)v31->f0x8_64;
        v34 = v31->f0x1c_16;
        v35 = (void *)v33->f0x90_64;
        if (a10 == 0) {
            v36 = 0;
        } else {
            v36 = *(uint8_t *)(v35 + v34) != 2;
        }
        if (v36 != 0) goto continue_b32;
        v37 = (struct s_144f90330_41 *)v31->f0x0_64;
        v38 = (struct s_144f90330_42 *)v31->f0x10_64;
        v39 = as_f32((uint32_t)sub_144e50940(v37, v33, v34, v31->f0x1f_8 & 1, local_1a8, 0.003921569f * (float)(int32_t)(uint32_t)v31->f0x1e_8, 1));
        if (v39 == 0.0f) goto continue_b32;
        if (v32) {
            v40 = sub_144e507f0(local_1a8);
            v30 = a8;
            local_f8 = *(uint128_t *)&local_268[32];
            if ((uint8_t)sub_144e50760(local_1a8, v40, &local_f8) == 0) goto continue_b32;
        }
        v41 = as_f32((uint32_t)sub_144f90d10(local_1a8, sub_144e507f0(local_1a8), a4));
        v42 = *(uint128_t *)(local_270 + 240);
        v43 = v_fsub32x4(*(uint128_t *)local_1a8, v42);
        v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v46 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)));
        if ((local_281 & (v46 > v41 * v41)) != 0) goto continue_b32;
        if (v27 > 0.0f) {
            v47 = *(float_u *)&local_1a8[64];
            if (*(uint32_u *)&local_1a8[132] == 4) {
                v48 = (uint128_t)as_u32(f32_fma(*(float_u *)&local_1a8[112], 0.5f, v47));
            } else {
                v48 = (uint128_t)as_u32(v47);
            }
            v49 = atan2f(v48, f32_sqrt(v46));
            if (!(as_f32((uint32_t)v48) >= 0.0f)) {
                v50 = 6.2831855f;
            } else {
                v50 = 0.0f;
            }
            if (v27 >= 57.295776f * (v50 + as_f32((uint32_t)v49))) goto continue_b32;
        }
        if (v37->f0x88_16 == 0) {
            v51 = 0;
        } else {
            v52 = *(uint32_u *)(v37->f0x80_64 + ((uint64_t)v34 << 2));
            if (v52 == 0) {
                v51 = 0;
            } else {
                v53 = (uint32_t)sub_144e50630((uint16_t)v52);
                v54 = *(uint32_u *)(v38->f0x10_64 + ((uint64_t)v53 << 2));
                v55 = v38->f0x0_64 + (v53 << 4);
                v56 = *(uint32_u *)(v55 + 12);
                local_218 = *(uint128_t *)v55;
                sub_144e506f0(local_268, &local_218, v56, v54);
                v51 = *(uint128_t *)local_268;
            }
        }
        v57 = local_270;
        v58 = local_281;
        v59 = *(ptr_u *)&local_268[16];
        v60 = *(ptr_u *)&local_268[24];
        *(uint64_u *)local_238 = v43;
        local_1e8 = v51;
        *(uint32_u *)&local_238[8] = (uint32_t)(v43 >> 64);
        local_1f8 = v42;
        sub_144f90de0(local_1a8, local_280, v59, v60, &local_1f8, local_238, a6, v46, v57, &local_1e8, v58);
        v61 = v31->f0x1f_8;
        v62 = v31->f0x1c_16;
        v63 = sub_144dd4820();
        v64 = (uint64_t)v62 << 1;
        v65 = *(uint16_u *)(v33->f0x50_64 + v64);
        __unknown("unlifted vcvtph2ps",   v65,   &v66);
        if ((v61 & 4) != 0) {
            v67 = *(uint16_u *)(v33->f0x80_64 + v64);
            if (v67 < 0) {
                v68 = (uint32_t)v62 << 1;
                v69 = (uint32_t)(uint16_t)v67 & 0x7fff;
                v70 = *(uint16_u *)(v33->f0x60_64 + v68);
                sub_140013e00(local_268, (uint32_t)1 << ((uint8_t)(v70 >> 8) & 0x1f), (uint32_t)1 << ((uint8_t)v70 & 0x1f), v66, *(uint16_u *)(v33->f0x70_64 + v68));
                v71 = *(uint64_u *)local_268;
                v72 = (struct s_144f90330_38 *)local_280;
                v30 = a8;
            } else {
                v69 = 0xffff;
                v71 = 0;
                v72 = (struct s_144f90330_38 *)local_280;
                v30 = a8;
            }
        } else {
            v73 = v33->f0x0_64 + (uint64_t)v62 * 12;
            v74 = *(uint64_u *)(v73 + 4);
            v75 = *(uint32_u *)v73;
            __unknown("unlifted vcvtph2ps",   v65,   &v76);
            v77 = v_shuffle32x4(v_shuffle32x4(insert128(v75, v74, 64, 64), (uint128_t)v74, 0, 2, 5, 7), v75, 0, 1, 2, 4);
            if (!(as_f32((uint32_t)v76) > 0.0f)) {
                v30 = a8;
                v69 = 0xffff;
                if ((uint8_t)v63 != 0) {
                    local_108 = v77;
                    if ((uint8_t)sub_1435a5c00(&local_108) == 0) {
                        v71 = 0;
                    } else {
                        sub_1435a5cb0(local_268);
                        v71 = *(uint64_u *)local_268;
                    }
                    v72 = (struct s_144f90330_38 *)local_280;
                    v30 = a8;
                } else {
                    v72 = (struct s_144f90330_38 *)local_280;
                    v71 = 0;
                }
            } else {
                v78 = *(uint16_u *)(v33->f0x80_64 + v64);
                __unknown("unlifted vcvtph2ps",   v_shuffle16x8(insert128(v76, *(uint16_u *)(v33->f0x70_64 + v64), 0, 16), insert128(v76, *(uint16_u *)(v33->f0x60_64 + v64), 0, 16), 0, 8, 1, 9, 2, 10, 3, 11),   &v71);
                if (v78 < 0) {
                    v69 = (uint32_t)(uint16_t)v78 & 0x7fff;
                    v72 = (struct s_144f90330_38 *)local_280;
                    v30 = a8;
                } else {
                    v79 = (uint32_t)sub_144dd4830();
                    v80 = (v64 & 0xffffffffffff0000) | 0xffff;
                    if ((v61 & 1) != 0 && v33->f0xb8_16 > v62) {
                        v81 = *(uint32_u *)(v33->f0xb0_64 + ((uint64_t)v62 << 2));
                        v80 = (uint16_t)v81 == 0xffff ? 0xffff : v81;
                        v82 = (uint16_t)v81 != 0xffff ? v81 >> 16 : v79;
                    } else {
                        v82 = v79;
                    }
                    if ((uint8_t)v63 != 0) {
                        local_118 = v77;
                        v83 = sub_1435a5c00(&local_118);
                        local_274 = (uint32_t)sub_144dd4840();
                        if ((uint8_t)v83 == 0) {
                            v84 = 0x3f800000;
                        } else {
                            ((void (*)(FD_ANYARGS))sub_1435a5c50)(  &v84);
                            v71 = 0x4040000000000000;
                        }
                        v85 = local_274;
                    } else {
                        v85 = (uint32_t)sub_144dd4840();
                        v84 = 0x3f800000;
                    }
                    v72 = (struct s_144f90330_38 *)local_280;
                    v30 = a8;
                    sub_144dd4860(local_268, v82, (uint16_t)v78, 0, (uint32_t)(v71 >> 32), as_f32((uint32_t)v84) * as_f32((uint32_t)v66), (uint32_t)v71, v85, 0);
                    v69 = v80;
                    v71 = *(uint64_u *)local_268;
                }
            }
        }
        v86 = v69 == 0xffff;
        *(uint64_u *)(v72->f0x8_64 + (uint64_t)(v72->f0x4_32 - 1) * 92 + 84) = v71 & v_ashr32x4(v_shl32x4(v_shuffle8x16(v86, v86, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), 31);
        if (v72->f0x4_32 == a5) break;
    continue_b32:
        v31 = (void *)v31 + 32;
    } while ((uint64_t)v31 != v29);
    return;
}

float sub_144f90d10(struct s_144f90d10_0 *a1, uint128_t a2, uint128_t a3)
{
    uint32_t v1;
    uint128_t v2;

    v1 = a1->f0x84_32;
    if (v1 == 4) {
        v2 = (uint128_t)as_u32(f32_fma(a1->f0x70_f32, 0.5f, as_f32((uint32_t)a2)));
        if (v1 != 2) {
            a2 = v2;
            return sub_144f90d80(a2, a3);
        }
    } else if (v1 != 2) {
        return sub_144f90d80(a2, a3);
    }
    a2 = sub_144f90d90(a2, a1->f0x5c_f32 * 0.017453292f);
    return sub_144f90d80(a2, a3);
}

float sub_144f90d80(float a1, float a2)
{
    return a1 / (a2 * 0.6405f);
}

float sub_144f90d90(float a1, uint128_t a2)
{
    uint128_t v1;

    if (!(as_f32((uint32_t)a2) > 0.7853982f)) {
        v1 = insert128(0x3f000000, as_u32(0.5f / as_f32((uint32_t)as_u128(cosf(a2)))), 0, 32);
    } else {
        v1 = sinf(a2);
    }
    return as_f32((uint32_t)v1) * a1;
}

void sub_144f90de0(struct s_144f90de0_0 *a1, struct s_144f90de0_1 *a2, struct s_1435cde70_0 *a3, struct s_144f90de0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint64_t a9, uint64_t a10, uint8_t a11)
{
    float v1, v3, v5, v6, v35, v37, v39, v42, v43;
    void *v2, *v10, *v14, *v24, *v30, *v31;
    uint128_t v4, v7, v8, v16, v17, v26, v27, v34, v41;
    uint8_t v9;
    bool v11;
    uint32_t v12, v22, v28;
    uint64_t v13, v15, v18, v20, v23, v25, v29, v33, v36, v38, v40;
    struct s_144f90de0_33 *v19;
    struct s_144f90de0_34 *v21;
    struct s_144f90de0_32 *v32;
    uint8_t local_d8[32];
    uint128_t local_b8;
    uint8_t local_a8[32];
    uint128_t local_88;

    v1 = a1->f0x40_f32;
    v2 = (void *)a7;
    v3 = f32_sqrt(as_f32(a8));
    if (a1->f0x84_32 == 4) {
        v4 = (uint128_t)as_u32(f32_fma(a1->f0x70_f32, 0.5f, v1));
    } else {
        v4 = (uint128_t)as_u32(v1);
    }
    v5 = v3 - as_f32((uint32_t)v4);
    v6 = as_f32((uint32_t)v4) + v3;
    v7 = insert128(v4, as_u32(v6), 0, 32);
    v8 = *(uint64_u *)v2;
    v9 = a11;
    v10 = (void *)a5;
    *(uint64_u *)v2 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v8, v7, 0, 4, 2, 3), v_shuffle32x4(v8, (uint128_t)as_u32(v5), 4, 1, 2, 3)), v8, v_shuffle32x4((uint128_t)as_u32(v5), v7, 0, 4, 2, 3));
    v11 = a4 == NULL;
    if (v11 || v9 != 0) {
        if ((v11 & (v9 ^ 1)) == 0) {
            *(uint64_u *)local_d8 = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_d8[8] = 0x7f7fffff7f7fffff;
            *(uint64_u *)local_a8 = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_a8[8] = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_d8[16] = 0xff7fffffff7fffff;
            *(uint64_u *)&local_d8[24] = 0xff7fffffff7fffff;
            *(uint64_u *)&local_a8[16] = 0xff7fffffff7fffff;
            *(uint64_u *)&local_a8[24] = 0xff7fffffff7fffff;
            local_88 = 0;
            sub_1451cbac0(a1, local_d8, &local_88);
            if (!v11) {
                v12 = a4->f0x4_32;
                if (v12 == a4->f0x0_32) {
                    sub_14588f860(a4, (v12 > 1 ? v12 >> 1 : 1) + v12);
                    v13 = a4->f0x4_32;
                } else {
                    v13 = v12;
                }
                v14 = (void *)a4->f0x8_64;
                a4->f0x4_32 = v13 + 1;
                v15 = ((uint64_t)(uint32_t)v13 << 5) + (uint64_t)v14;
                if (v14 != NULL) {
                    *(uint64_u *)v15 = 0x7f7fffff7f7fffff;
                    *(uint64_u *)((void *)v15 + 8) = 0x7f7fffff7f7fffff;
                    *(uint64_u *)(v15 + 16) = 0xff7fffffff7fffff;
                    *(uint64_u *)((void *)(v15 + 16) + 8) = 0xff7fffffff7fffff;
                }
                v16 = *(uint128_t *)v10;
                v17 = v_fsub32x4(*(uint128_t *)&local_d8[16], v16);
                *(uint128_t *)v15 = v_fsub32x4(*(uint128_t *)local_d8, v16);
                *(uint128_t *)(v15 + 16) = v17;
            }
            if (v9 != 0) {
                sub_1435cd700(local_d8, a9, local_a8);
                v18 = *(uint64_u *)local_a8;
                v19 = (struct s_144f90de0_33 *)sub_1435cde70(a3);
                v19->f0x0_64 = v18;
                v19->f0x8_f32 = v5;
                v20 = *(uint64_u *)&local_a8[16];
                v21 = (struct s_144f90de0_34 *)sub_1435cde70(a3);
                v21->f0x0_64 = v20;
                v21->f0x8_f32 = v6;
            }
        }
    } else {
        *(uint64_u *)local_d8 = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_d8[8] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_d8[16] = 0xff7fffffff7fffff;
        *(uint64_u *)&local_d8[24] = 0xff7fffffff7fffff;
        local_b8 = 0;
        sub_1451cbac0(a1, local_d8, &local_b8);
        v22 = a4->f0x4_32;
        if (v22 == a4->f0x0_32) {
            sub_14588f860(a4, (v22 > 1 ? v22 >> 1 : 1) + v22);
            v23 = a4->f0x4_32;
        } else {
            v23 = v22;
        }
        v24 = (void *)a4->f0x8_64;
        a4->f0x4_32 = v23 + 1;
        v25 = ((uint64_t)(uint32_t)v23 << 5) + (uint64_t)v24;
        if (v24 != NULL) {
            *(uint64_u *)v25 = 0x7f7fffff7f7fffff;
            *(uint64_u *)((void *)v25 + 8) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(v25 + 16) = 0xff7fffffff7fffff;
            *(uint64_u *)((void *)(v25 + 16) + 8) = 0xff7fffffff7fffff;
        }
        v26 = *(uint128_t *)v10;
        v27 = v_fsub32x4(*(uint128_t *)&local_d8[16], v26);
        *(uint128_t *)v25 = v_fsub32x4(*(uint128_t *)local_d8, v26);
        *(uint128_t *)(v25 + 16) = v27;
    }
    v28 = a2->f0x4_32;
    if (v28 == a2->f0x0_32) {
        sub_145c06bb0(a2, (v28 > 1 ? v28 >> 1 : 1) + v28);
        v29 = a2->f0x4_32;
    } else {
        v29 = v28;
    }
    v30 = (void *)a2->f0x8_64;
    v31 = (void *)a10;
    v32 = (struct s_144f90de0_32 *)a6;
    a2->f0x4_32 = v29 + 1;
    v33 = (uint64_t)(uint32_t)v29 * 92 + (uint64_t)v30;
    if (v30 != NULL) {
        *(uint64_u *)v33 = 0;
        *(uint32_u *)(v33 + 8) = 0;
        *(uint64_u *)(v33 + 16) = 0;
        *(uint32_u *)(v33 + 24) = 0;
        *(uint64_u *)(v33 + 32) = 0;
        *(uint32_u *)(v33 + 40) = 0;
        *(uint64_u *)(v33 + 84) = 0;
        *(uint128_u *)(v33 + 64) = 0;
    }
    *(uint32_u *)(v33 + 8) = v32->f0x8_32;
    *(uint64_u *)v33 = v32->f0x0_64;
    *(uint32_u *)(v33 + 12) = a1->f0x40_32;
    *(uint128_u *)(v33 + 64) = *(uint128_u *)v31;
    *(uint32_u *)(v33 + 28) = 0xffffffff;
    v34 = *(uint128_t *)((void *)a1 + 48);
    *(uint64_u *)(v33 + 32) = v34;
    *(uint32_u *)(v33 + 40) = (uint32_t)(v34 >> 64);
    if (a1->f0x84_32 != 2) {
        v35 = 0.0f;
        v36 = 16;
        v37 = 0.0f;
        v38 = 20;
        v39 = 0.0f;
        v40 = 24;
    } else {
        v41 = *(uint128_t *)((void *)a1 + 32);
        *(uint64_u *)(v33 + 16) = v41;
        *(uint32_u *)(v33 + 24) = (uint32_t)(v41 >> 64);
        v35 = a1->f0x54_f32;
        v42 = a1->f0x50_f32 - v35;
        v43 = f32_fma(-v35, v35, 1.0f);
        if (!(v42 > 1e-6f)) {
            v42 = 1e-6f;
        }
        v36 = 44;
        v37 = f32_sqrt(v43);
        v38 = 48;
        v39 = 1.0f / v42;
        v40 = 52;
    }
    *(float_u *)(v33 + v36) = v35;
    *(float_u *)(v33 + v38) = v37;
    *(float_u *)(v33 + v40) = v39;
    *(uint32_u *)(v33 + 80) = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(*(uint128_t *)((void *)a1 + 16), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0x80080400);
    *(uint32_u *)(v33 + 56) = a1->f0x44_32;
    return;
}
