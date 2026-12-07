#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1450517b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_140093d90.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/camera/camera_140117760.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_140194660.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/scene/scene_140198510.h"
#include "americas/src/sub_story/game/physics/physics_140198520.h"
#include "americas/src/sub_story/game/script/script_140198620.h"
#include "americas/src/sub_story/game/script/script_1401987c0.h"
#include "americas/src/sub_story/game/audio/audio_1401989f0.h"
#include "americas/src/sub_story/game/script/script_140198f20.h"
#include "americas/src/sub_story/game/script/script_140198f40.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_1404be590.h"
#include "americas/src/sub_story/game/scene/scene_1406c0f80.h"
#include "americas/src/sub_story/game/audio/audio_1409379e0.h"
#include "americas/src/sub_story/game/stats/stats_140f94dd0.h"
#include "americas/src/sub_story/game/audio/audio_141171360.h"
#include "americas/src/sub_story/game/scene/scene_14166a740.h"
#include "americas/src/sub_story/game/script/script_141df5350.h"
#include "americas/src/sub_story/game/task/ai_14483ba20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144851a50.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/system/system_144dece80.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e3bf50.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144eeabd0.h"
#include "americas/src/sub_story/game/physics/physics_144f578c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/scene/scene_145108370.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/physics/physics_1451a2770.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145371c70.h"
#include "americas/src/sub_story/game/physics/physics_1455a20d0.h"
#include "americas/src/sub_story/game/animation/animation_145ec4ab0.h"

void sub_1450517b0(struct s_1450517c0_0 *a1)
{
    if (a1 != NULL) {
        sub_1450517c0(a1); return;
    }
    return;
}

void sub_1450517c0(struct s_1450517c0_0 *a1)
{
    struct s_140198620_1 *v1;

    v1 = (struct s_140198620_1 *)sub_145108370(((struct s_140f95b00_32 *)(a1->f0x20_64)));
    if (v1 == NULL) {
        return;
    }
    if (a1->f0x9a_8 == 0) {
        sub_1450519d0(a1, v1);
    }
    sub_145051bd0(a1);
    sub_145051dd0(a1);
    sub_145052000(a1);
    sub_145051820(((struct s_14003eee0_32 *)(a1)));
    sub_1450518a0(((struct s_1450518a0_0 *)(a1))); return;
}

void sub_145051820(struct s_145051820_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2;
    struct s_145051820_32 *v4;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = ((struct s_140094bc0_1 *)(*(ptr_u *)(a1->f0x18_64 + (v2 << 3))));
        if (v4->f0x0_64 != 0) {
            sub_145051860(((struct s_145051860_0 *)(v4)));
            v3 = a1->f0x14_32;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}

void sub_145051860(struct s_145051860_0 *a1)
{
    uint64_t v1;

    v1 = ((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x21_8;
    if ((uint8_t)sub_144da4370(v1) != 0) {
        sub_140198520(((struct s_140198520_0 *)(a1)));
        v1 = __clobbered_rcx;
    }
    if ((uint8_t)sub_144da4370((v1 & 0xffffffffffffff00) | a1->f0x20_8) == 0) {
        return;
    }
    sub_145051920(((struct s_145051920_0 *)(a1))); return;
}

void sub_1450518a0(struct s_1450518a0_0 *a1)
{
    uint32_t v1;
    uint128_t v2;
    void *v3;
    uint64_t v4;
    struct s_1450518a0_0 *v5;
    struct s_1450518a0_32 *v6;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x18_64;
        v4 = 0;
        v5 = a1;
        v2 = 0;
        do {
            v6 = ((struct s_1450518a0_32 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
            if (v6->f0x0_64 == 0) goto continue_b4;
            v5 = (struct s_1450518a0_0 *)(((uint64_t)v5 & 0xffffffffffffff00) | v6->f0x21_8);
            if (__builtin_expect(!!((uint8_t)sub_144da4370(((uint8_t)(v5))) != 0), 0)) {
                v2 = insert128(v2, as_u32(as_f32((uint32_t)v2) + v6->f0x1c_f32), 0, 32);
            }
        continue_b4:
            v4 = v4 + 1;
        } while (v1 != v4);
    }
    a1->f0x8c_32 = (uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e575f8)), v2);
    return;
}

void sub_145051920(struct s_145051920_0 *a1)
{
    float v1;
    struct s_145051920_32 *v2;
    struct s_145051920_33 *v3;
    int16_t v4;
    uint128_t v5, v6, v7, v8;

    v1 = a1->f0xc_f32;
    a1->f0x18_f32 = v1;
    v2 = (struct s_145051920_32 *)a1->f0x0_64;
    if (v2 == NULL || v2->f0x30_8 != 4) {
        return;
    }
    v3 = (struct s_145051920_33 *)sub_144fbbe70(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint16_u *)(v3->f0x40_64 + 228);
    if ((int16_t)((uint32_t)v4 & 0x7fff) < 31744) {
        __unknown("unlifted vcvtph2ps",   v4,   &v5);
        __unknown("unlifted vcvtps2ph",   v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff),   &v6);
        __unknown("unlifted vcvtph2ps",   v6,   &v7);
    } else {
        v7 = 0;
    }
    ((void (*)(FD_ANYARGS))sub_1450519c0)(v7,   &v8);
    a1->f0x18_f32 = v1 * as_f32((uint32_t)v8);
    return;
}

void sub_1450519c0(uint128_t a1)
{
    sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e575a8)), a1); return;
}

void sub_1450519d0(struct s_1450519d0_0 *a1, struct s_140198620_1 *a2)
{
    void *v1;
    uint32_t v2, v3, v4, v10;
    struct s_1450519d0_34 *v5;
    struct s_140198620_1 *v6, *v7;
    struct s_1450519d0_32 *v8;
    struct s_1450519d0_33 *v9;
    uint32_t local_44;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_24;
    uint64_t local_20;

    if (a1->f0x9a_8 != 0) {
        return;
    }
    v1 = (void *)a1->f0x28_64;
    if (__builtin_expect(!!(v1 != NULL && *(uint8_t *)(((char *)(v1)) + 8) != 0), 0)) {
        if (__builtin_expect(!!((*(uint8_t *)(((char *)(v1)) + 9) & 1) == 0), 0)) {
            a1->f0x9a_8 = 1;
            return;
        }
    }
    sub_145051b60(((struct s_1401decb0_0 *)(&local_24)), ((struct s_1401decb0_36 *)(a2)), a1->f0x80_32);
    sub_145051b60(((struct s_1401decb0_0 *)(&local_44)), ((struct s_1401decb0_36 *)(a2)), a1->f0x88_32);
    v2 = *(uint32_u *)&g_14aab8510;
    if (__builtin_expect(!!(local_24 != v2 && local_44 != v2), 1)) {
        return;
    }
    v3 = a1->f0x80_32;
    if (__builtin_expect(!!(v3 == 0 || a1->f0x88_32 == 0), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_140198620(a1, a2) != 0), 1)) {
            a1->f0x94_32 = 1;
        }
    } else {
        local_20 = 0;
        local_30 = 0;
        sub_1402538c0(((struct s_1401decb0_36 *)(a2)), v3, &local_20, &local_30);
        local_38 = 0;
        local_40 = 0;
        v4 = a1->f0x84_32;
        if (__builtin_expect(!!(a1->f0x78_32 != v4), 0)) {
            v5 = (struct s_1450519d0_34 *)sub_1455a20d0(v4, 0);
            if (v5 != NULL) {
                v6 = (struct s_140198620_1 *)v5->f0xc8_64;
                if (v6 != NULL) {
                    sub_1402538c0(((struct s_1401decb0_36 *)(v6)), a1->f0x88_32, &local_38, &local_40);
                }
            }
        } else {
            v7 = a2;
            sub_1402538c0(((struct s_1401decb0_36 *)(v7)), a1->f0x88_32, &local_38, &local_40);
        }
        v8 = (struct s_1450519d0_32 *)local_30;
        if (__builtin_expect(!!(v8 == NULL || v8->f0x10_8 != 6), 1)) {
            v9 = (struct s_1450519d0_33 *)local_40;
            if (__builtin_expect(!!(v9 == NULL || v9->f0x10_8 != 6), 1)) {
                if (__builtin_expect(!!((uint8_t)sub_140198620(a1, a2) == 0), 0)) {
                    a1->f0x9a_8 = a1->f0x94_32 != 0;
                    return;
                }
                v10 = 2;
            } else {
                v10 = 3;
            }
        } else {
            v10 = 3;
        }
        a1->f0x94_32 = v10;
        a1->f0x90_32 = 2;
    }
    a1->f0x9a_8 = a1->f0x94_32 != 0;
    return;
}

void sub_145051b60(struct s_145051b60_0 *a1, struct s_145051b60_1 *a2, uint32_t a3)
{
    a1->f0x0_32 = 0xfffcffff;
    if (a2 == NULL) {
        sub_145051b80(a1, 0, a3); return;
    }
    sub_145051b80(a1, ((void *)(a2->f0x188_64)), a3); return;
}

void sub_145051b80(struct s_145051b80_0 *a1, void *a2, uint32_t a3)
{
    struct s_145051b80_32 *v1;

    a1->f0x0_32 = 0xfffcffff;
    if (a2 != NULL) {
        v1 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_149e576c8));
        a1->f0x0_16 = ((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32;
        if (a3 > 30) {
            return;
        }
    } else if (a3 >= 31) {
        return;
    }
    sub_145051bc0(a1, a3); return;
}

void sub_145051bc0(struct s_145051bc0_0 *a1, uint64_t a2)
{
    a1->f0x2_16 = ((uint32_t)a1->f0x2_16 & 2) + (a2 << 2);
    return;
}

void sub_145051bd0(struct s_145051bd0_0 *a1)
{
    void *v1, *v9, *v19, *v20;
    uint128_t v2, v5, v11, v12, v13, v14, v21, v22;
    struct s_145051bd0_32 *v3;
    struct s_145051bd0_33 *v4;
    uint16_t v6;
    float v7, v8;
    uint64_t v10;
    uint32_t v15, v17, v18;
    struct s_145051bd0_34 *v16;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[64];

    if (a1->f0x94_32 == 0) {
        return;
    }
    if (a1->f0x90_32 != 0) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 48;
    sub_144f578c0(v1, &local_88);
    v2 = local_88;
    local_a8 = v2;
    v3 = (struct s_145051bd0_32 *)sub_1451130d0(&local_a8);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_145051bd0_33 *)v3->f0x40_64;
    v5 = *(uint128_t *)v1;
    *(uint128_t *)local_f8 = 0;
    local_c8 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    local_b8 = v5;
    sub_145372160(&local_b8, &local_c8, local_f8);
    v6 = v4->f0x70_16;
    if (v6 == 0) {
        return;
    }
    v7 = *(float_u *)&local_f8[12];
    v8 = v7 * v7;
    v9 = (void *)v4->f0x68_64;
    v10 = v6;
    for (;;) {
        v11 = *(uint128_t *)v9;
        v12 = v_fsub32x4(v11, v2);
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        if (v8 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)))) break;
        if (v10 == 1) {
            return;
        }
        v9 = ((char *)(v9)) + 128;
        v10 = v10 - 1;
    }
    v15 = v3->f0x90_32;
    if (v15 == 0x1ffff) {
        return;
    }
    v16 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v17 = v15 & 0x1ffff;
    v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
    if ((~v18 & v16->f0x30_32) == 0) {
        if ((v18 & 0x7fe0000) == (v15 & 0xfffe0000)) {
            v19 = (void *)v16->f0x0_64;
            if (v19 != NULL) {
                v20 = *(ptr_u *)(((char *)(v19)) + v17 * v16->f0x8_32 + 32);
                v21 = v_fmul32x4(v_fadd32x4(*(uint128_t *)(((char *)(v20)) + 48), *(uint128_u *)(((char *)(v20)) + 64)), u128(0x3f0000003f000000, 0x3f0000003f000000));
                local_e8 = *(uint128_t *)(((char *)(v9)) + 16);
                local_d8 = v11;
                sub_145ec4ab0(&local_d8, &local_e8, local_78);
                v22 = (uint32_t)v21;
                local_98 = v_fmuladd32x4(v_shuffle32x4(v21, v21, 2, 2, 6, 6), *(uint128_u *)&local_78[32], v_fmuladd32x4(v_shuffle32x4(v21, v21, 1, 1, 5, 5), *(uint128_u *)&local_78[16], v_fmuladd32x4(*(uint128_t *)local_78, v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)&local_78[48])));
                sub_144dece80(((struct s_1401decb0_0 *)(local_78)), &local_98, 1);
                a1->f0x90_32 = (uint32_t)(uint8_t)sub_144d9d7a0(*(uint16_u *)local_78, *(uint16_u *)&local_78[2]) + 1;
            }
        }
    }
    return;
}

void sub_145051dd0(struct s_145051dd0_0 *a1)
{
    struct s_145051dd0_32 *v1;
    uint32_t v2, v3, v4, v6, v7, v8, v9, v10, v12, v13, v16, v17, v18, v19, v20, v21, v22, v25, v26, v29;
    void *v5, *v14;
    uint128_t v11, v15;
    uint64_t v23, v27, v28;
    struct s_145051dd0_34 *v24;

    v1 = (struct s_145051dd0_32 *)sub_145108370(((struct s_140f95b00_32 *)(a1->f0x20_64)));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if ((v1->f0x3fc_8 & 4) == 0) {
        return;
    }
    if (a1->f0x28_64 == 0 || (int32_t)a1->f0x80_32 >= (int32_t)v1->f0x114_32) {
        return;
    }
    v2 = a1->f0x7c_32;
    if (v2 >= v1->f0x134_32) {
        return;
    }
    v3 = (uint32_t)sub_1401987c0(v1, ((struct s_1400906e0_33 *)((uint64_t)v2 * 88 + *(uint64_u *)*(uint64_u *)(v1->f0x20_64 + 224))));
    if (v3 == 0) {
        return;
    }
    v4 = *(uint32_u *)&g_149e57650;
    v5 = *(ptr_u *)&g_149e57658;
    if (v4 == 0) {
        v6 = v4 << 4;
    } else {
        v7 = v4 - 1;
        v8 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
        v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
        v10 = (v9 >> 16) ^ v9;
        v11 = (uint8_t)v10 & 0x7f;
        v12 = v10 >> 7;
        for (;;) {
            v13 = v12 & v7;
            v14 = ((char *)(v5)) + (uint64_t)v13 * 8464;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v16 != 0) {
                v17 = (uint16_t)v16;
                for (;;) {
                    v18 = ctz32(v17);
                    if (*(uint32_u *)(((char *)(v14)) + (uint64_t)v18 * 528 + 16) == v3) {
                        v19 = v18 | (v13 << 4);
                        if (v19 == -1) {
                            v6 = v4 << 4;
                            goto L_b12;
                        }
                        v20 = v4 << 4;
                        if (v19 == v20) {
                            v6 = v19;
                            goto L_b12;
                        }
                        v6 = v19;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v6 >> 4) * 8464 + (v6 & 0xf)))) goto L_b12;
                            v21 = v6 + 1;
                            if (v20 == v21) {
                                v6 = v20;
                                goto L_b12;
                            }
                            v6 = v21;
                        }
                    }
                    v22 = (v17 - 1) & v17;
                    if (v22 == 0) break;
                    v17 = v22;
                }
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
            v12 = v13 + 1;
        }
        v6 = v4 << 4;
    }
L_b12:
    v23 = (uint64_t)(v6 >> 4) * 8464 + (v6 & 0xf) * 528;
    if (v23 != (uint64_t)(v4 & 0xfffffff) * 8464) {
        v24 = ((struct s_14014ede0_33 *)(((char *)(v5)) + (v23 + 16)));
        v25 = *(uint32_u *)(((char *)((void *)v24)) + 12);
        if (v25 == 0) {
            v26 = v3;
        } else {
            v27 = (uint64_t)v25 << 4;
            for (;;) {
                v28 = v24->f0x10_64;
                if (v28 == 0 || v28 == v1->f0xa8_64) break;
                if (v27 == 16) {
                    v26 = v3;
                    goto L_b14;
                }
                v24 = ((struct s_14014ede0_33 *)(((char *)((void *)v24)) + 16));
                v27 = v27 - 16;
            }
            v29 = v24->f0x18_32;
            if (v29 != 0) {
                v26 = v29;
            } else {
                v26 = v3;
            }
        }
    } else {
        v26 = v3;
    }
L_b14:
    a1->f0x28_64 = ((uint64_t)(sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), v26, 150)));
    return;
}

void sub_145052000(struct s_145052000_0 *a1)
{
    struct s_145052000_32 *v1;
    uint32_t v2, v6, v7, v11, v12, v14;
    void *v3, *v8, *v20;
    uint64_t v4, v9, v13, v25;
    struct s_145052000_33 *v5;
    struct s_145052000_34 *v10;
    struct s_145052000_36 *v15;
    uint128_t v16, v17, v18, v21, v22, v23, v24;
    struct s_145052000_37 *v19;
    uint128_t local_118;
    uint8_t local_108[64];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (struct s_145052000_32 *)sub_145108370(((struct s_140f95b00_32 *)(a1->f0x20_64)));
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0x3fc_8 & 4) == 0) {
        return;
    }
    if ((int32_t)a1->f0x80_32 >= (int32_t)v1->f0x114_32) {
        return;
    }
    if (a1->f0x7c_32 >= v1->f0x134_32) {
        return;
    }
    sub_145052320(a1, v1);
    v2 = a1->f0x14_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x18_64;
        v4 = 0;
        for (;;) {
            v5 = ((struct s_14001b020_1 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
            if (__builtin_expect(!!(v5->f0x0_64 == 0), 0)) {
                v6 = v5->f0x8_32;
                if (v6 == 1 || v6 == 3) {
                    sub_1450522c0(a1, v1, v6);
                    v7 = a1->f0x14_32;
                    break;
                }
            }
            v4 = v4 + 1;
            if (__builtin_expect(!!(v2 == v4), 1)) {
                v7 = v2;
                break;
            }
        }
        if (v7 != 0) {
            v8 = (void *)a1->f0x18_64;
            v9 = 0;
            do {
                v10 = ((struct s_14001b020_1 *)(*(ptr_u *)(((char *)(v8)) + (v9 << 3))));
                if (__builtin_expect(!!(v10->f0x0_64 == 0 && v10->f0x8_32 == 2), 0)) {
                    sub_140198a70(a1, v1);
                    break;
                }
                v9 = v9 + 1;
            } while (v7 != v9);
        }
    }
    if (__builtin_expect(!!((*(uint8_t *)(v1->f0x188_64 + 196) & 2) == 0), 1)) {
        return;
    }
    v11 = a1->f0x14_32;
    if (v11 == 0) {
        return;
    }
    v12 = *(uint32_u *)&g_14abbef44;
    v13 = 0;
    v14 = v11;
    for (;;) {
        v15 = ((struct s_14001b020_1 *)(*(ptr_u *)(a1->f0x18_64 + (v13 << 3))));
        if (v15->f0x0_64 == 0 && (v15->f0x8_32 & 0xfffffffe) == 2) {
            if (v12 > *(uint32_u *)&g_149e575e8 + 31) {
                sub_1451a2770(v1->f0x134_32, ((void *)(v1->f0x138_64)), local_108, a1->f0x7c_32);
                v16 = *(uint128_t *)local_108;
                v17 = *(uint128_t *)&local_108[32];
                v18 = v_fadd32x4(v_fadd32x4(v17, v_fadd32x4(v16, *(uint128_u *)&local_108[16])), *(uint128_u *)&local_108[48]);
                sub_144ec37c0(&local_118);
                v19 = ((struct s_1404bed30_32 *)(*(ptr_u *)&g_14aab84f8));
                if (v19 != NULL) {
                    v20 = (void *)v19->f0xc8_64;
                } else {
                    v20 = NULL;
                }
                v21 = v_fmul32x4(v18, u128(0x3e8000003e800000, 0x3e8000003e800000));
                v22 = v_fsub32x4(v21, local_118);
                v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                if (400.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)))) {
                    local_a8 = v_shuffle32x4(v21, v21, 1, 2, 6, 7);
                    v25 = sub_144e3bf50(v21, &local_a8, 1.0f);
                    if (((v20 != NULL) & (v20 != v1)) == 0 && (uint8_t)v25 != 0) {
                        local_c8 = v17;
                        local_b8 = v16;
                        sub_144851a50(a1, &local_b8, &local_c8);
                        *(uint32_u *)&g_149e575e8 = v12;
                    }
                }
                v14 = a1->f0x14_32;
            }
        }
        v13 = v13 + 1;
        if (v13 >= v14) break;
    }
    return;
}

void sub_1450522c0(struct s_1450522c0_0 *a1, struct s_1450522c0_1 *a2, uint32_t a3)
{
    uint64_t v1, v3;
    void *v2;

    v1 = *(uint64_u *)(a2->f0x190_64 + 152) + ((uint64_t)a1->f0x7c_32 << 4);
    v2 = (void *)(v1 + 4);
    if (*(uint32_u *)v2 != 0) {
        v3 = 0;
        do {
            sub_145052470(a1, ((struct class_1462e6510 *)(*(uint64_u *)(*(uint64_u *)(v1 + 8) + (v3 << 3)))), a3);
            v3 = v3 + 1;
        } while (v3 < *(uint32_u *)v2);
    }
    return;
}

void sub_145052320(struct s_145052320_0 *a1, struct s_145052320_1 *a2)
{
    int32_t v1, v10;
    uint64_t v2, v4, v6, v7, v12, v13;
    void *v3, *v14;
    struct s_145052320_33 *v5;
    struct s_145052320_34 *v8;
    struct s_140198f20_0 *v9;
    bool v11;

    v1 = a1->f0x7c_32;
    if (__builtin_expect(!!((uint8_t)sub_145052450(((void *)(a2->f0x168_64)), v1) == 0), 1)) {
        return;
    }
    v2 = *(uint64_u *)(a2->f0x190_64 + 152) + ((uint64_t)v1 << 4);
    v3 = (void *)(v2 + 4);
    if (*(uint32_u *)v3 <= a1->f0x14_32) {
        return;
    }
    v4 = 0;
    do {
        v5 = ((struct s_145052320_33 *)(*(ptr_u *)(*(uint64_u *)(v2 + 8) + (v4 << 3))));
        if (v5 == NULL) goto continue_b8;
        if ((uint8_t)sub_1450527c0(a1->f0x14_32, ((void *)(a1->f0x18_64)), v5) != 0) goto continue_b8;
        v6 = sub_145052790(((struct class_1462e6510 *)(v5)));
        v7 = sub_1450527f0(((struct class_1462e6510 *)(v5)));
        if ((uint8_t)v6 != 0 || (uint8_t)v7 == 0) goto continue_b8;
        v8 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_149e575a0));
        if (v8->f0xc_32 == v8->f0x10_32) goto continue_b8;
        v9 = (struct s_140198f20_0 *)sub_140198f40();
        if (v9 == NULL) goto continue_b8;
        sub_140198f20(v9, *(uint64_u *)(v5->f0x20_64 + 96));
        v10 = a1->f0x14_32;
        v11 = v10 != a1->f0x10_32;
        if (!v11) {
            if (v10 <= 1) {
                v12 = v10 + 1;
                goto L_b15;
            }
        }
        if (__builtin_expect(!!(v11), 1)) {
            v13 = v10;
        } else {
            v12 = (v10 > 1 ? v10 >> 1 : 1) + v10;
        L_b15:
            sub_14166a740(((struct s_140058f30_0 *)(((char *)((void *)a1)) + 16)), v12);
            v13 = a1->f0x14_32;
        }
        v14 = (void *)a1->f0x18_64;
        a1->f0x14_32 = v13 + 1;
        *(ptr_u *)(((char *)(v14)) + ((uint64_t)(uint32_t)v13 << 3)) = v9;
        sub_140f95ce0(a1, 1);
    continue_b8:
        v4 = v4 + 1;
    } while (v4 < *(uint32_u *)v3);
    return;
}

int8_t sub_145052450(void *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) + ((uint64_t)a2 << 3);
    return (*(uint16_u *)(((char *)(v1)) + 6) == 0) | (*(uint16_u *)(((char *)(v1)) + 4) == 0);
}

void sub_145052470(struct s_145052470_0 *a1, struct s_145052470_1 *a2, uint32_t a3)
{
    uint32_t v1, v17, v19, v21, v22, v23, v25;
    void *v2, *v15;
    uint64_t v3, v4, v5, v14, v20, v24, v26;
    struct s_145052470_34 *v6;
    uint128_t v7, v11;
    struct s_145052470_35 *v8;
    struct s_1402538c0_0 *v9;
    struct s_145052470_36 *v10;
    struct s_1402538c0_0 *v12;
    struct s_145052470_37 *v13;
    struct s_145052470_32 *v16;
    struct s_145052470_38 *v18;
    bool v27;
    uint32_t local_94;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;

    if (a2 == NULL) {
        return;
    }
    if ((uint8_t)sub_144eeb4c0(a2) != 0 || a2->f0x30_8 == 9) {
        return;
    }
    v1 = a1->f0x14_32;
    v2 = (void *)a1->f0x18_64;
    v3 = sub_1450527c0(v1, v2, a2);
    v4 = sub_145052790(a2);
    v5 = sub_1450527f0(a2);
    if (__builtin_expect(!!((uint8_t)v3 != 0), 1)) {
        return;
    }
    if (((uint8_t)v4 | (uint8_t)v5) != 0) {
        v6 = (struct s_145052470_34 *)sub_140198b40(a1, a2, a3, (uint8_t)v4, (uint8_t)v5);
        if (v6 == NULL) {
            return;
        }
        v7 = v6->f0xc_32;
        if (a2->f0xc0_16 == 12 || a2->f0xc2_16 == 12) {
            v8 = (struct s_145052470_35 *)sub_1401989f0(a2);
            if (v8 != NULL) {
                v7 = v8->f0x10_32;
            }
            v9 = (struct s_1402538c0_0 *)sub_145108370(((struct s_140f95b00_32 *)(a1->f0x20_64)));
            if (v9 != NULL) {
                local_90 = 0;
                local_70 = 0;
                sub_1402538c0(v9, a1->f0x80_32, &local_90, &local_70);
                v10 = (struct s_145052470_36 *)local_70;
                if (v10 == NULL) {
                    v11 = 0xbf800000;
                } else {
                    v11 = v10->f0x104_32;
                }
                local_78 = 0;
                local_80 = 0;
                local_88 = 0;
                sub_140253970(v9, a1->f0x80_32, a1->f0x7c_32, &local_78, ((uint64_t)(&local_94)), 0);
                v12 = (struct s_1402538c0_0 *)local_78;
                if (v12 != NULL) {
                    sub_1402538c0(v12, local_94, &local_80, &local_88);
                    v13 = (struct s_145052470_37 *)local_88;
                    if (v13 != NULL) {
                        v11 = insert128(v11, as_u32(f32_max_x86(as_f32((uint32_t)v11), v13->f0x104_f32)), 0, 32);
                    }
                }
                v7 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= as_f32((uint32_t)v11)), v7, v11);
            }
        }
        sub_145302dc0(v6, ((struct s_1400016d0_33 *)(a2)));
        v6->f0x21_8 = v5;
        ((struct class_1465468e0 *)((struct class_1465468e0 *)v6))->vf3(v7);
        sub_140f95ce0(a1, 1);
    } else {
        if (v1 == 0) {
            return;
        }
        v14 = 0;
        do {
            v15 = ((char *)(v2)) + (v14 << 3);
            v16 = ((struct s_140117760_1 *)(*(ptr_u *)v15));
            if (v16->f0x0_64 != 0) goto continue_b10;
            if (v16->f0x8_32 != a3) goto continue_b10;
            sub_140198500(v16->f0x10_64, &local_90);
            if (local_90 != *(uint64_u *)(a2->f0x20_64 + 96)) goto continue_b10;
            v17 = v1 - 1;
            if (__builtin_expect(!!(v17 != (uint32_t)v14), 0)) {
                *(uint64_u *)v15 = *(uint64_u *)(((char *)(v2)) + ((uint64_t)v17 << 3));
                v14 = a1->f0x14_32 - 1;
            }
            a1->f0x14_32 = v14;
            sub_141171580(v16);
            v18 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e575a0));
            v19 = ((uint64_t)v16 - v18->f0x0_64) / v18->f0x8_32;
            v20 = v18->f0x20_64;
            v21 = ((*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & 0x7f000000) | v19) + 0x1000000;
            v22 = (v21 & 0x7f000000) != 0 ? v21 : (v19 & 0xffffff) | 0x1000000;
            v23 = atomic_add32((uint64_t)&v18->f0x10_32, 0xffffffff);
            v25 = v22 & 0x7f000000;
            v24 = v22 & 0xffffff;
            for (;;) {
                *(uint32_u *)(v18->f0x28_64 + (v24 << 2)) = ((uint32_t)v20 & 0xffffff) | v25;
                v26 = atomic_cas64((uint64_t)&v18->f0x20_64, v20, ((v20 & 0xffffffff00000000) | v24) + 0x100000000);
                v27 = v20 == v26;
                if (v20 != v26) {
                    v20 = v27 ? v20 : v26;
                } else {
                    break;
                }
            }
            if (v18->f0x18_64 == 0) break;
            sub_140189080(v18, v16); return;
        continue_b10:
            v14 = v14 + 1;
        } while (v1 != v14);
    }
    return;
}

int8_t sub_145052790(struct s_145052790_0 *a1)
{
    uint8_t v1;

    if (__builtin_expect(!!(a1->f0x30_8 == 4), 0)) {
        v1 = 1;
        if (a1->f0xc0_16 == 12) {
            return v1;
        }
        if (a1->f0xc2_16 == 12) {
            return v1;
        }
    }
    return 0;
}

int8_t sub_1450527c0(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1, v2;
    void *v3;
    uint8_t v4;

    if (a1 != 0) {
        v1 = (uint64_t)a1 - 1;
        v2 = 0;
        for (;;) {
            v3 = *(ptr_u *)(((char *)(a2)) + (v2 << 3));
            v4 = *(uint64_u *)v3 == (uint64_t)a3;
            if (((v1 == v2) | v4) == 1) {
                return v4;
            }
            v2 = v2 + 1;
        }
    }
    return 0;
}

int8_t sub_1450527f0(struct s_1450527f0_0 *a1)
{
    struct s_1450527f0_32 *v1;
    int16_t v2;
    uint64_t v3, v4;

    v1 = (struct s_1450527f0_32 *)sub_144e258f0(((struct s_1400016d0_33 *)(a1)));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        if (a1->f0x30_8 == 4 && (a1->f0xe8_8 & 0x20) != 0) {
            return 1;
        }
        return 0;
    }
    v1 = (struct s_1450527f0_32 *)v1->f0x1a8_64;
    v2 = v1->f0x34_16;
    if (v2 >= 1) {
        v1 = (struct s_1450527f0_32 *)v1->f0x20_64;
        v3 = (int64_t)v2 * 112;
        v4 = 0;
        do {
            if ((*(uint8_t *)(((char *)((void *)v1)) + v4) & 2) != 0) {
                return 1;
            }
            v4 = v4 + 112;
        } while (v3 != v4);
    }
    if (a1->f0x30_8 == 4 && (a1->f0xe8_8 & 0x20) != 0) {
        return 1;
    }
    return 0;
}
