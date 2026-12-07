#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4d790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/network/network_1402895d0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5290.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1402edd00.h"
#include "americas/src/sub_story/game/task/ai_140379cb0.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14061b860.h"
#include "americas/src/sub_story/game/scene/scene_140acb400.h"
#include "americas/src/sub_story/game/scene/scene_140acb6b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140acb6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141046f40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e49210.h"
#include "americas/src/sub_story/game/peds/peds_14462f100.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1449a2aa0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/task/ai_144fe3410.h"
#include "americas/src/sub_story/game/stats/stats_14505a3a0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/scene/scene_145299a50.h"
#include "americas/src/sub_story/game/streaming/streaming_145415720.h"
#include "americas/src/sub_story/game/peds/peds_1456ec4e0.h"
#include "americas/src/sub_story/game/audio/audio_145b17340.h"
#include "americas/src/sub_story/game/audio/audio_145b173a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e87e40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e88050.h"

int32_t class_1466c3070::vf27(int32_t a2, uint32_t a3)
{
    struct s_141d4d800_1 *v1;

    if (a2 >= 0) {
        if (a2 == 0) {
            v1 = (struct s_141d4d800_1 *)this->f0x10_64;
            if (a3 == 1) {
                sub_141d4d800(this, v1);
                return 0;
            }
            if (a3 == 2) {
                sub_145b17340(v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_141d4e170(this, v1);
            return 0;
        }
        if (a2 != 1 || a3 == 1) {
            return 1;
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

void sub_141d4d800(struct class_1466c3070 *a1, struct s_141d4d800_1 *a2)
{
    uint32_t v1, v9, v12, v39, v41, v43, v49, v54, v55, v57, v59, v69, v71;
    struct s_141d4d800_32 *v2;
    struct s_144e40a00_0 *v3;
    float v4, v7, v8, v23, v25, v26, v27, v28, v30, v50, v51, v52, v53, v60, v61, v62, v63, v64, v66;
    uint128_t v5, v6, v13, v14, v15, v16, v17, v18, v19, v29, v31, v32, v33, v34, v35, v36, v37, v38;
    struct s_140acb6d0_0 *v10, *v56, *v65, *v67, *v68;
    int8_t v11, v48;
    uint64_t v20, v21, v22, v24, v45, v46, v47, v58;
    struct s_141d4d800_34 *v40;
    struct s_141d4d800_35 *v42;
    struct s_141d4d800_36 *v44;
    uint8_t v70;
    uint8_t local_108[16];
    uint8_t local_f0[8];
    uint8_t local_e8[8];
    uint8_t local_e0[8];
    uint8_t local_d8[8];
    uint8_t local_d0[8];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    if ((uint8_t)sub_140acb400(((struct s_140acb0b0_0 *)(a1))) != 0) {
        return;
    }
    if (a1->f0x260_64 == 0) {
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_141d4d800_32 *)sub_144da0df0(v1);
    v3 = (struct s_144e40a00_0 *)sub_1450bb780(v1);
    if (v3 == NULL) {
        v4 = 0.0f;
    } else {
        sub_144e40a00(v3, local_108);
        v5 = *(uint128_t *)local_108;
        v6 = v_fmul32x4(v5, v5);
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        v8 = as_f32(rsqrtss(as_u32(v7)));
        v4 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v7) & as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7));
    }
    v9 = a1->f0x2dc_32;
    if (v9 != 0) {
        if ((uint8_t)sub_144db7770(v9) != 0) {
            sub_145e87e40(a1, a1->f0x2ec_8, a2);
            a1->f0x2ec_8 = 0;
        }
    }
    if (a1->f0x2e8_8 != 1) {
        if (a1->f0x2ed_8 == 1 && 1.5f > a1->f0xd8_f32) {
            v10 = (struct s_140acb6d0_0 *)a1->f0x260_64;
            *(uint32_u *)local_e0 = 0;
            sub_144ec2e30(((struct s_140005030_32 *)(local_e0)), 0.0f);
            local_88 = *(uint64_u *)local_e0;
            sub_145299a50(v10, 0x74d5e09100000000, &local_88, 0, 0);
        }
        v11 = a1->f0x2e0_8;
        v12 = a1->f0x2b0_32;
        if (v11 == 0) {
            if (v12 == 0) {
                if (a1->f0x2b4_32 == 0) {
                    sub_140acb6d0(((struct s_14006d010_1 *)(a1->f0x260_64)), 0.0f);
                } else if (a1->f0x2d8_32 == 0) {
                    sub_140acb6d0(((struct s_14006d010_1 *)(a1->f0x260_64)), 0.0f);
                }
            } else {
                v13 = *(uint128_t *)(((char *)((void *)a2)) + 80);
                v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                v17 = rsqrtps(v16);
                v18 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v13, *(uint128_u *)(((char *)((void *)a1)) + 656)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17)), 0, 0, 1, 2, 7);
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                if (0.64278764f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)))) {
                    v20 = *(uint64_u *)&g_146df5b88;
                    v21 = (uint64_t)(uint32_t)v20 * 0x5cdcfaa7 + (v20 >> 32);
                    *(uint64_u *)&g_146df5b88 = v21;
                    if (0.2f > (float)(int32_t)((uint32_t)v21 & 0x7fff) * 3.051851e-5f) {
                        sub_145e88050(a1);
                        a1->f0x2c8_32 = 1;
                        a1->f0x2c0_32 = 0x3f800000;
                        a1->f0x2e1_8 = 1;
                        a1->f0x2d8_32 = 0;
                        goto L_b28;
                    }
                }
                v22 = sub_144dc06c0(a1->f0x250_32);
                if ((uint32_t)v22 > a1->f0x2d4_32) {
                    sub_145e88050(a1);
                    sub_145e87e40(a1, a1->f0x2ec_8, a2);
                    a1->f0x2ec_8 = 0;
                    sub_140acb6d0(((struct s_14006d010_1 *)(a1->f0x260_64)), 0.0f);
                } else if ((uint8_t)sub_144db7770(v12) != 0) {
                    sub_1449a2b90(a1, a2);
                }
            }
        } else if (v12 != 0) {
            if ((uint32_t)sub_144dc06c0(v12) > 999) {
                a1->f0x2e0_8 = 0;
                a1->f0x2b0_32 = 0;
            } else {
                sub_145415720(((struct s_14006d010_1 *)(a1->f0x260_64)), (float)(int32_t)v11);
            }
        }
    L_b28:
        v23 = a1->f0x2a0_f32;
        if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v23) ^ u128(0x8000000080000000, 0x8000000080000000))), v23))) {
            sub_140acb6d0(((struct s_14006d010_1 *)(a1->f0x260_64)), v23);
        }
        if (v4 >= 12.5f) {
            if (a1->f0x2ee_8 == 0) {
                v24 = sub_14061b860(1, 2);
                v25 = f32_fma(v4, 0.1f, -1.25f);
                v26 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v24))(~insert128(0x3dcccccd, (uint32_t)-(int32_t)(v25 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v25)), 0, 32), 2));
                v27 = as_f32((uint32_t)~(int32_t)-(int32_t)(v26 < 0.0f) & as_u32(f32_min_x86(1.0f, v26)));
                v28 = f32_fma(v27, -0.3f, 0.4f);
                v29 = sub_144fe3410(((struct s_14006d010_1 *)(a1->f0x260_64)));
                v30 = a1->f0x2c4_f32;
                v31 = v29 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                a1->f0x2c4_32 = v31;
                if (as_f32((uint32_t)v31) > v28) {
                    a1->f0x2ee_8 = 1;
                } else if (!(as_f32((uint32_t)(insert128(v31, as_u32(as_f32((uint32_t)v31) - v30), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > f32_fma(v27, -0.20000002f, 0.3f))) {
                    if ((uint32_t)sub_144dc06c0(a1->f0x250_32) <= 1499) {
                        v32 = *(uint128_t *)(((char *)((void *)a2)) + 80);
                        v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                        v36 = rsqrtps(v35);
                        v37 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v32, *(uint128_u *)(((char *)((void *)a1)) + 656)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36)), 0, 0, 1, 2, 7);
                        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                        if (as_f32((uint32_t)as_u128(cosf(f32_fma(v27, -0.87266463f, 1.5707964f)))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)))) {
                            a1->f0x2ee_8 = 1;
                        }
                    }
                } else {
                    a1->f0x2ee_8 = 1;
                }
            }
        }
        if ((uint8_t)(a1->f0x2ee_8 - 1) <= 1) {
            sub_1402895d0(v2);
            sub_1403dd6f0(v2);
            sub_140271460(((struct class_1465435f0 *)(v2)), 1);
            v39 = a1->f0x2b8_32;
            if (v39 != 0) {
                if ((uint8_t)sub_144db7770(v39) != 0) {
                    v40 = (struct s_141d4d800_34 *)sub_144eb3750(a2->f0x9c_32);
                    if (v40 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 107))(a2)   != 0) {
                            v41 = v40->f0x9c_32;
                            v42 = (struct s_141d4d800_35 *)sub_144dd7540(v41);
                            if (v42 == NULL) {
                                v43 = v41;
                            } else {
                                v42->f0x38_8 = v42->f0x38_8 | 1;
                                v43 = v40->f0x9c_32;
                            }
                            sub_144631520(v43, a2, 0, -1.0f);
                            a1->f0x2b8_32 = 0;
                        }
                    }
                }
            }
            if (a1->f0x2ee_8 == 1) {
                v44 = (struct s_141d4d800_36 *)sub_144da0df0(a2->f0x9c_32);
                if (v44 != NULL && (v44->f0x28_8 & 6) == 0) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 107))(a2)   == 0) {
                        a1->f0x2ee_8 = 3;
                    } else {
                        a1->f0x2ee_8 = 2;
                        v45 = *(uint64_u *)&g_146df5b88;
                        v46 = (uint64_t)(uint32_t)v45 * 0x5cdcfaa7 + (v45 >> 32);
                        *(uint64_u *)&g_146df5b88 = v46;
                        v47 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v46 & 0x7fff) * 0.015258789f);
                        v48 = -(int32_t)!(as_f32((uint32_t)sub_144fe3410(((struct s_14006d010_1 *)(a1->f0x260_64)))) > 0.0f) | 1;
                        a1->f0x2e0_8 = v48;
                        v49 = *(uint32_u *)&g_14abbef40;
                        a1->f0x2b8_32 = v49 + v47 + 300;
                        a1->f0x2b0_32 = v49;
                        a1->f0x2a0_32 = 0;
                        a1->f0x2cc_32 = 1;
                        v50 = a1->f0x2a8_f32;
                        v51 = v50 + v50;
                        a1->f0x2a8_32 = (uint32_t)~(int32_t)-(int32_t)(v51 < 0.0f) & as_u32(f32_min_x86(1.0f, v51));
                        v52 = a1->f0x2bc_f32;
                        v53 = v52 + v52;
                        a1->f0x2bc_32 = (uint32_t)~(int32_t)-(int32_t)(v53 < 0.0f) & as_u32(f32_min_x86(1.0f, v53));
                        sub_145415720(((struct s_14006d010_1 *)(a1->f0x260_64)), (float)(int32_t)v48);
                        a1->f0x2b4_32 = 0;
                        a1->f0x2c8_32 = 0;
                        a1->f0x2e1_8 = 1;
                    }
                }
            }
        }
        v54 = a1->f0x2c8_32;
        if (v54 != 0) {
            if ((uint32_t)sub_144dc06c0(a1->f0x250_32) > v54) {
                v55 = a1->f0x2c0_32;
                v56 = (struct s_140acb6d0_0 *)a1->f0x260_64;
                *(uint32_u *)local_e8 = 0;
                sub_144ec2e30(((struct s_140005030_32 *)(local_e8)), v55);
                local_98 = *(uint64_u *)local_e8;
                sub_145299a50(v56, 0xe83633c00000000, &local_98, 0, 0);
            }
        }
        v57 = a1->f0x250_32;
        v58 = sub_144dc06c0(v57);
        v59 = a1->f0x2cc_32;
        if ((uint32_t)v58 > v59) {
            v60 = a1->f0x2a8_f32;
            v61 = (float)(int64_t)(uint64_t)a1->f0x2d0_32;
            v62 = (float)(int64_t)(uint64_t)v59;
            v63 = ((float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(v57) - v62) / (v61 - v62);
            sub_145b173a0(a2, f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v63 < 0.0f) & as_u32(f32_min_x86(1.0f, v63))), 1.0f - v60, v60));
        }
        sub_1402edd00(((struct s_14006d010_1 *)(a1->f0x260_64)), (uint128_t)(uint32_t)-(int32_t)!(0.0f <= a1->f0x2e4_f32) & (uint128_t)a1->f0x2bc_32);
        v64 = a1->f0x2e4_f32;
        v65 = (struct s_140acb6d0_0 *)a1->f0x260_64;
        *(uint32_u *)local_f0 = 0;
        sub_144ec2e30(((struct s_140005030_32 *)(local_f0)), f32_max_x86(v64, 0.0f));
        local_a8 = *(uint64_u *)local_f0;
        sub_145299a50(v65, 0xea0151dc00000000, &local_a8, 0, 0);
        if (4.0f > v4 && a1->f0x2e1_8 == 2) {
            sub_1456ec4e0(((struct class_1463fa7c0 *)(a1)));
            return;
        }
    } else {
        sub_1402edd00(((struct s_14006d010_1 *)(a1->f0x260_64)), 0.0f);
        v66 = a1->f0x2e4_f32;
        v67 = (struct s_140acb6d0_0 *)a1->f0x260_64;
        *(uint32_u *)local_d0 = 0;
        sub_144ec2e30(((struct s_140005030_32 *)(local_d0)), f32_max_x86(v66, 0.0f));
        local_b8 = *(uint64_u *)local_d0;
        sub_145299a50(v67, 0xea0151dc00000000, &local_b8, 0, 0);
        v68 = (struct s_140acb6d0_0 *)a1->f0x260_64;
        *(uint32_u *)local_d8 = 0;
        sub_144ec2e30(((struct s_140005030_32 *)(local_d8)), 0.0f);
        local_c8 = *(uint64_u *)local_d8;
        sub_145299a50(v68, 0xe83633c00000000, &local_c8, 0, 0);
        sub_140acb6b0(*(uint32_u *)(a1->f0x10_64 + 156));
    }
    v69 = v2->f0x28_32;
    if (((uint8_t)v69 & 0x10) == 0) {
        v70 = v69;
    } else {
        sub_140271460(((struct class_1465435f0 *)(v2)), 1);
        v70 = v2->f0x28_32;
    }
    if ((v70 & 6) == 0) {
        *(uint16_u *)&local_108[12] = 0;
        *(uint32_u *)local_108 = 0x40f00000;
        *(uint64_u *)&local_108[4] = 1000;
        *(uint8_t *)&local_108[8] = 1;
        sub_1410483d0(((struct s_1410483d0_0 *)(&g_14a4a2a00)), a2, ((struct s_1410483d0_2 *)(local_108)));
    }
    sub_140acb6b0(*(uint32_u *)(a1->f0x10_64 + 156));
    v71 = a1->f0x2b4_32;
    if (v71 != 0) {
        if ((uint8_t)sub_144db7770(v71) != 0) {
            sub_1456ec4e0(((struct class_1463fa7c0 *)(a1)));
        }
    }
    return;
}

void sub_141d4e170(struct class_1466c3070 *a1, struct s_141d4e170_1 *a2)
{
    uint128_t xmm10;
    uint64_t v1, v8, v14, v16, v17, v18, v22, v23, v37, v39, v40, v42, v46, v47, v50, v52, v53, v59, v75,
        v76;
    uint128_t v2, v3, v4, v5, v6, v13, v15, v20, v21, v25, v26, v27, v28, v29, v30, v33, v36, v43, v45,
        v49, v55, v66, v67, v68, v69, v71, v72, v73;
    uint8_t v7, v10, v12, v31, v32, v51;
    float v9, v19, v24, v34, v35, v38, v41, v44, v48, v54, v56, v57, v60, v70, v74;
    bool v11;
    uint32_t v58, v62, v63;
    struct s_141d4e170_32 *v61;
    void *v64, *v65, *v77;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = sub_1451bb750(a2->f0x9c_32);
    a1->f0x2e2_8 = v1;
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    *(uint128_t *)(((char *)((void *)a1)) + 656) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2);
    a1->f0x2eb_8 = 0;
    v7 = a2->f0xfa_8;
    a1->f0x2ee_8 = 3;
    v8 = *(uint64_u *)&g_146df5b88;
    v9 = a1->f0x2ac_f32;
    v10 = v7 - 7;
    v11 = v10 < 2;
    v12 = (uint8_t)v1 | v11;
    v13 = (uint32_t)((v1 & 0xffffffffffffff00) | v12);
    v14 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
    v15 = v_shl32x4(v_shuffle8x16((uint128_t)v12, (uint128_t)v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31);
    v16 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
    v17 = (uint64_t)(uint32_t)v16 * 0x5cdcfaa7 + (v16 >> 32);
    v18 = (uint64_t)(uint32_t)v17 * 0x5cdcfaa7 + (v17 >> 32);
    a1->f0x2bc_64 = v_fmul32x4(v_fmuladd32x4(v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(u128(0x3800010038000100, 0x3800010038000100), v_sitof32x4(v_zext16to32x4((uint64_t)insert128((uint128_t)(uint32_t)v14, (uint16_t)v16, 16, 16) & 0x7fff7fff7fff7fff)))), v_select32x4(v15, 0x3e4ccccc3e199998, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_select32x4(v15, 0x3e19999a3f0ccccd, u128(0x3e8000003e800000, 0x3e8000003e800000))), v_shuffle32x4((uint128_t)as_u32(v9), insert128(0x3f800000, as_u32(1.0f - v9), 0, 32), 0, 4, 2, 3));
    v19 = f32_min_x86(1.0f, (float)(int32_t)((uint32_t)v17 & 0x7fff) * 3.051851e-5f);
    v20 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, (float)(int32_t)((uint32_t)v18 & 0x7fff) * 3.051851e-5f)), 0, 32);
    if (v12 != 0) {
        v21 = 0x451c4000;
    } else {
        v21 = 0x450ca000;
    }
    v22 = (uint64_t)(uint32_t)v18 * 0x5cdcfaa7 + (v18 >> 32);
    v23 = (uint64_t)(uint32_t)v22 * 0x5cdcfaa7 + (v22 >> 32);
    *(uint64_u *)&g_146df5b88 = v23;
    v24 = (float)(int32_t)((uint32_t)v23 & 0x7fff) * 3.051851e-5f;
    v25 = insert128(v13, (uint8_t)(v24 > 1.0f), 32, 8);
    v26 = v_select32x4(v_shl32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 1), 31), u128(0x3f800000447a0000, 0x447a0000443b8000), v_shuffle32x4(u128(0x443b8000, 0x43fa000043fa0000), insert128(xmm10, as_u32(v24), 0, 32), 0, 1, 2, 4));
    v27 = insert128(0x3f800000, as_u32(v19 * as_f32((uint32_t)v26)), 0, 32);
    v28 = v_shuffle32x4(v_fmuladd32x4(v26, v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v27, u128(0x443b800000000000, 0x0), 0, 1, 6, 7), v20, 0, 4, 2, 3), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, (float)(int32_t)((uint32_t)v22 & 0x7fff) * 3.051851e-5f)), 0, 32), 0, 1, 4, 3), v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v9), u128(0x437a000000000000, 0x447a000000000000), 0, 5, 6, 7), v21, 0, 1, 4, 3)), v_fmul32x4(v_fadd32x4(v27, v26), (uint128_t)as_u32(v9)), 4, 1, 2, 3);
    v29 = v_ftosi_rtz32x4(v28);
    *(uint128_u *)(((char *)((void *)a1)) + 712) = v29 | (v_ftosi_rtz32x4(v_fsub32x4(v28, u128(0x4f0000004f000000, 0x4f0000004f000000))) & v_ashr32x4(v29, 31));
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), &local_e8);
    v30 = local_e8;
    v31 = a1->f0x2e2_8;
    v32 = v31;
    v33 = v_fmul32x4(v30, v30);
    v34 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)));
    v35 = as_f32(rsqrtss(as_u32(v34)));
    v36 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v34), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v35 * v35 * v34, -0.5f, 0.5f), v35, v35) * v34), 0, 32);
    if (((v11 | v31 | a1->f0x2e3_8) & 1) == 0) {
        v37 = *(uint64_u *)&g_146df5b88;
        v38 = f32_fma(as_f32((uint32_t)v36), 0.1f, -2.0f);
        v39 = (uint64_t)(uint32_t)v37 * 0x5cdcfaa7 + (v37 >> 32);
        *(uint64_u *)&g_146df5b88 = v39;
        if (as_f32((uint32_t)(~insert128(0x3dcccccd, (uint32_t)-(int32_t)(v38 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v38) * 0.85f), 0, 32))) > a1->f0x2ac_f32 * 3.051851e-5f * (float)(int32_t)((uint32_t)v39 & 0x7fff)) {
            a1->f0x2e8_8 = (uint8_t)sub_1449a3080(a1, a2, v36);
            v32 = a1->f0x2e2_8;
        }
    }
    if (((v11 | v32) & 1) == 0) {
        v40 = *(uint64_u *)&g_146df5b88;
        v41 = f32_fma(as_f32((uint32_t)v36), 0.033333335f, -1.0f);
        v42 = (uint64_t)(uint32_t)v40 * 0x5cdcfaa7 + (v40 >> 32);
        *(uint64_u *)&g_146df5b88 = v42;
        v43 = v_select32x4(insert128(0x3d088889, (uint32_t)-(int32_t)(v41 < 0.0f), 0, 32), u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), insert128(0x3f4ccccd, as_u32(f32_fma(f32_min_x86(1.0f, v41), 0.8f, 0.2f)), 0, 32));
        v44 = (float)(int32_t)((uint32_t)v42 & 0x7fff) * 3.051851e-5f;
        a1->f0x2ed_8 = (as_f32((uint32_t)v43) > v44) & (uint8_t)sub_14506c670(((struct s_14006bfa0_0 *)(a2->f0x20_64)), a2->f0x9c_32);
    }
    if (a1->f0x2e8_8 == 0) {
        if ((v32 & 1) != 0) {
            v45 = 0;
        } else {
            v46 = *(uint64_u *)&g_146df5b88;
            v47 = (uint64_t)(uint32_t)v46 * 0x5cdcfaa7 + (v46 >> 32);
            *(uint64_u *)&g_146df5b88 = v47;
            v45 = insert128(0x3f800000, as_u32((float)(int32_t)((uint32_t)v47 & 0x7fff) * 1.8311106e-5f), 0, 32);
        }
        v48 = as_f32((uint32_t)v45) + f32_fma(-0.5f, a1->f0x2ac_f32, 0.5f);
        v49 = ~insert128(v45, (uint32_t)-(int32_t)(v48 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v48)), 0, 32);
        a1->f0x2a8_32 = v49;
        sub_145b173a0(a2, v49);
        a1->f0x2b0_32 = 0;
        if (a1->f0x2e2_8 == 0 && a1->f0x2ed_8 == 0) {
            v50 = sub_1449a2b90(a1, a2);
            if (v10 <= 1 && (uint8_t)v50 != 0) {
                a1->f0x2ee_8 = 0;
                a1->f0x2c4_32 = (uint128_t)a1->f0x2a0_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            }
        }
        v51 = a1->f0x2e1_8;
        if (v51 != 1) {
            if (v51 != 2) {
                v52 = *(uint64_u *)&g_146df5b88;
                v53 = (uint64_t)(uint32_t)v52 * 0x5cdcfaa7 + (v52 >> 32);
                *(uint64_u *)&g_146df5b88 = v53;
                v54 = f32_fma(as_f32((uint32_t)v36), 0.06666667f, -0.6666667f);
                if (!(as_f32((uint32_t)v_select32x4(insert128(0x3d888889, (uint32_t)-(int32_t)(v54 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v54), -0.8f, 1.0f)), 0, 32))) > (float)(int32_t)((uint32_t)v53 & 0x7fff) * 3.051851e-5f)) goto L_b9;
                v55 = insert128(0x3d888889, as_u32(v54), 0, 32);
            } else {
                v55 = insert128(0x3d888889, as_u32(f32_fma(as_f32((uint32_t)v36), 0.06666667f, -0.6666667f)), 0, 32);
            }
            v56 = a1->f0x2ac_f32;
            v57 = v56 + v56;
            a1->f0x2b4_32 = (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v57 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v57)), 0, 32))) * as_f32((uint32_t)v_select32x4(insert128(v55, (uint32_t)-(int32_t)(as_f32((uint32_t)v55) < 0.0f), 0, 32), u128(0x443b8000443b8000, 0x443b8000443b8000), insert128(0x452be000, as_u32(f32_fma(f32_min_x86(1.0f, as_f32((uint32_t)v55)), 2750.0f, 750.0f)), 0, 32)))) + *(uint32_u *)&g_14abbef40;
        }
    }
L_b9:
    if (!v11 && a1->f0x2e2_8 == 0) {
        v58 = a1->f0x280_32;
        v59 = (uint64_t)v58 & 0x1ffff;
        if (v59 == 0x1ffff) {
            v60 = 1.0f;
        } else {
            v61 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v58 >> 17) & 0x1f) << 3))));
            if (v61 == NULL) {
                v60 = 1.0f;
            } else {
                v62 = *(uint32_u *)(v61->f0x28_64 + (v59 << 2));
                if (((v62 >> 17) & 0x3ff) != v58 >> 22) {
                    v60 = 1.0f;
                } else {
                    v63 = v61->f0x30_32;
                    if ((v62 & v63) != v63) {
                        v60 = 1.0f;
                    } else {
                        v64 = (void *)v61->f0x0_64;
                        if (v64 == NULL) {
                            v60 = 1.0f;
                        } else {
                            v65 = ((char *)(v64)) + (uint32_t)v59 * v61->f0x8_32;
                            if (*(uint8_t *)(((char *)(v65)) + 48) != 2) {
                                v60 = 1.0f;
                            } else {
                                local_c8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                                sub_144dc3790(&local_c8, &local_e8);
                                local_d8 = *(uint128_t *)(((char *)(v65)) + 112);
                                sub_144dc3790(&local_d8, &local_b8);
                                v66 = v_fsub32x4(local_e8, local_b8);
                                v67 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
                                v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                                v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                                v70 = as_f32(rsqrtss((uint32_t)v69));
                                v71 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v69)), 0, 32) & insert128(v69, as_u32(f32_fma(f32_fma(v70 * v70 * as_f32((uint32_t)v69), -0.5f, 0.5f), v70, v70) * as_f32((uint32_t)v69)), 0, 32);
                                ((__regs_t (*)(FD_ANYARGS))sub_142e49210)(a2->f0x9c_32,   &v72);
                                ((__regs_t (*)(FD_ANYARGS))sub_142e49210)(*(uint32_u *)(((char *)(v65)) + 156),   &v73);
                                v74 = as_f32((uint32_t)v71) / f32_max_x86(0.1f, as_f32((uint32_t)v73) + as_f32((uint32_t)v72));
                                v60 = as_f32((uint32_t)v_select32x4(insert128(v71, (uint32_t)-(int32_t)(v74 < 0.5f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x40a00000, as_u32(f32_min_x86(5.0f, v74)), 0, 32)));
                            }
                        }
                    }
                }
            }
        }
        v75 = *(uint64_u *)&g_146df5b88;
        v76 = (uint64_t)(uint32_t)v75 * 0x5cdcfaa7 + (v75 >> 32);
        *(uint64_u *)&g_146df5b88 = v76;
        a1->f0x2dc_32 = (uint32_t)f32_to_i64_trunc(v60 * (float)(int32_t)(f32_to_i32_trunc((float)(int32_t)((uint32_t)v76 & 0x7fff) * 0.015258789f) + 500)) + *(uint32_u *)&g_14abbef40;
        a1->f0x2ec_8 = 1;
    }
    v77 = (void *)sub_144eb3550(a2->f0x9c_32);
    if (v77 != NULL) {
        sub_14505a930(v77, 11, 1);
    }
    return;
}
