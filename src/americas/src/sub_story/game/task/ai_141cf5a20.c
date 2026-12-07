#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141cf5a20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/renderer/renderer_14026db50.h"
#include "americas/src/sub_story/game/physics/physics_14026fee0.h"
#include "americas/src/sub_story/game/physics/physics_140398d30.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2e40.h"
#include "americas/src/sub_story/game/peds/peds_140544050.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/renderer/renderer_140df9f30.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/peds/peds_141039a20.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/stats/stats_141345a80.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/renderer/renderer_1415af8d0.h"
#include "americas/src/sub_story/game/text/text_141891660.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4f10.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

void sub_141cf5a20(struct s_141cf5a20_0 *a1, struct s_140c59a30_1 *a2, void *a3, struct s_141cf5a20_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint8_t a9)
{
    uint32_t v1, v6, v8, v9, v10, v15, v17, v19, v22, v26, v28, v29, v30, v31, v32, v33, v37, v41;
    void *v2, *v16;
    struct s_141cf5a20_32 *v3;
    struct s_141cf5a20_33 *v4;
    struct s_1404e2e40_0 *v5;
    uint64_t v7, v12, v13, v18, v21, v24, v47, v48;
    struct s_141cf5a20_34 *v11;
    struct s_141345a80_0 *v14;
    uint8_t v20;
    struct s_141cf5a20_43 *v23;
    struct s_141cf5a20_35 *v25;
    struct s_141cf5a20_36 *v27;
    struct s_141cf5a20_38 *v34;
    float v35;
    int32_t v36, v38, v39, v40, v42, v43, v44, v46;
    struct s_1405442f0_2 *v45;
    struct s_141cf5a20_40 *v49;
    uint8_t local_81;
    uint64_t local_80;
    uint32_t local_78;
    uint8_t local_74[28];
    uint128_t local_58;

    local_80 = (uint64_t)a3;
    v1 = a1->f0x9c_32;
    local_81 = a9;
    local_78 = a8;
    *(uint64_u *)&local_74[20] = a7;
    v2 = (void *)a6;
    v3 = (struct s_141cf5a20_32 *)a5;
    v4 = (struct s_141cf5a20_33 *)sub_144ef6280(v1);
    v5 = (struct s_1404e2e40_0 *)sub_140c59a30(v1, a2);
    v6 = a1->f0x9c_32;
    *(ptr_u *)&local_74[12] = a1;
    v7 = sub_144e52850(v6);
    *(ptr_u *)&local_74[4] = v2;
    v8 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)(v5 != NULL);
    if (v5 == NULL) {
        if ((uint8_t)v7 != 0) {
            v9 = 38;
            sub_140d0edd0(v3, v9);
            goto L_b48;
        }
        v10 = 0;
        v11 = (struct s_141cf5a20_34 *)local_80;
    } else {
        v12 = VCALL(v2, 1)(v2);
        v13 = sub_1404e2e40(v5, (uint32_t)v12);
        if ((uint8_t)v7 != 0) {
            sub_140d0edd0(v3, 38);
            if ((uint8_t)v13 == 0) {
                v8 = 0;
                goto L_b48;
            }
            v14 = (struct s_141345a80_0 *)sub_144f39fd0(*(uint32_u *)(local_80 + 156));
            if (v14 == NULL) {
                v15 = 42;
                sub_140d0edd0(v3, v15);
                goto L_b48;
            }
            v16 = *(ptr_u *)&local_74[4];
            *(uint32_u *)local_74 = ((uint32_t (*)(FD_ANYARGS))VCALL(v16, 1))(v16);
            sub_141345a80(v14, v5, local_74);
            v17 = 42;
            sub_140d0edd0(v3, v17);
            goto L_b48;
        }
        v10 = v13;
        v11 = (struct s_141cf5a20_34 *)local_80;
    }
    sub_140d0edd0(v3, 49);
    if (v4 == NULL) {
        v18 = 21;
        v19 = v10;
        v20 = local_81;
        sub_140d0edd0(v3, v18);
        v10 = v19;
        goto L_b7;
    }
    v20 = local_81;
    if ((int32_t)v4->f0x74_32 >= 0) {
        if ((int32_t)v4->f0x100_32 < 0) goto L_b7;
        v21 = 21;
        v22 = v10;
        sub_140d0edd0(v3, v21);
        v10 = v22;
        goto L_b7;
    L_b48:
        if ((uint8_t)sub_144da28f0(*(uint32_u *)(*(uint64_u *)&local_74[12] + 156)) == 0) {
            v20 = local_81;
            v11 = (struct s_141cf5a20_34 *)local_80;
            v10 = v8;
        } else {
            sub_140d0edd0(v3, 50);
            v23 = (struct s_141cf5a20_43 *)v3->f0x18_64;
            if (v23 == NULL) {
                sub_140d0edd0(v3, 39);
                v24 = 33;
                v20 = local_81;
                v11 = (struct s_141cf5a20_34 *)local_80;
            } else {
                if ((v23->f0x61_8 & 1) != 0) {
                    v24 = 33;
                } else {
                    sub_140d0edd0(v3, 39);
                    v24 = 33;
                }
                v20 = local_81;
                v11 = (struct s_141cf5a20_34 *)local_80;
            }
            sub_140d0edd0(v3, v24);
            v10 = v8;
        }
    }
L_b7:
    if (v20 == 0 && local_78 == -1 && (v11->f0x34_32 & 1) == 0) {
        sub_140d0edd0(v3, 2);
    }
    if ((v11->f0xb4_32 & 0x3e) != 4 && ((uint8_t)v7 & (uint8_t)v10) == 0) {
        if ((v11->f0xec_32 & 0x100) == 0) {
            sub_141215fe0(v11, 2);
        }
    }
    v25 = (struct s_141cf5a20_35 *)sub_1450ab140(a4, 0xffffffff, 0);
    if (v25 != NULL) {
        v26 = v25->f0x20_32;
        sub_141419550(v3, v26);
        sub_141891660(v3, v26);
        if ((uint8_t)v7 != 0) {
            v3->f0x30_8 = v3->f0x30_8 | 2;
            v27 = (struct s_141cf5a20_36 *)a4->f0x28_64;
            if (v27 != NULL) {
                if ((uint8_t)sub_1450e1330(v27, 225) != 0) {
                    v28 = (uint32_t)sub_140d15860(*(uint64_u *)&local_74[4] + 400, v25->f0x20_32);
                    v11 = (struct s_141cf5a20_34 *)local_80;
                    sub_141419540(v3, v28);
                    goto L_b26;
                }
            }
            v11 = (struct s_141cf5a20_34 *)local_80;
            if ((a4->f0x11cb_8 & 2) == 0) {
                v29 = 0;
                sub_141419540(v3, v29);
            } else {
                v30 = a4->f0x338_32;
                v31 = *(uint32_u *)((v30 < a4->f0x330_16 ? (uint64_t)v30 * 20 + a4->f0x328_64 : 0) + 12);
                sub_141419540(v3, v31);
            }
        } else {
            if (v4 != NULL) {
                if ((v4->f0x85_8 & 0x20) != 0) {
                    v32 = 0;
                    goto L_b25;
                }
                if ((v4->f0x111_8 & 0x20) != 0) {
                    v33 = 0;
                    sub_141419540(v3, v33);
                    goto L_b26;
                }
            }
            v34 = *(ptr_u *)(*(uint64_u *)(a4->f0x28_64 + 40) + 232);
            if (v34 == NULL || v34->f0x8_16 == 0) {
                v35 = 0.0f;
            } else {
                v35 = *(float_u *)(v34->f0x0_64 + 4);
            }
            v36 = a4->f0x11a0_32;
            if ((a4->f0x11cb_8 & 2) != 0) {
                v37 = a4->f0x338_32;
                v38 = *(uint32_u *)((v37 < a4->f0x330_16 ? (uint64_t)v37 * 20 + a4->f0x328_64 : 0) + 12);
                v39 = f32_to_i32_trunc(f32_round_ceil(v35 * (float)v36));
                v40 = v38 > v39 ? v38 : v39;
                sub_140dfa360(a4, (uint32_t)v40, 0xffffffff);
                v41 = v40;
                sub_141419540(v3, v41);
                goto L_b26;
            }
            v42 = 0;
            v43 = f32_to_i32_trunc(f32_round_ceil(v35 * (float)v36));
            v44 = v42 > v43 ? v42 : v43;
            sub_140dfa360(a4, (uint32_t)v44, 0xffffffff);
            v32 = v44;
        L_b25:
            sub_141419540(v3, v32);
        }
    }
L_b26:
    v45 = *(ptr_u *)&local_74[12];
    sub_1419c6da0(local_74, v45, local_78, v11);
    v46 = *(uint32_u *)local_74;
    if (v46 != 2098690145) {
        if (v46 > 858912214) {
            if (v46 == 858912215 || v46 == 1015443821) {
                v47 = 0x3331f5d7;
                v48 = 0xa49bbd43;
            } else if (v46 == 1530210926) {
                v47 = 0x81d2d8be;
                v48 = 0xb35aba83;
            } else {
                v47 = 0x81d2d8be;
                v48 = 0x295d8f8;
            }
        } else if (v46 == -2116888386) {
            v47 = 0x81d2d8be;
            v48 = 0xb35aba83;
        } else if (v46 != -2084482180) {
            v47 = 0x81d2d8be;
            v48 = 0x295d8f8;
        } else {
            v47 = 0x3331f5d7;
            v48 = 0xa49bbd43;
        }
    } else {
        v47 = 0x81d2d8be;
        v48 = 0xb35aba83;
    }
    local_58 = *(uint128_t *)*(uint64_u *)&local_74[20];
    sub_141cf60c0(v3, v45, v47, v48, &local_58);
    sub_141cf5f00(v3);
    sub_1415afc10(v11);
    v49 = (struct s_141cf5a20_40 *)sub_140b1ed80(*(uint64_u *)&g_14abb75a0, a4->f0x10_32);
    if (v49 == NULL || (v49->f0x18_8 & 0x10) == 0) {
        return;
    }
    sub_140d0edd0(v3, 51);
    sub_140d0edd0(v3, 38); return;
}

void sub_141cf5f00(struct s_141cf5f00_0 *a1)
{
    struct s_141cf5f00_32 *v1;
    uint128_t v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    struct s_140398ed0_0 *v4;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_141cf5f00_32 *)sub_145310cd0(a1->f0x8_64);
    v2 = *(uint128_t *)((void *)a1 + 320);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)((void *)a1 + 336))) & 7) == 0) {
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        v3 = *(uint128_t *)((void *)a1 + 336);
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            v4 = (struct s_140398ed0_0 *)v1->f0x38_64;
            if (v4 != NULL) {
                v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
                v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
                v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
                v8 = rsqrtps(v7);
                v9 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v7);
                v10 = rcpps(v9);
                local_58 = v_select32x4(v_fcmp_olt32x4(u128(0x41a0000041a00000, 0x41a0000041a00000), v9), v_fmul32x4(v_fmul32x4(v3, u128(0x41a0000041a00000, 0x41a0000041a00000)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))), v10, v10)), v3);
                v11 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                v14 = rsqrtps(v13);
                v15 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v13);
                v16 = rcpps(v15);
                local_68 = v_select32x4(v_fcmp_olt32x4(u128(0x41a0000041a00000, 0x41a0000041a00000), v15), v_fmul32x4(v_fmul32x4(v2, u128(0x41a0000041a00000, 0x41a0000041a00000)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v15, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v16, v16)), v2);
                sub_140398ed0(v4, &local_68, &local_58);
            }
        }
    }
    return;
}

void sub_141cf60c0(void *a1, struct s_141cf60c0_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint128_t xmm6;
    struct s_141cf60c0_32 *v1;
    uint128_t v2, v18, v19, v20, v21, v22, v23, v25, v28, v29, v30, v31, v32, v33, v34;
    uint32_t v3, v10, v26;
    void *v4, *v5, *v11, *v16;
    struct s_141cf60c0_34 *v6;
    struct s_141cf60c0_36 *v7;
    uint16_t v8, v14;
    uint64_t v9, v15, v27;
    struct s_141cf60c0_38 *v12;
    struct s_141cf60c0_40 *v13;
    struct s_1400746e0_0 *v17;
    struct s_14026db50_1 *v24;
    uint8_t local_b8[6];
    uint8_t local_b0[8];
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_141cf60c0_32 *)sub_1450f21c0(a2->f0x9c_32);
    sub_14016a100(local_b0, a2, a3);
    ((void (*)(FD_ANYARGS))sub_14016a100)(local_b8, a2, a4,   &v2);
    v3 = *(uint32_u *)local_b0;
    v4 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v5 = v4 + ((uint32_t)(uint16_t)v3 << 4);
    if (*(uint16_u *)(v5 + 8) != (uint16_t)(v3 >> 16)) {
        return;
    }
    v6 = *(ptr_u *)v5;
    if (v6 == NULL) {
        return;
    }
    v7 = *(ptr_u *)(v6->f0x8_64 + 32);
    if (v7 == NULL) {
        return;
    }
    if (v7->f0x10_8 == 6) {
        v8 = *(uint16_u *)&local_b0[4];
        if (v8 != 0xfffe) {
            v9 = ((void * (*)(FD_ANYARGS))sub_1403dc2f0)(v6, v8,   &v2);
            if ((uint16_t)v9 == 0xffff || (uint16_t)v9 >= v7->f0x9a_16) {
                return;
            }
            if (*(uint64_u *)(v7->f0x70_64 + ((uint64_t)(uint16_t)v9 << 3)) == 0) {
                return;
            }
            v4 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
        }
    }
    v10 = *(uint32_u *)local_b8;
    v11 = v4 + ((uint32_t)(uint16_t)v10 << 4);
    if (*(uint16_u *)(v11 + 8) != (uint16_t)(v10 >> 16)) {
        return;
    }
    v12 = *(ptr_u *)v11;
    if (v12 == NULL) {
        return;
    }
    v13 = *(ptr_u *)(v12->f0x8_64 + 32);
    if (v13 == NULL) {
        return;
    }
    if (v13->f0x10_8 == 6) {
        v14 = *(uint16_u *)&local_b8[4];
        if (v14 != 0xfffe) {
            v15 = ((void * (*)(FD_ANYARGS))sub_1403dc2f0)(v12, v14,   &v2);
            if ((uint16_t)v15 == 0xffff || (uint16_t)v15 >= v13->f0x9a_16) {
                return;
            }
            if (*(uint64_u *)(v13->f0x70_64 + ((uint64_t)(uint16_t)v15 << 3)) == 0) {
                return;
            }
        }
    }
    v16 = (void *)a5;
    if ((int32_t)(v1->f0x4ac_32 << 28) < 805306369) {
        v17 = (struct s_1400746e0_0 *)class_1462e6510__vf21((struct class_1462e6510 *)a2);
        if (v17 != NULL) {
            *(uint32_u *)local_a8 = 0;
            if ((uint8_t)sub_1400746e0(v17, a3, local_a8) != 0) {
                ((void * (*)(FD_ANYARGS))sub_144fb4f10)(v17, &local_98, *(uint32_u *)local_a8,   &v2);
                xmm6 = local_98;
            }
            if ((uint8_t)sub_1400746e0(v17, a4, local_a8) != 0) {
                sub_144fb4f10(v17, &local_98, *(uint32_u *)local_a8);
                v2 = local_98;
            }
            v2 = v_fsub32x4(xmm6, v2);
        }
        v18 = *(uint128_t *)v16;
        v19 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = rsqrtps(v21);
        v23 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v21), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v2), 0x3f800000);
        sub_144e40a00(sub_1450bb780(a2->f0x9c_32), &local_88);
        *(uint128_t *)(a1 + 320) = v_fadd32x4(v_fadd32x4(v18, local_88), v23);
        *(uint128_t *)(a1 + 336) = v_fmul32x4(v_fmuladd32x4(u128(0x8000000080000000, 0x3f80000080000000), v_shuffle32x4(v23, v23, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v23, v23, 1, 2, 4, 7), 0xbf800000)), u128(0x4020000040200000, 0x4020000040200000));
    } else {
        v24 = (struct s_14026db50_1 *)v1->f0x28_64;
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v25);
        v26 = (uint32_t)(uint16_t)v25 | 0x10000;
        sub_14026db50(&local_98, v24, v26);
        v27 = *(uint64_u *)local_b0;
        sub_140851520(local_a8, v24, v27, v26);
        v28 = local_98;
        v29 = v_fsub32x4(*(uint128_t *)local_a8, v28);
        v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = rsqrtps(v32);
        v34 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v29);
        *(uint128_t *)(a1 + 320) = v_fadd32x4(v_fadd32x4(v28, *(uint128_u *)v16), v_select32x4(v_fcmp_olt32x4(u128(0x4280000042800000, 0x4280000042800000), v32), v_fmul32x4(v34, u128(0x4100000041000000, 0x4100000041000000)), v_select32x4(v_fcmp_olt32x4(v32, 0), v_fmul32x4(v34, 0), v29)));
        sub_14026fee0(&local_78, v24, v27, v26);
        *(uint128_t *)(a1 + 336) = local_78;
    }
    return;
}
