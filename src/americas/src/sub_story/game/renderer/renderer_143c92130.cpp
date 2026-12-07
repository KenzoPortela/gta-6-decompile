#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143c92130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9470.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/system/system_14077bb40.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/script/script_140c96050.h"
#include "americas/src/sub_story/game/script/script_140c97860.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2b5c0.h"
#include "americas/src/sub_story/game/network/network_140d67110.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff45e0.h"
#include "americas/src/sub_story/game/peds/peds_14203a910.h"
#include "americas/src/sub_story/game/peds/peds_14309bfb0.h"
#include "americas/src/sub_story/game/peds/peds_143c928f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144edcba0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/audio/audio_144f874a0.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb2910.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc5d50.h"
#include "americas/src/sub_story/game/peds/peds_1450708e0.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/renderer/renderer_14529beb0.h"
#include "americas/src/sub_story/game/task/ai_1452effe0.h"
#include "americas/src/sub_story/game/task/ai_1452f00f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14551dd20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143c92130(struct s_143c92130_0 *a1)
{
    void *v1, *v4, *v5, *v9;
    uint64_t v2, v7, v13, v17, v20, v39, v41, v43, v44, v46, v51, v54, v57;
    uint8_t v3, v22, v45, v47, v48, v49, v50, v52;
    uint32_t v6, v10, v12, v19, v29, v30, v31, v34, v40, v42, v53, v55, v58;
    struct s_143c92130_36 *v8;
    struct s_14017c310_0 *v11;
    struct s_143c92130_37 *v14;
    uint128_t v15, v18, v21, v23, v24, v25;
    struct s_143c92130_38 *v16;
    float v26, v27, v28;
    struct s_143c92130_39 *v32;
    bool v33, v35, v36;
    struct s_1406b8d70_0 *v37;
    struct s_143c92130_41 *v38;
    struct s_143c92130_42 *v56;
    uint8_t local_128;
    uint8_t local_127;
    uint8_t local_126;
    uint8_t local_125;
    uint32_t local_124;
    uint8_t local_120[8];
    uint8_t local_118[8];
    uint32_t local_10c;
    uint8_t local_108[40];
    uint64_t local_e0;
    uint8_t local_d8[32];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 5003;
        v3 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003;
        v3 = *(uint8_t *)v2;
    }
    *(uint8_t *)v2 = 1;
    sub_1450708e0(a1);
    v4 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v5 = ((char *)(v4)) + 156;
    v6 = *(uint32_u *)v5;
    v7 = sub_144fa1860(v6);
    v8 = (struct s_143c92130_36 *)sub_144e63d10(v6);
    v9 = ((char *)((void *)a1)) + 8144;
    *(ptr_u *)&local_108[32] = v9;
    if ((uint8_t)sub_145126e40(((struct s_140030170_0 *)(v9))) == 0) {
        v10 = v6;
    } else {
        *(uint64_u *)local_118 = v7;
        local_128 = v3;
        v11 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(v6))));
        v12 = (uint32_t)sub_1402648b0(v11, 0xc303d231);
        v13 = sub_144f874a0(a1->f0x8_64);
        *(uint64_u *)&local_108[24] = v2;
        if ((uint8_t)v13 == 0) {
            v14 = (struct s_143c92130_37 *)sub_144e63d10(*(uint32_u *)v5);
            if (v14 == NULL) {
                v15 = 0;
            } else {
                v16 = (struct s_143c92130_38 *)v14->f0x860_64;
                *(ptr_u *)local_120 = v8;
                if (v16 == NULL) {
                    sub_144e40a00(v14, local_d8);
                    v15 = v_fsub32x4(*(uint128_t *)local_d8, *(uint128_u *)(((char *)((void *)v14)) + 2096));
                    v8 = ((struct s_143c92130_36 *)(*(ptr_u *)local_120));
                } else {
                    if ((v16->f0x1d_8 & 2) == 0) {
                        sub_144e40a00(v14, local_d8);
                        v15 = v_fsub32x4(*(uint128_t *)local_d8, *(uint128_u *)(((char *)((void *)v14)) + 2096));
                    } else {
                        v17 = v14->f0x688_64;
                        local_e0 = 0xffffffff00000000;
                        *(uint64_u *)local_d8 = v17;
                        __unknown("unlifted vcvtps2ph",   -1.0f,   &v18);
                        v19 = (uint32_t)(uint16_t)v18 | 0x10000;
                        if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v14))->vf47(local_d8, &local_e0, v19) == 0) {
                            sub_144e40a00(v14, local_d8);
                            v15 = v_fsub32x4(*(uint128_t *)local_d8, *(uint128_u *)(((char *)((void *)v14)) + 2096));
                        } else {
                            sub_144e40a00(v14, local_d8);
                            local_88 = *(uint128_t *)(((char *)(v4)) + 112);
                            sub_144dc3790(&local_88, &local_78);
                            v20 = local_e0;
                            local_98 = local_78;
                            sub_14551dd20(v20, local_108, &local_98, v19);
                            v15 = v_fsub32x4(*(uint128_t *)local_d8, *(uint128_u *)local_108);
                        }
                    }
                    v8 = ((struct s_143c92130_36 *)(*(ptr_u *)local_120));
                }
            }
            if ((uint8_t)sub_144ead850(((struct s_1400016d0_33 *)(v4))) == 0) {
                v15 = v_shuffle32x4(v15, 0, 0, 1, 6, 3);
            }
            if (v8 != NULL) {
                v21 = *(uint128_t *)(((char *)((void *)a1)) + 4944);
                v22 = a1->f0x13fc_8;
                local_b8 = v15;
                local_a8 = v21;
                if ((uint8_t)sub_14529beb0(&local_a8, v22, ((struct s_14529beb0_2 *)(v8)), &local_b8) != 0) {
                    v23 = 0;
                    goto L_b20;
                }
            }
            v24 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
            v27 = as_f32(rsqrtss(as_u32(v26)));
            v23 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v26), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v27 * v27 * v26, -0.5f, 0.5f), v27, v27) * v26), 0, 32);
        } else {
            v28 = a1->f0x2990_f32;
            if (!(0.0f > v28)) {
                v23 = (uint128_t)as_u32(v28);
            } else {
                v23 = 0;
            }
        }
    L_b20:
        v29 = v12 - 1;
        v30 = v29 < 5 ? v29 : 5;
        v31 = ~(int32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)(v23 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v23)) <= 0.001f) & (uint32_t)v23;
        *(uint32_u *)local_d8 = v31;
        *(uint32_u *)&local_d8[12] = v30;
        *(uint64_u *)&local_d8[4] = 0x23f000000;
        a1->f0x1490_32 = v31;
        a1->f0x1494_64 = 0x23f000000;
        a1->f0x149c_32 = v30;
        a1->f0x14a0_32 = (uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(local_d8)), ((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), local_108, 0, 0);
        *(uint32_u *)local_108 = (uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(local_d8)), ((struct s_1400016d0_33 *)(v4)), local_108, 1, 0);
        sub_14017c310(v11, 0xf68ecd8b, local_108, 0x8000);
        *(uint32_u *)local_108 = (uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(local_d8)), ((struct s_1400016d0_33 *)(v4)), local_108, 0, 0);
        sub_14017c310(v11, 0x346c8cfb, local_108, 0x8000);
        v10 = *(uint32_u *)v5;
        v3 = local_128;
        v7 = *(uint64_u *)local_118;
        v2 = *(uint64_u *)&local_108[24];
    }
    v32 = (struct s_143c92130_39 *)sub_144e371c0(v10);
    if (v32 == NULL) {
        sub_144fc5d50(((struct s_144fc5d50_0 *)(v4)));
    } else if ((v32->f0x63_8 & 2) != 0) {
        if (a1->f0x62f9_8 == 1) {
            sub_1409e5ce0(a1->f0x8_64);
            sub_14309d150(((struct s_14309d150_0 *)(v4)), ((struct s_14309d150_1 *)(a1)));
            sub_140d2b5c0(a1->f0x8_64);
            sub_144fb2910(a1->f0x8_64);
            sub_141ff45e0(a1->f0x8_64);
        }
        sub_1403c9470(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 0x6e60)), ((struct s_140001440_32 *)(v4)));
        sub_14203a910(((struct s_1407f8fb0_32 *)(((char *)((void *)a1)) + 0x6e40)));
        v33 = v7 == 0;
        if (!v33 && (*(uint8_t *)(v7 + 3694) & 2) != 0) {
            *(ptr_u *)local_d8 = local_108;
            *(ptr_u *)&local_d8[8] = (void *)sub_143c928f0;
            *(ptr_u *)&local_d8[16] = (void *)sub_1401167b0;
            *(ptr_u *)local_108 = v4;
            *(ptr_u *)&local_d8[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_d8)));
        }
        v34 = a1->f0x6edc_32;
        v35 = v34 != 0;
        v36 = *(uint32_u *)&g_14abbef40 - v34 > 149;
        if (v33 || (v35 & v36) != 0 || (*(uint8_t *)(v7 + 3673) & 0x40) == 0) {
            if (a1->f0x41_8 == 0) {
                v37 = (struct s_1406b8d70_0 *)sub_144fab120(*(uint32_u *)v5);
                if (v37 == NULL) {
                    local_10c = 0;
                } else {
                    v38 = (struct s_143c92130_41 *)sub_1406b8d70(v37);
                    local_10c = ((uint64_t)v38 & 0xffffffffffffff00) | v38->f0x62_8;
                }
                v39 = sub_144eadc30(((struct class_1462e6510 *)(v4)));
                v40 = *(uint32_u *)v5;
                v41 = sub_144f874e0(v40);
                v42 = a1->f0x14_32;
                local_127 = v41;
                v43 = sub_144f14c70(v42, 3);
                local_128 = v3;
                if (v8 == NULL) {
                    local_124 = 0;
                } else {
                    local_124 = (v43 & 0xffffffffffffff00) | ((v8->f0x234_8 & 0x10) >> 4);
                }
                *(uint8_t *)local_118 = (uint8_t)sub_144eada80(((struct s_14002fc40_0 *)(a1)), 4);
                v44 = sub_1452effe0(v40, 0);
                *(uint8_t *)local_120 = 1;
                if ((uint8_t)v44 != 0) {
                    v45 = 1;
                } else {
                    v45 = (v8->f0xb79_8 & 2) >> 1;
                }
                if ((uint8_t)sub_1452f00f0(((struct class_1462e6510 *)(v4)), 0) == 0) {
                    *(uint8_t *)local_120 = v8->f0xb79_8;
                }
                local_125 = (uint8_t)sub_144eada80(((struct s_14002fc40_0 *)(a1)), 0);
                local_126 = a1->f0x41_8;
                v46 = ((int8_t (*)(FD_ANYARGS))sub_144ead890)(v4, 0);
                v47 = 1;
                if ((uint8_t)v46 == 0) {
                    if ((uint8_t)sub_144edcba0(((struct s_1400016d0_33 *)(v4))) == 0) {
                        v47 = (uint8_t)sub_144eada10(((struct s_1400016d0_33 *)(v4)));
                    }
                }
                v48 = local_127 | (uint8_t)v39;
                v49 = (uint8_t)sub_144f14c70(a1->f0x14_32, 4);
                v50 = v49 ^ 1;
                local_127 = v50;
                if (((uint8_t)v39 | v50) == 1 && (((uint8_t)v43 | v45 | *(uint8_t *)local_120 | *(uint8_t *)local_118 | (v48 ^ 1)) & 1) == 0) {
                    if ((uint8_t)sub_14077bc60(((struct s_14002fc40_0 *)(a1)), 3) != 0) {
                        v51 = sub_144eada80(((struct s_14002fc40_0 *)(a1)), 3);
                        sub_1409c49d0(((struct s_14002fc40_0 *)(a1)), 3, (uint32_t)((v51 & 0xffffffffffffff00) | ((uint8_t)v51 ^ 1)));
                        v52 = local_124;
                        v3 = local_128;
                        goto L_b57;
                    }
                }
                v53 = local_124;
                v3 = local_128;
                if (((v45 | (((uint8_t)v43 ^ 1) | (uint8_t)v53 | *(uint8_t *)local_118 | *(uint8_t *)local_120) | v48) & 1) != 0) {
                    v52 = v53;
                } else if ((uint8_t)sub_140d67640(((struct s_1400016d0_33 *)(v4))) != 0) {
                    v52 = v53;
                } else if ((uint8_t)sub_14077bc60(((struct s_14002fc40_0 *)(a1)), 0) == 0) {
                    v52 = v53;
                } else {
                    sub_1409c49d0(((struct s_14002fc40_0 *)(a1)), 0, (__clobbered_r8 & 0xffffffffffffff00) | (((local_125 ^ 1) | local_126) & 1));
                    v52 = v53;
                }
            L_b57:
                if ((*(uint8_t *)local_118 | v52 | ((v49 | v47) ^ 1)) == 0) {
                    if ((uint8_t)sub_14077bc60(((struct s_14002fc40_0 *)(a1)), 0) != 0) {
                        v54 = sub_144eada80(((struct s_14002fc40_0 *)(a1)), 0);
                        v55 = 0;
                        sub_1409c49d0(((struct s_14002fc40_0 *)(a1)), v55, (uint32_t)((v54 & 0xffffffffffffff00) | ((uint8_t)v54 ^ 1)));
                        a1->f0x6edc_32 = 0;
                        goto L_b24;
                    }
                }
                if ((v52 & ((v47 ^ 1) | local_127)) != 1) {
                    a1->f0x6edc_32 = 0;
                } else {
                    v56 = (struct s_143c92130_42 *)a1->f0x2128_64;
                    if (v56 == NULL) {
                        a1->f0x6edc_32 = 0;
                    } else if (((uint8_t)local_10c & v56->f0x28_8) != 1) {
                        a1->f0x6edc_32 = 0;
                    } else if ((uint8_t)sub_14077bc60(((struct s_14002fc40_0 *)(a1)), 4) == 0) {
                        a1->f0x6edc_32 = 0;
                    } else {
                        v57 = sub_140c98090(((struct s_140030170_0 *)(*(uint64_u *)&local_108[32])));
                        v58 = 4;
                        sub_1409c49d0(((struct s_14002fc40_0 *)(a1)), v58, (uint32_t)((v57 & 0xffffffffffffff00) | ((uint8_t)v57 ^ 1)));
                        a1->f0x6edc_32 = 0;
                    }
                }
            }
        }
    } else {
        sub_144fc5d50(((struct s_144fc5d50_0 *)(v4)));
    }
L_b24:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)v2 = v3;
    return;
}
