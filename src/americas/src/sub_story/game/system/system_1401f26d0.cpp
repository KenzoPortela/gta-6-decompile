#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1401f26d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/audio/audio_1400461f0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/system/system_1401f2540.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/scene/scene_14073a4e0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd2940.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/scene/scene_145043930.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"
#include "americas/src/sub_story/game/audio/audio_1450b7440.h"
#include "americas/src/sub_story/game/physics/physics_1455b88a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1401f26d0(struct class_1465009c0 *a1, struct s_1401f2cf0_1 *a2)
{
    return sub_1401f2cf0(a1, a2);
}

void sub_1401f26e0(void *a1)
{
    uint64_t v1;
    struct s_1401f26e0_34 *v2;
    uint8_t local_250[17];
    uint8_t local_238[104];

    *(v256_u *)local_238 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_238[32] = *(uint128_t *)a1;
    *(uint64_u *)&local_238[48] = 0;
    *(uint8_t *)&local_238[56] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)&g_14ab776b8;
    *(uint32_u *)&local_238[88] = 109;
    *(uint128_u *)&local_238[60] = 0;
    *(uint64_u *)&local_238[76] = 0;
    *(uint32_u *)&local_238[84] = 1024;
    *(uint32_u *)&local_238[92] = 2;
    *(ptr_u *)local_250 = (void *)&g_1466cdbd0;
    *(uint64_u *)&local_250[8] = 0;
    *(uint8_t *)&local_250[16] = 1;
    *(uint64_u *)&local_238[96] = v1;
    sub_145024b40(((struct s_140004850_16 *)(local_238)), local_250);
    v2 = ((struct s_14000bb80_33 *)(*(ptr_u *)&local_250[8]));
    if (v2 != NULL) {
        (void)(sub_144f93d60(v2->f0x24_32, ((void *)(v2->f0x28_64)), 202) == 0);
    } else {
        sub_1401f27d0(*(uint64_u *)a1);
    }
    return;
}

float sub_1401f27d0(uint64_t a1)
{
    uint32_t v1, v11, v12;
    float v2, v3, v4, v6, v7, v9, v10, v15, v16, v17;
    int32_t v5, v8;
    uint64_t v13, v14;
    uint8_t local_90[8];
    uint32_t local_88;

    sub_1450b7440(((struct s_140008a30_3 *)(local_90)), a1);
    sub_1401f2960();
    if (*(uint64_u *)&g_147eceb50 == 0) {
        v1 = 0;
    } else {
        v2 = f32_fma((float)*(int32_u *)&g_147eceb58, *(float_u *)local_90, -0.5f);
        v3 = f32_round_floor(v2);
        v4 = v2 - v3;
        v5 = f32_to_i32_trunc(v3);
        v6 = f32_fma((float)*(int32_u *)&g_147eceb5c, *(float_u *)&local_90[4], -0.5f);
        v7 = f32_round_floor(v6);
        v8 = f32_to_i32_trunc(v7);
        v9 = v6 - v7;
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_147eceb48 + 8))(&g_147eceb48, &local_88, ((uint64_t)(uint32_t)v8 << 32) + (uint32_t)v5, 0);
        v10 = as_f32(local_88);
        v11 = v8 + 1;
        v12 = v5 + 1;
        v13 = (uint32_t)v5 + ((uint64_t)v11 << 32);
        v14 = ((uint64_t)v11 << 32) | v12;
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_147eceb48 + 8))(&g_147eceb48, &local_88, ((uint64_t)(uint32_t)v8 << 32) | v12, 0);
        v15 = as_f32(local_88);
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_147eceb48 + 8))(&g_147eceb48, &local_88, v13, 0);
        v16 = as_f32(local_88);
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_147eceb48 + 8))(&g_147eceb48, &local_88, v14, 0);
        v17 = f32_fma(v4, v15 - v10, v10);
        v1 = as_u32(f32_fma(v9, f32_fma(v4, as_f32(local_88) - v16, v16) - v17, v17));
    }
    return as_f32(v1);
}

void sub_1401f2960(void)
{
    struct s_1401f2960_32 *v1;
    struct s_1401f2960_33 *v2;

    if (*(uint64_u *)&g_147eceb50 == 0) {
        if (sub_145043d40() != 0) {
            v1 = (struct s_1401f2960_32 *)sub_145043d40();
            v2 = (struct s_1401f2960_33 *)sub_145043d40();
            if (v1 != NULL) {
                *(uint64_u *)&g_147eceb60 = *(uint64_u *)(g_147ec88b8 + ((uint32_t)((uint64_t)(v2->f0x40_8 == 9) * 5) << 4));
                *(uint64_u *)&g_147eceb58 = ((uint64_t)v1->f0x3a_16 << 32) | v1->f0x38_16;
                *(uint64_u *)&g_147eceb50 = ((uint64_u)(sub_144fd2940(v1->f0x18_64, ((void *)(v1->f0x20_64)))));
            }
        }
    }
    return;
}

uint64_t class_14638dbf0::vf1(uint64_t a2, uint64_t a3, uint8_t a4)
{
    int32_t v1, v2, v3, v4, v5, v8, v9, v10;
    uint64_t v6, v7, v13, v26, v29, v30, v42;
    uint32_t v11, v12, v16, v17, v20, v21, v24, v31, v33, v35, v43, v45, v47;
    void *v14, *v15, *v25;
    bool v18, v22, v32, v37, v41, v44, v49, v53;
    struct s_1401f29e0_32 *v19;
    struct s_1401f29e0_33 *v23;
    struct s_1401f29e0_34 *v27;
    struct s_1455b88a0_0 *v28;
    int64_t v34, v36, v38, v39, v40, v46, v48, v50, v51, v52;
    uint8_t local_70[48];

    v1 = this->f0x10_32;
    *(uint64_u *)&local_70[24] = a2;
    if (a4 == 0) {
        v2 = v1 - 1;
        v3 = (int32_t)a3 < v2 ? (uint32_t)a3 : (uint32_t)v2;
        v4 = this->f0x14_32 - 1;
        v5 = (int32_t)(uint32_t)(a3 >> 32) < v4 ? (uint32_t)(a3 >> 32) : (uint32_t)v4;
        v6 = (uint32_t)(~(v5 >> 31) & v5);
        v7 = (uint32_t)(~(v3 >> 31) & v3);
    } else {
        v8 = (int32_t)a3 % v1;
        v9 = this->f0x14_32;
        v10 = (int32_t)(uint32_t)(a3 >> 32) % v9;
        v6 = (uint32_t)(((v10 >> 31) & v9) + v10);
        v7 = (uint32_t)(((v8 >> 31) & v1) + v8);
    }
    *(uint64_u *)&local_70[16] = v7;
    *(ptr_u *)&local_70[40] = this;
    v11 = (int32_t)((int32_t)v6 > -1 ? (uint32_t)v6 : (uint32_t)(v6 + 3)) >> 2;
    v12 = (int32_t)((int32_t)v7 > -1 ? (uint32_t)v7 : (uint32_t)(v7 + 3)) >> 2;
    *(uint32_u *)&local_70[12] = v12;
    v13 = (v11 & 7) * 96 + ((uint64_t)(v12 & 7) * 776 + (uint64_t)this);
    v14 = (void *)(v13 + 104);
    v15 = (void *)(v13 + 112);
    *(uint64_u *)&local_70[32] = v13 + 32;
    v16 = *(uint32_u *)v14;
    for (;;) {
        if ((v16 & 0x1ff0000) == 0) {
            v17 = atomic_cas32((uint64_t)v14, v16, v16 + 1);
            v18 = v16 == v17;
            if (v16 != v17) {
                v16 = v18 ? (uint64_t)v16 : (uint64_t)v17;
                continue;
            }
            v19 = ((struct s_1401f29e0_32 *)(*(ptr_u *)&local_70[32]));
            if (v19->f0x40_32 != *(uint32_u *)&local_70[12] || v19->f0x44_32 != v11) {
                sub_140323580(((struct s_14002cd70_36 *)(v14)));
                v20 = v19->f0x48_32;
                for (;;) {
                    if ((v20 & 0x10000ff) == 0) {
                        v21 = atomic_cas32((uint64_t)v14, v20, v20 | 0x1000000);
                        v22 = v20 == v21;
                        if (v20 == v21) {
                            v23 = ((struct s_14018ce40_0 *)(*(ptr_u *)&local_70[40]));
                            v24 = *(uint32_u *)&local_70[12];
                            v25 = (void *)v23->f0x18_64;
                            v26 = VCALL(v25, 2)(v25, v24, v11, 0, 0);
                            v27 = ((struct s_14000b810_32 *)(*(ptr_u *)&local_70[32]));
                            sub_14073a4e0(((struct s_14027aab0_0 *)(v26 + v23->f0x8_64)), ((struct s_14027aab0_32 *)(v27)));
                            v28 = ((struct s_14005d3e0_0 *)(*(ptr_u *)&local_70[24]));
                            v29 = *(uint32_u *)&local_70[16];
                            v27->f0x40_64 = ((uint64_t)v11 << 32) | v24;
                            sub_1455b88a0(v28, v27, v29 | (v6 << 32));
                            sub_140465670(((struct s_14002cd70_36 *)(v14)));
                            break;
                        }
                        v20 = v22 ? (uint64_t)v20 : (uint64_t)v21;
                    } else {
                        v30 = v20;
                        v31 = atomic_cas32((uint64_t)v14, v20, v20 + 0x10000);
                        v32 = v20 == v31;
                        if (v20 != v31) {
                            v20 = v32 ? v30 : (uint64_t)v31;
                            continue;
                        }
                        v33 = ((uint32_t)v19->f0x58_64 >> 7) & 0xffffff;
                        v34 = v19->f0x58_64;
                        v35 = v33;
                        while (v35 != 0) {
                            if (v34 < 4294967296) {
                                pause();
                                v34 = v19->f0x58_64;
                            } else {
                                v36 = atomic_cas64((uint64_t)&v19->f0x58_64, (uint64_t)v34, (uint64_t)(v34 + -4294967296));
                                v37 = v34 == v36;
                                v38 = v37 ? v34 : v36;
                                if (v34 == v38) goto L_b39;
                                v34 = v38;
                            }
                            v35 = v35 - 1;
                        }
                        v39 = v19->f0x58_64;
                        do {
                            *(uint64_u *)local_70 = v39;
                            for (; v39 <= 4294967295; v39 = *(uint64_u *)local_70) {
                                if ((uint8_t)sub_140006180(((char *)((void *)v19)) + 88, 1, local_70) != 0) goto L_b39;
                            }
                            v40 = atomic_cas64((uint64_t)&v19->f0x58_64, (uint64_t)v39, (uint64_t)(v39 + -4294967296));
                            v41 = v39 == v40;
                            v39 = v41 ? v39 : v40;
                        } while (*(uint64_u *)local_70 != (uint64_t)v39);
                    L_b39:
                        v20 = v30;
                    }
                }
            } else {
                v28 = ((struct s_14005d3e0_0 *)(*(ptr_u *)&local_70[24]));
                sub_1455b88a0(v28, v19, *(uint32_u *)&local_70[16] | (v6 << 32));
                sub_140323580(((struct s_14002cd70_36 *)(v14)));
            }
            return (uint64_t)v28;
        }
        v42 = v16;
        v43 = atomic_cas32((uint64_t)v14, v16, v16 + 256);
        v44 = v16 == v43;
        if (v16 != v43) {
            v16 = v44 ? v42 : (uint64_t)v43;
            continue;
        }
        v45 = ((uint32_t)*(uint64_u *)v15 >> 7) & 0xffffff;
        if (v45 != 0) {
            v46 = *(uint64_u *)v15;
            v47 = v45;
            for (;;) {
                if (v46 < 4294967296) {
                    pause();
                    v46 = *(uint64_u *)v15;
                } else {
                    v48 = atomic_cas64((uint64_t)v15, (uint64_t)v46, (uint64_t)(v46 + -4294967296));
                    v49 = v46 == v48;
                    v50 = v49 ? v46 : v48;
                    if (v46 == v50) goto L_b20;
                    v46 = v50;
                }
                if (v47 == 1) break;
                v47 = v47 - 1;
            }
        }
        v51 = *(uint64_u *)v15;
        do {
            *(uint64_u *)local_70 = v51;
            for (; v51 <= 4294967295; v51 = *(uint64_u *)local_70) {
                if ((uint8_t)sub_140006180(v15, 1, local_70) != 0) goto L_b20;
            }
            v52 = atomic_cas64((uint64_t)v15, (uint64_t)v51, (uint64_t)(v51 + -4294967296));
            v53 = v51 == v52;
            v51 = v53 ? v51 : v52;
        } while (*(uint64_u *)local_70 != (uint64_t)v51);
    L_b20:
        v16 = v42;
    }
}

uint64_t sub_1401f2cf0(struct class_1465009c0 *a1, struct s_1401f2cf0_1 *a2)
{
    void *v1;
    uint8_t v2;
    uint32_t v3;
    uint64_t v4, v11;
    float v5, v6, v8, v15, v16, v18, v19, v20, v21;
    bool v7, v9, v22;
    uint128_t v10, v12, v13, v14, v17;
    uint128_t local_38;

    a1->f0x22b_8 = a1->f0x22b_8 & 0xf8;
    a1->f0x22a_8 = 0;
    v1 = ((char *)((void *)a1)) + 32;
    if ((v_fcmp_une32x4(*(uint128_u *)v1, 0xc0000000c0000000) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v1 = 0xc0000000c0000000;
        *(uint64_u *)(((char *)(v1)) + 8) = 0;
        sub_1450b6bd0(((struct class_1465006b0 *)(a1)));
    }
    if (a1->f0x30_32 != 0) {
        a1->f0x30_32 = 0;
        sub_1450b6bd0(((struct class_1465006b0 *)(a1)));
    }
    if ((~a2->f0xa4_32 & 0x7ffe) == 0) {
        v2 = 0;
    } else {
        v3 = a2->f0xa0_32;
        v4 = sub_144d9d7a0((uint16_t)v3, v3 >> 16);
        v2 = (uint8_t)v4 << 5;
    }
    a1->f0x22b_8 = (a1->f0x22b_8 & 0xdf) | v2;
    v5 = a1->f0x9c_f32;
    v6 = (float)(int32_t)(uint32_t)(v2 >> 5);
    v7 = f32_unordered(v5, v6);
    if (f32_lessgreater(v5, v6) || v7) {
        a1->f0x9c_f32 = v6;
        sub_1450b6bd0(((struct class_1465006b0 *)(a1)));
    }
    if (0.0f > a1->f0x98_f32) {
        a1->f0x98_32 = 0x3f800000;
        sub_1450b6bd0(((struct class_1465006b0 *)(a1)));
    }
    v8 = a1->f0x90_f32;
    v9 = f32_unordered(v8, 1.0f);
    if (f32_lessgreater(v8, 1.0f) || v9) {
        a1->f0x90_32 = 0x3f800000;
        sub_1450b6bd0(((struct class_1465006b0 *)(a1)));
    }
    v10 = *(uint128_t *)(g_14a94bca0 + (int64_t)*(int32_u *)&g_14a210d10 * 1840);
    v11 = VCALL(a2, 39)(a2, &local_38);
    v12 = v_fsub32x4(v10, local_38);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
    v16 = as_f32(rsqrtss(as_u32(v15)));
    v17 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v15), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v16 * v16 * v15, -0.5f, 0.5f), v16, v16) * v15), 0, 32);
    a1->f0x1c0_32 = v17;
    v18 = *(float_u *)&g_148fc01b0;
    v19 = (as_f32((uint32_t)v17) - v18) / (*(float_u *)&g_148fc01b4 - v18);
    v20 = a1->f0x94_f32;
    v21 = as_f32((uint32_t)v_select32x4(insert128(v17, (uint32_t)-(int32_t)(v19 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v19)), 0, 32)));
    v22 = f32_unordered(v20, v21);
    if (f32_lessgreater(v20, v21) || v22) {
        a1->f0x94_f32 = v21;
        v11 = sub_1450b6bd0(((struct class_1465006b0 *)(a1)));
    }
    if (a1->f0x194_32 != 0) {
        a1->f0x194_32 = 0;
        v11 = sub_1450b6bd0(((struct class_1465006b0 *)(a1)));
    }
    return v11;
}
