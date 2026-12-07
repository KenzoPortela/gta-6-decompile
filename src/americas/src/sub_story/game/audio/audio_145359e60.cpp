#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145359e60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/renderer/renderer_140102500.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118100.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/scene/scene_1404a9040.h"
#include "americas/src/sub_story/game/physics/physics_140575e70.h"
#include "americas/src/sub_story/game/audio/audio_14066ca20.h"
#include "americas/src/sub_story/game/audio/audio_14066ca40.h"
#include "americas/src/sub_story/game/audio/audio_14066cfa0.h"
#include "americas/src/sub_story/game/audio/audio_14066cfc0.h"
#include "americas/src/sub_story/game/audio/audio_14066d030.h"
#include "americas/src/sub_story/game/audio/audio_14066e4c0.h"
#include "americas/src/sub_story/game/vfx/vfx_14066e510.h"
#include "americas/src/sub_story/game/task/ai_14068e240.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/physics/physics_1409eaef0.h"
#include "americas/src/sub_story/game/audio/audio_140fd3c00.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf8980.h"
#include "americas/src/sub_story/game/stats/stats_143811510.h"
#include "americas/src/sub_story/game/audio/audio_143d58a20.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/audio/audio_144e681a0.h"
#include "americas/src/sub_story/game/audio/audio_144e681d0.h"
#include "americas/src/sub_story/game/audio/audio_144e68240.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc5850.h"
#include "americas/src/sub_story/game/task/ai_14500dc40.h"
#include "americas/src/sub_story/game/scene/scene_145307670.h"
#include "americas/src/sub_story/game/control/control_14535abb0.h"
#include "americas/src/sub_story/game/task/ai_14535b6c0.h"
#include "americas/src/sub_story/game/audio/audio_145506730.h"

int32_t sub_145359e60(struct s_145359e60_0 *a1)
{
    uint64_t v1, v3, v5, v8, v11;
    void *v2;
    uint8_t v4, v10;
    struct s_145359e60_34 *v6;
    struct s_145359e60_37 *v7;
    struct s_145359e60_35 *v9;
    v256_t v12, v15, v16, v17;
    struct s_145359e60_39 *v13;
    uint32_t v14, v19, v20;
    bool v18;
    uint8_t local_8c[20];
    uint8_t local_78[40];

    if (__builtin_expect(!!((uint8_t)sub_14535a310(a1) == 0), 1)) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if ((a1->f0x4a9_8 & 2) != 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = ((char *)((void *)a1)) + 96;
    *(uint64_u *)&local_8c[12] = 0;
    *(ptr_u *)&local_8c[4] = ((char *)((void *)a1)) + 208;
    v3 = 0;
    v4 = 0;
    v1 = 0;
    for (;;) {
        v5 = v3 * 112;
        v6 = ((struct s_14066ca20_0 *)(((char *)(v2)) + v5));
        v7 = (struct s_145359e60_37 *)v6->f0x0_64;
        if (v7 == NULL) {
            v8 = v3;
            goto continue_b35;
        }
        sub_140019da0(*(uint32_u *)(v7->f0x10_64 + 12), local_78);
        if (*(uint32_u *)local_78 != 0 && (int8_t)a1->f0x4a9_8 < 0) {
            v8 = v3;
            goto continue_b35;
        }
        if (v6->f0x3a_8 == 1) {
            sub_14066e510(a1, (uint32_t)v3, v6->f0x3b_8 ^ 1);
            v8 = v3 + 1;
            if (v3 == 7) goto L_b48;
            v6 = (struct s_145359e60_34 *)(v5 + *(uint64_u *)&local_8c[4]);
            for (;;) {
                v9 = (struct s_145359e60_35 *)v6->f0x0_64;
                v4 = 1;
                if (v9 == NULL) goto continue_b35;
                sub_140019da0(*(uint32_u *)(v9->f0x10_64 + 12), local_78);
                if (*(uint32_u *)local_78 != 0 && (int8_t)a1->f0x4a9_8 < 0) goto continue_b35;
                if (v6->f0x3a_8 == 0) break;
                sub_14066e510(a1, (uint32_t)v8, v6->f0x3b_8 ^ 1);
                if (v8 == 7) goto L_b48;
                v6 = ((struct s_14066ca20_0 *)(((char *)((void *)v6)) + 112));
                v8 = v8 + 1;
            }
        } else {
            v8 = v3;
        }
        if (__builtin_expect(!!(v6->f0x38_8 == 1), 0)) {
            v10 = (uint8_t)sub_14535a680(a1->f0x8_64, v6, (uint32_t)v8);
            v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 | (v10 ^ 1));
            if (v10 == 1) {
                v6->f0x38_8 = 0;
            }
        } else {
            if (v6->f0x39_8 != 1) goto continue_b35;
            v11 = sub_14535a360(a1, v6, (uint32_t)v8);
            v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 | ((uint8_t)v11 ^ 1));
            if ((uint8_t)v11 == 1) {
                v6->f0x39_8 = 0;
                *(uint64_u *)&local_8c[12] = (v11 & 0xffffffffffffff00) | 1;
            }
        }
    continue_b35:
        if (v8 == 7) {
            if ((v4 & 1) != 0) goto L_b48;
            break;
        }
        v3 = v8 + 1;
    }
L_b5:
    if (a1->f0x103_8 == 1 && a1->f0x106_8 == 0) {
        v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 | (uint8_t)sub_14066cd50(a1, ((struct s_14066cd50_1 *)(*(uint64_u *)&local_8c[4]))));
    }
    if (a1->f0x173_8 == 1 && a1->f0x176_8 == 0) {
        v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 | (uint8_t)sub_14066cd50(a1, ((struct s_14066cd50_1 *)(((char *)((void *)a1)) + 320))));
    }
    if (a1->f0x1e3_8 == 1 && a1->f0x1e6_8 == 0) {
        v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 | (uint8_t)sub_14066cd50(a1, ((struct s_14066cd50_1 *)(((char *)((void *)a1)) + 432))));
    }
    if (a1->f0x253_8 == 1 && a1->f0x256_8 == 0) {
        v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 | (uint8_t)sub_14066cd50(a1, ((struct s_14066cd50_1 *)(((char *)((void *)a1)) + 544))));
    }
    if (a1->f0x2c3_8 == 1 && a1->f0x2c6_8 == 0) {
        v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 | (uint8_t)sub_14066cd50(a1, ((struct s_14066cd50_1 *)(((char *)((void *)a1)) + 656))));
    }
    if (a1->f0x333_8 == 1 && a1->f0x336_8 == 0) {
        v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 | (uint8_t)sub_14066cd50(a1, ((struct s_14066cd50_1 *)(((char *)((void *)a1)) + 768))));
    }
    if (a1->f0x3a3_8 == 1 && a1->f0x3a6_8 == 0) {
        v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 | (uint8_t)sub_14066cd50(a1, ((struct s_14066cd50_1 *)(((char *)((void *)a1)) + 880))));
    }
    if ((*(uint8_t *)&local_8c[12] & 1) != 0) {
        sub_14066cfa0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 2272))), a1);
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
L_b48:
    if ((a1->f0x4a9_8 & 0x40) == 0) goto L_b5;
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_78))->ctor_97();
    for (;;) {
        if ((uint8_t)sub_144e681a0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156), ((struct s_144e68240_1 *)(local_78))) == 0) break;
        v12 = zext256_32(a1->f0x260_32);
        v13 = ((struct s_145359e60_39 *)(*(ptr_u *)&local_78[24]));
        v14 = v13->f0x20_32;
        v15 = zext256_32(a1->f0x2d0_32);
        v16 = zext256_32(a1->f0x340_32);
        v17 = zext256_32(a1->f0x3b0_32);
        v18 = ne1_256(and256(v_eq32x8(v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(zext256_128(insert128(insert128(insert128(*(uint128_t *)(((char *)((void *)a1)) + 160), a1->f0x110_32, 32, 32), a1->f0x180_32, 64, 32), a1->f0x1f0_32, 96, 32)), v_shuffle32x8(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 12, 5, 6, 7), v_shuffle32x8(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 13, 6, 7), v_shuffle32x8(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 7), v_shuffle32x8(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15), v_shuffle32x8(zext256_32(v14), zext256_32(v14), 0, 0, 0, 0, 0, 0, 0, 0)), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0));
        if (v18) continue;
        if (a1->f0x80_32 == 0) {
            v19 = 0;
        } else if (a1->f0xf0_32 == 0) {
            v19 = 1;
        } else if (a1->f0x160_32 == 0) {
            v19 = 2;
        } else if (a1->f0x1d0_32 == 0) {
            v19 = 3;
        } else if (a1->f0x240_32 == 0) {
            v19 = 4;
        } else if (a1->f0x2b0_32 == 0) {
            v19 = 5;
        } else if (a1->f0x320_32 == 0) {
            v19 = 6;
        } else {
            if (a1->f0x390_32 != 0) continue;
            v19 = 7;
        }
        sub_140019da0(*(uint32_u *)(v13->f0x10_64 + 12), local_8c);
        v20 = *(uint32_u *)sub_14068e4e0(((void *)(*(uint64_u *)&local_78[32])));
        sub_140fd3c00(a1, v19, v20, v14, *(uint32_u *)local_8c);
    }
    a1->f0x4a9_8 = a1->f0x4a9_8 & 0xbf;
    v1 = ((uint64_t)local_78 & 0xffffffffffffff00) | 1;
    goto L_b5;
}

int8_t sub_14535a310(struct s_14535a310_0 *a1)
{
    uint8_t v1;

    if (__builtin_expect(!!(a1->f0x80_32 != 0 || a1->f0xf0_32 != 0 || a1->f0x160_32 != 0 || a1->f0x1d0_32 != 0 || a1->f0x240_32 != 0 || a1->f0x2b0_32 != 0 || a1->f0x320_32 != 0 || a1->f0x390_32 != 0), 0)) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    return v1;
}

int8_t sub_14535a360(struct s_14535a360_0 *a1, struct s_14535a360_1 *a2, uint32_t a3)
{
    void *v1, *v6, *v8, *v13, *v19, *v21;
    uint32_t v2, v4, v7, v9, v10, v16, v20, v22, v23;
    struct s_145307670_0 *v3;
    uint64_t v5, v12, v18;
    struct s_142c064c0_0 *v11;
    struct s_14535a360_32 *v14;
    float v15, v17, v24;
    uint8_t v25, v26;
    struct s_145506730_0 *v27;
    uint32_t local_5c;
    uint8_t local_58[16];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    sub_14066ca20(a2, &local_5c);
    v2 = local_5c;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        if ((~a2->f0x24_32 & 0x3fffff) == 0) {
            v3 = ((struct s_140575e70_0 *)(*(ptr_u *)&g_14ab7ee48));
            v4 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v2 % *(uint32_u *)&g_14abcc550) << 2));
            if (v4 == -1) {
                v5 = 0x3fffff;
            } else {
                v6 = *(ptr_u *)&g_14abcc538;
                v7 = v4;
                for (;;) {
                    v8 = ((char *)(v6)) + (uint64_t)v7 * 12;
                    if (*(uint32_u *)v8 != v2) goto continue_14535a3f5;
                    v9 = *(uint32_u *)(((char *)(v8)) + 4);
                    if (v9 == -1) {
                        v5 = 0x3fffff;
                        break;
                    }
                    v5 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | (v9 & 0x3fffff);
                    break;
                continue_14535a3f5:
                    v10 = *(uint32_u *)(((char *)(v8)) + 8);
                    if (v10 == -1) {
                        v5 = 0x3fffff;
                        break;
                    }
                    v7 = v10;
                }
            }
            if ((uint8_t)sub_145307670(v3, v5) == 0) {
                v11 = ((struct s_1400277e0_0 *)(*(ptr_u *)&g_14ab7ee48));
                sub_144da3570(((struct class_14670d520 *)(local_58)));
                if (__builtin_expect(!!((uint8_t)sub_144da3550(*(uint64_u *)&local_58[8]) != 0), 0)) {
                    v12 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
                } else {
                    v12 = (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)((*(uint32_u *)(((char *)(v1)) + 180) & 0x3e) == 10);
                }
                sub_140117f00(v11, v2, 15, v12, 0);
            }
        }
    }
    v13 = ((char *)(v1)) + 156;
    v14 = (struct s_14535a360_32 *)sub_144e68150(*(uint32_u *)v13);
    if (__builtin_expect(!!(v14 != NULL), 1)) {
        v15 = v14->f0x4d8_f32;
        v16 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v2 % *(uint32_u *)&g_14abcc550) << 2));
        v17 = v15 * v15;
        if (__builtin_expect(!!(v16 == -1), 1)) {
            v18 = 0x3fffff;
        } else {
            v19 = *(ptr_u *)&g_14abcc538;
            v20 = v16;
            for (;;) {
                v21 = ((char *)(v19)) + (uint64_t)v20 * 12;
                if (*(uint32_u *)v21 != v2) goto continue_14535a460;
                v22 = *(uint32_u *)(((char *)(v21)) + 4);
                if (v22 == -1) {
                    v18 = 0x3fffff;
                    break;
                }
                v18 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | (v22 & 0x3fffff);
                break;
            continue_14535a460:
                v23 = *(uint32_u *)(((char *)(v21)) + 8);
                if (v23 == -1) {
                    v18 = 0x3fffff;
                    break;
                }
                v20 = v23;
            }
        }
        v24 = as_f32((uint32_t)sub_14535a5a0(v18));
        if (__builtin_expect(!!(v17 > v24 * v24), 1)) {
            return 0 & 1;
        }
    }
    sub_14066ca40(a1, ((struct s_14000a690_32 *)(v1)), a2, a3);
    v25 = a2->f0x33_8;
    v26 = v25;
    if (__builtin_expect(!!(((a3 != 1) | (v25 ^ 1)) == 0), 0)) {
        v27 = (struct s_145506730_0 *)sub_1409eaef0(*(uint32_u *)v13);
        if (__builtin_expect(!!(v27 != NULL), 0)) {
            sub_145506730(v27);
            v26 = a2->f0x33_8;
        }
    }
    if (__builtin_expect(!!((v26 & 1) == 0), 1)) {
        return 0 & 1;
    }
    sub_14066e4c0(((struct s_140001440_32 *)(v1)), *(uint32_u *)(*(uint64_u *)(a2->f0x0_64 + 16) + 80), 1);
    return a2->f0x33_8 & 1;
}

float sub_14535a5a0(uint32_t a1)
{
    struct s_14535a5a0_32 *v1;
    uint16_t v2;
    void *v3, *v7;
    uint64_t v4, v5;
    uint32_t v6;
    float v8;
    struct s_14535a5a0_33 *v9;

    if ((~a1 & 0x3fffff) == 0) {
        return 0.0f;
    }
    v1 = (struct s_14535a5a0_32 *)sub_14535a650(a1);
    if (v1 == NULL) {
        return 0.0f;
    }
    v2 = v1->f0x18_16;
    if (v2 == 0) {
        return 0.0f;
    }
    v3 = (void *)v1->f0x10_64;
    v4 = (uint64_t)((uint32_t)v2 << 4) * 9;
    v5 = 0;
    v6 = 0;
    do {
        v7 = ((char *)(v3)) + v5;
        v8 = *(float_u *)(((char *)(v7)) + 96);
        if (!(0.0f >= v8)) goto continue_b7;
        v9 = (struct s_14535a5a0_33 *)sub_1400bf810(*(uint64_u *)(((char *)(v7)) + 32), 0, 0);
        if (v9 != NULL) {
            v8 = v9->f0x3c_f32;
        }
    continue_b7:
        v6 = as_u32(f32_max_x86(as_f32(v6), v8));
        v5 = v5 + 144;
    } while (v4 != v5);
    return as_f32(v6);
}

void *sub_14535a650(uint32_t a1)
{
    void *v1, *v2;

    v1 = *(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14abcc4b8)), a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)v1;
    }
    return v2;
}

int8_t sub_14535a680(uint64_t a1, struct s_14535a680_1 *a2, uint32_t a3)
{
    void *v1, *v2, *v14, *v16, *v24, *v26, *v31;
    uint32_t v3, v6, v7, v10, v12, v15, v17, v18, v22, v25, v27, v28, v34, v42, v46, v47, v49, v53;
    struct s_14535a680_32 *v4;
    struct s_14535a680_39 *v5;
    bool v8;
    struct s_144e68240_0 *v9, *v51;
    struct s_145307670_0 *v11;
    uint64_t v13, v20, v23, v44, v52;
    struct s_142c064c0_0 *v19;
    struct s_144fc5850_0 *v21;
    struct s_1400746e0_0 *v29;
    struct s_143811510_3 *v30;
    struct s_14535a680_33 *v32, *v43;
    uint128_t v33, v35, v36, v37, v39, v40, v41;
    uint8_t v38;
    struct s_14535a680_35 *v45;
    struct s_14535a680_37 *v48;
    struct s_144fc5850_0 *v50;
    uint32_t local_130;
    uint32_t local_12c;
    uint8_t local_128[120];
    uint128_t local_a8;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_14535a680_32 *)sub_14535abb0(v3);
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        if ((uint8_t)sub_14066cf40(v3) != 0) {
            v5 = (struct s_14535a680_39 *)v4->f0x48_64;
            if (v5 == NULL) {
                v6 = 0;
            } else {
                v6 = v5->f0x13c_32;
            }
        } else {
            v6 = v4->f0x18_32;
        }
    } else {
        v6 = 0;
    }
    v7 = *(uint32_u *)(a2->f0x0_64 + 32);
    v8 = v6 == v7;
    a2->f0x3c_8 = v8 | 6;
    if (v8) {
        v9 = (struct s_144e68240_0 *)(uint64_t)v7;
    } else {
        sub_14066ca20(a2, &local_12c);
        v10 = local_12c;
        if (__builtin_expect(!!((~a2->f0x24_32 & 0x3fffff) == 0 && v10 != 0), 1)) {
            v11 = ((struct s_140575e70_0 *)(*(ptr_u *)&g_14ab7ee48));
            v12 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v10 % *(uint32_u *)&g_14abcc550) << 2));
            if (v12 == -1) {
                v13 = 0x3fffff;
            } else {
                v14 = *(ptr_u *)&g_14abcc538;
                v15 = v12;
                for (;;) {
                    v16 = ((char *)(v14)) + (uint64_t)v15 * 12;
                    if (*(uint32_u *)v16 != v10) goto continue_14535a778;
                    v17 = *(uint32_u *)(((char *)(v16)) + 4);
                    if (v17 == -1) {
                        v13 = 0x3fffff;
                        break;
                    }
                    v13 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | (v17 & 0x3fffff);
                    break;
                continue_14535a778:
                    v18 = *(uint32_u *)(((char *)(v16)) + 8);
                    if (__builtin_expect(!!(v18 == -1), 1)) {
                        v13 = 0x3fffff;
                        break;
                    }
                    v15 = v18;
                }
            }
            if ((uint8_t)sub_145307670(v11, v13) == 0) {
                v19 = ((struct s_1400277e0_0 *)(*(ptr_u *)&g_14ab7ee48));
                sub_144da3570(((struct class_14670d520 *)(local_128)));
                if (__builtin_expect(!!((uint8_t)sub_144da3550(*(uint64_u *)&local_128[8]) != 0), 0)) {
                    v20 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
                } else {
                    v20 = (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)((*(uint32_u *)(((char *)(v1)) + 180) & 0x3e) == 10);
                }
                sub_140117f00(v19, v10, 15, v20, 0);
            }
        }
        v21 = ((struct s_140575e70_0 *)(*(ptr_u *)&g_14ab7ee48));
        v22 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v10 % *(uint32_u *)&g_14abcc550) << 2));
        if (v22 == -1) {
            v23 = 0x3fffff;
        } else {
            v24 = *(ptr_u *)&g_14abcc538;
            v25 = v22;
            for (;;) {
                v26 = ((char *)(v24)) + (uint64_t)v25 * 12;
                if (*(uint32_u *)v26 != v10) goto continue_14535a816;
                v27 = *(uint32_u *)(((char *)(v26)) + 4);
                if (v27 == -1) {
                    v23 = 0x3fffff;
                    break;
                }
                v23 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | (v27 & 0x3fffff);
                break;
            continue_14535a816:
                v28 = *(uint32_u *)(((char *)(v26)) + 8);
                if (v28 == -1) {
                    v23 = 0x3fffff;
                    break;
                }
                v25 = v28;
            }
        }
        if ((uint8_t)sub_144fc5850(v21, v23) == 0) {
            return 0;
        }
        v29 = (struct s_1400746e0_0 *)VCALL(v1, 21)(v1);
        sub_1400746e0(v29, a2->f0x2c_32, &local_130);
        v30 = (struct s_143811510_3 *)sub_1404a90c0(*(uint32_u *)v2);
        v31 = ((char *)((void *)a2)) + 16;
        *(uint128_t *)v31 = 0;
        v32 = (struct s_14535a680_33 *)a2->f0x0_64;
        if (v32 == NULL) {
            v33 = 0;
            v32 = NULL;
        } else {
            v34 = a2->f0x44_32;
            if (v34 == 0xf225a922 || v34 == 0xac89920d || v34 == 0x232d2b5f) {
                v9 = (struct s_144e68240_0 *)sub_14066cfc0(v31, *(uint32_u *)(*(uint64_u *)(((char *)(v1)) + 32) + 92), v32->f0x20_32, v30);
                if (__builtin_expect(!!((uint8_t)(uint64_t)v9 == 0), 0)) {
                    a2->f0x32_8 = 1;
                    return 1;
                }
                v33 = *(uint128_t *)v31;
                v32 = (struct s_14535a680_33 *)a2->f0x0_64;
            } else {
                v33 = 0;
            }
        }
        v35 = *(uint128_t *)(((char *)(v1)) + 64);
        v36 = *(uint128_t *)(((char *)(v1)) + 80);
        v37 = *(uint128_t *)(((char *)(v1)) + 96);
        v38 = a2->f0x3c_8;
        v39 = (uint32_t)v33;
        sub_14066cf80(v32, &local_a8);
        v40 = v_fmuladd32x4(v35, v_shuffle32x4(v39, v39, 0, 0, 0, 0), local_a8);
        *(uint32_u *)local_128 = v10;
        *(uint128_t *)&local_128[16] = v_fmuladd32x4(v37, v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v36, v_shuffle32x4(v33, v33, 1, 1, 5, 5), v40));
        *(uint8_t *)&local_128[32] = v38;
        *(uint64_u *)&local_128[48] = 0;
        *(uint64_u *)&local_128[56] = 0x3f800000;
        *(uint32_u *)&local_128[64] = 0x44960000;
        *(uint64_u *)&local_128[80] = 0xffffffff0001ffff;
        *(uint16_u *)&local_128[96] = 1;
        *(uint8_t *)&local_128[112] = 0;
        *(uint64_u *)&local_128[104] = 0;
        *(uint32_u *)&local_128[116] = 0x3f800000;
        *(uint8_t *)&local_128[33] = 2;
        *(ptr_u *)&local_128[72] = v1;
        v41 = atan2f(*(uint32_u *)(((char *)(v1)) + 68), *(uint32_u *)(((char *)(v1)) + 84));
        v42 = local_130;
        *(uint32_u *)&local_128[88] = v41;
        *(uint32_u *)&local_128[92] = v42;
        *(uint32_u *)&local_128[98] = 257;
        *(uint8_t *)&local_128[102] = 0;
        *(uint8_t *)&local_128[111] = 1;
        v43 = (struct s_14535a680_33 *)a2->f0x0_64;
        if (v43 == NULL) {
            *(uint8_t *)&local_128[97] = 0;
            *(uint8_t *)&local_128[104] = 0;
            v44 = 0;
        } else {
            v45 = (struct s_14535a680_35 *)v43->f0x10_64;
            *(uint8_t *)&local_128[97] = (uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v45->f0x4d_8);
            *(uint8_t *)&local_128[104] = *(uint32_u *)(sub_14535b6c0(((struct s_140006c10_32 *)(v45))) + 4) != 0;
            v44 = sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | v45->f0x4e_8);
        }
        *(uint8_t *)&local_128[107] = v44;
        *(uint8_t *)&local_128[103] = a3 == 0;
        v46 = *(uint32_u *)v2;
        *(uint8_t *)&local_128[105] = (uint8_t)sub_14066cf40(v46);
        *(uint8_t *)&local_128[106] = (uint8_t)sub_14066cf60(v46);
        if (v4 == NULL) {
            v47 = 0x1ffff;
        } else {
            v48 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_1498d79a8));
            v49 = (uint32_t)(((uint64_t)v4 - v48->f0x0_64) / v48->f0x8_32) & 0x1ffff;
            v47 = (*(uint32_u *)(v48->f0x28_64 + ((uint64_t)v49 << 2)) & 0xfffe0000) | v49;
        }
        *(uint32_u *)&local_128[80] = v47;
        v50 = ((struct s_140575e70_0 *)(*(ptr_u *)&g_14ab7ee48));
        *(uint32_u *)&local_128[84] = a3;
        ((void (*)(FD_ANYARGS))sub_14066d030)(v50, ((char *)((void *)a2)) + 72, ((char *)((void *)a2)) + 88, local_128,   &v9);
    }
    if (a2->f0x40_32 != 0) {
        a2->f0x31_8 = 1;
        return 1;
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_128))->ctor_97();
    v9 = (struct s_144e68240_0 *)sub_144e681d0(*(uint32_u *)v2);
    if (v9 == NULL) {
        a2->f0x31_8 = 1;
        return 1;
    }
    do {
        v51 = (struct s_144e68240_0 *)sub_144e68240(v9, ((struct s_144e68240_1 *)(local_128)));
        if ((uint8_t)(uint64_t)v51 == 0) {
            v9 = v51;
            a2->f0x31_8 = 1;
            return 1;
        }
        v52 = ((uint64_t)(sub_14068e4e0(((void *)(*(uint64_u *)&local_128[32])))));
    } while (*(uint32_u *)v52 != *(uint32_u *)(a2->f0x0_64 + 32));
    v53 = *(uint32_u *)(*(uint64_u *)&local_128[24] + 32);
    a2->f0x40_32 = v53;
    v9 = (struct s_144e68240_0 *)(uint64_t)v53;
    a2->f0x31_8 = 1;
    return 1;
}
