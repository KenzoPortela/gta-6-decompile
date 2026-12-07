#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1409addc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dc890.h"
#include "americas/src/sub_story/game/audio/audio_1407b0760.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/camera/camera_1407e8b80.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/audio/audio_1409b35f0.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1414a5530.h"
#include "americas/src/sub_story/game/stats/stats_1414ea9b0.h"
#include "americas/src/sub_story/game/audio/audio_143d2e540.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebf1a0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/script/script_14506cbf0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae700.h"
#include "americas/src/sub_story/game/task/ai_145320c60.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/physics/physics_1453f62a0.h"
#include "americas/src/sub_story/game/scene/scene_145853420.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/animation/animation_145baba50.h"
#include "americas/src/sub_story/game/script/script_145e550c0.h"

int8_t sub_1409addc0(void)
{
    sub_1409addd0();
    return 1;
}

void sub_1409addd0(void)
{
    if (*(uint8_t *)&g_149e585c8 == 0) {
        sub_1409ade40();
        sub_1409ade20();
        sub_1409ade00();
    }
    sub_1409ae450(); return;
}

void sub_1409ade00(void)
{
    int32_t v1;

    v1 = *(uint32_u *)&g_149e2cc30;
    *(uint32_u *)&g_149e2cc30 = (v1 > 1 ? v1 : 1) - 1;
    return;
}

void sub_1409ade20(void)
{
    sub_1409adfb0();
    sub_1409ae300();
    sub_1409adea0();
    sub_1409ae1c0(); return;
}

void sub_1409ade40(void)
{
    struct s_1409ade40_32 *v1;
    uint8_t v2;
    uint128_t v3, v4;

    v1 = (struct s_1409ade40_32 *)sub_145110770();
    if (v1 != NULL) {
        v2 = v1->f0xfa_8;
        if (v2 > 8) {
            v3 = sub_144ebf1a0(v1, 0);
        } else if (((uint32_t)388 >> ((uint32_t)v2 & 0x1f)) & 1) {
            v3 = 0x3f800000;
        } else {
            v3 = sub_144ebf1a0(v1, 0);
        }
    } else {
        v3 = 0x3f800000;
    }
    ((void (*)(FD_ANYARGS))sub_144e63650)(&g_149e2eda0, v3, *(uint32_u *)&g_14abbef4c,   &v4);
    *(uint32_u *)&g_146d322b8 = v4;
    return;
}

void sub_1409adea0(void)
{
    struct s_1409adea0_32 *v1;
    void *v2;
    struct s_1409adea0_33 *v3;
    struct s_1409adea0_35 *v4;
    uint64_t v5, v6;
    uint8_t local_18[16];

    v1 = (struct s_1409adea0_32 *)sub_145110770();
    if (v1 == NULL) {
        sub_1409adf80(&g_149e2e560);
        sub_1409adf80(&g_149e2e568); return;
    }
    v2 = (void *)sub_14506c3d0(v1->f0x9c_32);
    if (v2 == NULL) {
        sub_1409adf80(&g_149e2e560);
        sub_1409adf80(&g_149e2e568); return;
    }
    if (*(uint8_t *)&g_149e581a0 != 1 || *(uint8_t *)&g_149e2fe84 != 1) {
        sub_1409adf80(&g_149e2e560);
        sub_1409adf80(&g_149e2e568); return;
    }
    sub_1409adf80(&g_149e2e568);
    if (*(uint64_u *)&g_149e2e560 != 0) {
        return;
    }
    v3 = (struct s_1409adea0_33 *)sub_144dd9c70(VCALL(v2, 44)(v2), 0x1fe229);
    if (v3 != NULL) {
        v4 = *(ptr_u *)(v3->f0x48_64 + 16);
        if (v4 != NULL) {
            v5 = v4->f0x14_32;
            *(uint128_t *)local_18 = 0;
            sub_1414a5530(v5, &g_149e2e560, local_18, 0xffffffff);
            sub_1407b0760(local_18);
            v6 = *(uint64_u *)&local_18[8];
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        }
    }
    return;
}

void sub_1409adf80(void *a1)
{
    struct s_1414ea9b0_0 *v1;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        sub_1414ea9b0(v1, 0);
        *(uint64_u *)a1 = 0;
    }
    return;
}

void sub_1409adfb0(void)
{
    struct s_1409adfb0_32 *v1;
    struct s_145320c60_0 *v2;
    uint64_t v3;
    float v4, v5;
    struct s_1414ea9b0_0 *v6;
    uint8_t local_28[16];
    uint8_t local_18[16];

    v1 = (struct s_1409adfb0_32 *)sub_1451ae700();
    *(uint128_t *)local_28 = 0;
    if (v1 != NULL) {
        if ((uint8_t)sub_1409ae0d0(v1->f0x9c_32, local_28) != 0) {
            v2 = *(ptr_u *)&g_149e2e558;
            if (v2 == NULL) {
                *(uint128_t *)local_18 = 0;
                sub_1405dc890(0x6a8e30da, &g_149e2e558, local_18, 1);
                sub_1407b0760(local_18);
                v3 = *(uint64_u *)&local_18[8];
                if (v3 != 0) {
                    sub_144d9c130(v3);
                }
                v2 = *(ptr_u *)&g_149e2e558;
                if (v2 == NULL) {
                    return;
                }
            }
            v4 = *(float_u *)local_28;
            v5 = as_f32(rsqrtss(as_u32(v4)));
            sub_145320c60(v2, 0xcc5bd5c9, sub_144d9ff70(&g_149e2e578, ~(uint128_t)(uint32_t)-(int32_t)(v4 < 0.0f) & (insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v4), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4), 0, 32))));
            return;
        }
    }
    v6 = *(ptr_u *)&g_149e2e558;
    if (v6 != NULL) {
        sub_1414ea9b0(v6, 0);
        *(uint64_u *)&g_149e2e558 = 0;
    }
    return;
}

int8_t sub_1409ae0d0(uint32_t a1, void *a2)
{
    struct s_1409ae0d0_32 *v1;
    struct s_1409ae0d0_33 *v2;
    struct s_1409ae0d0_34 *v3;
    uint64_t v4;
    uint128_t v5, v6, v7, v8;
    uint128_t local_28;

    v1 = (struct s_1409ae0d0_32 *)sub_144de6230(a1);
    v2 = (struct s_1409ae0d0_33 *)sub_144e63d10(a1);
    if ((v2->f0xb79_8 & 8) != 0) {
        v3 = (struct s_1409ae0d0_34 *)sub_1450021b0(v2->f0x688_64);
        if (v3 != NULL) {
            if (v3->f0x30_8 == 2) {
                if ((uint8_t)(v3->f0xfa_8 - 12) <= 2) {
                    v4 = v3->f0x9c_32;
                    goto L_b8;
                }
            }
        }
    }
    if (v1 != NULL) {
        if (v1->f0x30_8 == 2 && (uint8_t)(v1->f0xfa_8 - 12) <= 2) {
            v4 = v1->f0x9c_32;
            goto L_b8;
        }
    }
    if ((v2->f0x236_8 & 0x10) == 0) {
        return 0;
    L_b8:
        v2 = (struct s_1409ae0d0_33 *)sub_1450bb780(v4);
    }
    sub_144e40a00(v2, &local_28);
    v5 = local_28;
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    *(uint128_t *)a2 = v8;
    return (v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v8) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

void sub_1409ae1c0(void)
{
    struct s_1409ae1c0_32 *v1;
    void *v2;
    struct s_1409ae1c0_33 *v3;
    struct s_145320c60_0 *v4;
    struct s_1409ae1c0_36 *v5;
    uint64_t v6;
    uint128_t v7;
    uint8_t local_30[8];
    uint8_t local_28[16];

    *(uint32_u *)local_30 = 0;
    *(uint16_u *)&local_30[4] = 0xffff;
    *(uint8_t *)&local_30[6] = 15;
    v1 = (struct s_1409ae1c0_32 *)sub_145110770();
    if (v1 != NULL) {
        v2 = (void *)sub_14506c3d0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1409ae1c0_33 *)sub_144dd9c70(VCALL(v2, 44)(v2), 0x1324c9da);
            if (v3 != NULL) {
                *(uint64_u *)local_30 = *(uint64_u *)(v3->f0x68_64 + 1092);
            }
        }
    }
    if (sub_144da31b0(local_30) == 0) {
        sub_1409adf80(&g_149e2e570); return;
    }
    v4 = *(ptr_u *)&g_149e2e570;
    if (v4 == NULL) {
        v5 = (struct s_1409ae1c0_36 *)sub_1450572a0(v1->f0x9c_32);
        if (v5 == NULL) {
            return;
        }
        if ((uint8_t)sub_143d30df0(v5->f0xec_32, v5->f0xf0_64) == 0) {
            return;
        }
        *(uint128_t *)local_28 = 0;
        sub_1405dc890(0x6cfd159b, &g_149e2e570, local_28, 1);
        sub_1407b0760(local_28);
        v6 = *(uint64_u *)&local_28[8];
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        v4 = *(ptr_u *)&g_149e2e570;
        if (v4 == NULL) {
            return;
        }
    }
    __unknown("unlifted vcvtph2ps",   *(uint16_u *)(sub_144da31b0(local_30) + 104),   &v7);
    sub_145320c60(v4, 0x537934c2, v7);
    return;
}

void sub_1409ae300(void)
{
    struct s_1409ae300_32 *v1;
    struct s_1409ae300_33 *v2;
    uint128_t v3;
    struct s_1409ae300_34 *v4;
    uint64_t v5;
    struct s_1414ea9b0_0 *v6;
    struct s_145320c60_0 *v7;
    uint8_t local_28[16];

    v1 = *(ptr_u *)&g_149e26110;
    if (v1 != NULL) {
        v2 = (struct s_1409ae300_33 *)sub_14506c3d0(v1->f0x9c_32);
        if (v2 == NULL) {
            v3 = 0;
        } else if (v2->f0x33c_32 != 3) {
            v3 = 0;
        } else if ((uint8_t)sub_1453f62a0(v2->f0x120_8) != 0) {
            v3 = 0;
        } else {
            v4 = (struct s_1409ae300_34 *)sub_1401a2ae0(v2);
            if (v4 == NULL) {
                v3 = 0;
            } else {
                if ((v4->f0x4_32 & 3) != 1) {
                    if ((uint8_t)sub_14506cbf0(v2->f0xa2_16) == 0) {
                        v3 = 0;
                        goto L_b1;
                    }
                }
                v3 = sub_14083c3a0(v2);
                if (f32_lessgreater(as_f32((uint32_t)v3), 0.0f) || f32_unordered(as_f32((uint32_t)v3), 0.0f)) {
                    if (*(uint64_u *)&g_149e2e550 == 0) {
                        *(uint128_t *)local_28 = 0;
                        sub_1405dc890(0xb1a84119, &g_149e2e550, local_28, 1);
                        sub_1407b0760(local_28);
                        v5 = *(uint64_u *)&local_28[8];
                        if (v5 != 0) {
                            sub_144d9c130(v5);
                        }
                    }
                    *(uint32_u *)&g_149e2e5b0 = *(uint32_u *)&g_14abbef40;
                    goto L_b13;
                }
            }
        }
    } else {
        v3 = 0;
    }
L_b1:
    v6 = *(ptr_u *)&g_149e2e550;
    if (v6 == NULL) {
        return;
    }
    if (*(uint32_u *)&g_14abbef40 - *(uint32_u *)&g_149e2e5b0 > 1000) {
        sub_1414ea9b0(v6, 0);
    }
L_b13:
    v7 = *(ptr_u *)&g_149e2e550;
    if (v7 == NULL) {
        return;
    }
    sub_145320c60(v7, 0xe865cde8, v3);
    return;
}

void sub_1409ae450(void)
{
    struct s_1409ae450_32 *v1;
    struct s_1409ae450_33 *v2;
    uint32_t v3, v8, v15, v16;
    uint64_t v4, v5, v6, v9, v10;
    void *v7;
    struct s_1409ae450_34 *v11;
    uint8_t v12;
    struct s_1407e3090_0 *v13;
    struct s_1409ae450_35 *v14;
    struct s_1450cb0e0_0 *v17;
    uint8_t local_98[13];
    uint8_t local_84[12];
    uint8_t local_78[32];

    *(uint64_u *)local_98 = 0;
    for (;;) {
        if (*(uint32_u *)&g_149e2d0f4 == *(uint32_u *)&g_149e2d0f8) break;
        if ((uint8_t)sub_145e550c0(local_98) == 0) continue;
        v1 = *(ptr_u *)local_98;
        if (v1 == NULL) continue;
        v2 = (struct s_1409ae450_33 *)sub_144ec34b0(v1->f0x9c_32);
        if (v2 == NULL) continue;
        if ((v2->f0x18_8 & 1) == 0) continue;
        v3 = *(uint32_u *)&local_98[8];
        if (v3 != -1) {
            v4 = v3;
        } else {
            v5 = *(uint64_u *)&g_146df5b88;
            v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
            *(uint64_u *)&g_146df5b88 = v6;
            v4 = (uint32_t)(uint16_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v6 & 0x7fff) * 0.30517578f) + 0x2710;
        }
        v7 = (void *)v2 + 48;
        sub_1451245a0(v7, 0, v4);
        if (*(uint8_t *)&local_98[12] != 1) {
            v8 = 0;
        } else {
            v9 = *(uint64_u *)&g_14ab7ef38;
            v10 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v10;
            v8 = ((uint32_t)v10 & 0x7fffffff) % 1101;
        }
        sub_1451245a0(v7, 1, v8);
        sub_1451245a0(v7, 2, *(uint32_u *)&g_14abbef40);
        sub_144ec35f0(v2, 1, 1);
        v11 = *(ptr_u *)local_98;
        v12 = v11->f0x30_8;
        v13 = (struct s_1407e3090_0 *)sub_1453df200(v12);
        if (v13 != NULL) {
            v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v12 << 3));
            v15 = (uint32_t)(((uint64_t)v11 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
            v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
            *(ptr_u *)local_78 = local_84;
            *(ptr_u *)&local_78[8] = (void *)sub_145853420;
            *(ptr_u *)&local_78[16] = (void *)sub_145baba50;
            *(ptr_u *)&local_78[24] = (void *)sub_145955790;
            *(uint32_u *)&local_84[4] = (((uint32_t)v12 & 0x1f) << 17) | v15 | ((v16 << 5) & 0xffc00000);
            *(uint32_u *)&local_84[8] = 0;
            sub_1407e3090(v13, v11, 0x2c719ad, local_78);
            v11 = *(ptr_u *)local_98;
        }
        sub_1409b35f0(v11, 1);
    }
    v17 = *(ptr_u *)local_98;
    if (v17 != NULL) {
        sub_1450cb0e0(v17, local_98);
    }
    return;
}
