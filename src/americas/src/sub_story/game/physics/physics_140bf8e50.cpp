#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140bf8e50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_140063820.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/audio/audio_140126df0.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/control/control_140613120.h"
#include "americas/src/sub_story/game/frontend/frontend_140613e80.h"
#include "americas/src/sub_story/game/physics/physics_140656600.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e80b0.h"
#include "americas/src/sub_story/game/scene/scene_140955e40.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a00.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/frontend/frontend_14105d130.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a98f0.h"
#include "americas/src/sub_story/game/peds/peds_14361b330.h"
#include "americas/src/sub_story/game/physics/physics_1443c0c80.h"
#include "americas/src/sub_story/game/physics/physics_1443c0ce0.h"
#include "americas/src/sub_story/game/physics/physics_1443c0d00.h"
#include "americas/src/sub_story/game/physics/physics_1443c0db0.h"
#include "americas/src/sub_story/game/physics/physics_1443c0df0.h"
#include "americas/src/sub_story/game/physics/physics_1443c0ef0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea6770.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/physics/physics_1450b4630.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/streaming/streaming_145414f10.h"
#include "americas/src/sub_story/game/peds/peds_145419180.h"

void sub_140bf8e50(struct s_140bf8e50_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint8_t local_88[88];

    if (__builtin_expect(!!((uint8_t)sub_140bf8ed0(a1->f0x9c_32) != 0), 0)) {
        *(v256_u *)&local_88[56] = v256(0, 0, 0, 0);
        *(v256_u *)&local_88[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_88 = v256(0, 0, 0, 0);
        sub_140bf9270(a1, a2, ((struct s_140bf9270_2 *)(local_88)));
        if (a4 == 0) {
            sub_140bf8f00(a1, a2, a3, ((struct s_140bf8f00_3 *)(local_88)));
        }
    }
    return;
}

int8_t sub_140bf8ed0(uint32_t a1)
{
    struct s_140bf8ed0_32 *v1;
    uint8_t v2;

    v1 = (struct s_140bf8ed0_32 *)sub_1454154e0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else if (v1->f0x58_16 != 0) {
        v2 = 1;
    } else {
        v2 = v1->f0x68_16 != 0;
    }
    return v2;
}

void sub_140bf8f00(struct s_140bf8f00_0 *a1, uint32_t a2, uint32_t a3, struct s_140bf8f00_3 *a4)
{
    int32_t v1, v5, v16;
    struct s_140bf8f00_32 *v2;
    struct s_140bf8f00_35 *v3;
    void *v4;
    uint128_t v6, v7, v8, v11, v13, v17, v20;
    float v9, v10, v18, v19, v21;
    uint8_t v12;
    uint64_t v14;
    struct s_140bf8f00_37 *v15;
    struct s_140bf8f00_33 *v22;
    struct s_140bf8f00_34 *v23;
    uint8_t local_b8[25];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a1->f0x9c_32;
    v2 = (struct s_140bf8f00_32 *)sub_144d9f7c0(v1);
    if (a4->f0x54_8 == 1) {
        if ((uint8_t)sub_1443c0c80(v1) == 0) {
            if ((uint8_t)sub_1443c0ce0(v1) != 0) {
                v3 = (struct s_140bf8f00_35 *)sub_1443c0d00(v1);
                if (v3 != NULL) {
                    v4 = (void *)sub_144d9f7c0(v3->f0x9c_32);
                    if (v4 != NULL) {
                        sub_14004f4b0(v4);
                    }
                }
            }
            sub_1409c7a00(((struct s_140030d60_0 *)(((char *)((void *)v2)) + 5296)), 0.0);
            if ((uint8_t)a2 == 0) {
                v5 = a4->f0x50_32;
                *(uint128_t *)local_b8 = 0;
                *(uint64_u *)&local_b8[16] = 0x3f00000000000000;
                *(uint8_t *)&local_b8[24] = 2;
                sub_144e2d0f0(local_b8, v5);
                sub_144e2c700(v2, ((struct s_144e2c710_1 *)(local_b8)));
            }
        }
    } else if (a4->f0x55_8 == 1) {
        v6 = *(uint128_t *)a4;
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
        v10 = as_f32(rsqrtss(as_u32(v9)));
        v11 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v9), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9), 0, 32);
        local_88 = 0x500000002;
        local_78 = v_shuffle32x4(v11, 0x3f00000000000000, 0, 5, 6, 7);
        sub_145419180(((struct s_140030d60_0 *)(((char *)((void *)v2)) + 5296)), &local_78, &local_88);
        v12 = a4->f0x57_8;
        if ((((uint8_t)a3 | v12) & 1) != 0) {
            if ((v12 & 1) != 0) {
                if (1e-6f >= f32_max_x86(as_f32((uint32_t)(v11 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v11))) goto L_b2;
            }
            v13 = atan2f(*(uint128_u *)a4 ^ u128(0x8000000080000000, 0x8000000080000000), a4->f0x4_32);
            if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) != 0 && v2->f0x1d14_8 == 1) {
                v14 = sub_144e6ea40(a1->f0x9c_32);
                if (v14 != 0) {
                    v15 = (struct s_140bf8f00_37 *)sub_144e2c880(v2);
                    local_98 = *(uint128_t *)v15;
                    v16 = v15->f0x10_32;
                    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_98, v16, 1,   &v17);
                    v18 = as_f32((uint32_t)v13) - as_f32((uint32_t)v17);
                    v19 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v18), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                    v20 = fmodf(v19 + v18, 6.2831855f);
                    v21 = as_f32((uint32_t)v20) - v19;
                    *(uint32_u *)local_b8 = v_select32x4(insert128(v20, (uint32_t)-(int32_t)(v21 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v20, as_u32(v21), 0, 32));
                    sub_14017c310(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v14))))), 0xe8b5ad8c, local_b8, 1);
                }
            }
            *(uint128_t *)local_b8 = 0;
            *(uint64_u *)&local_b8[16] = 0x3f00000000000000;
            *(uint8_t *)&local_b8[24] = 2;
            sub_144e2d0f0(local_b8, v13);
            sub_144e2c700(v2, ((struct s_144e2c710_1 *)(local_b8)));
            *(uint128_t *)local_b8 = 0;
            *(uint64_u *)&local_b8[16] = 0x3f00000000000000;
            *(uint8_t *)&local_b8[24] = 2;
            sub_144e2d0f0(local_b8, v13);
            sub_144e2dd40(((struct s_14002fc40_0 *)(v2)), ((struct s_144e2c710_1 *)(local_b8)));
        }
    }
L_b2:
    if (a4->f0x54_8 != 0 || a4->f0x55_8 == 1) {
        v22 = (struct s_140bf8f00_33 *)sub_144da6540(a1->f0x9c_32);
        if (v22 != NULL) {
            v23 = (struct s_140bf8f00_34 *)v22->f0x1080_64;
            if (v23 != NULL) {
                v23->f0x101_8 = v23->f0x101_8 | 0x80;
                v2->f0x16d_8 = v2->f0x16d_8 | 4;
            }
        }
    }
    return;
}

void sub_140bf9270(struct s_140bf9270_0 *a1, uint32_t a2, struct s_140bf9270_2 *a3)
{
    uint32_t v1, v17, v23;
    struct s_140bf9270_32 *v2;
    void *v3, *v6, *v10, *v11, *v16, *v22, *v32, *v33;
    uint64_t v4, v7, v8, v12, v13, v14, v15, v19, v27, v28;
    uint16_t v5;
    struct s_140bf9270_33 *v9;
    int64_t v18;
    int32_t v20, v24, v25;
    struct s_140bf9270_34 *v21;
    uint128_t v26, v29, v31;
    uint8_t v30;
    uint8_t local_152;
    uint8_t local_151;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint8_t local_138[16];
    uint8_t local_128[52];

    v1 = a1->f0x9c_32;
    v2 = (struct s_140bf9270_32 *)sub_140bfa2a0(v1);
    sub_140bf9f60(local_138, v1, (uint8_t)a2);
    v3 = ((char *)((void *)a3)) + 16;
    *(uint128_t *)v3 = *(uint128_t *)local_138;
    sub_140bf9ba0(local_138, a1, v3);
    *(uint128_t *)a3 = *(uint128_t *)local_138;
    a3->f0x56_8 = 0;
    *(uint128_t *)(((char *)((void *)a3)) + 64) = *(uint128_t *)(((char *)((void *)v2)) + 48);
    a3->f0x57_8 = 0;
    v4 = sub_144ed25d0(a1->f0x9c_32);
    v5 = v2->f0x68_16;
    local_152 = v4;
    if (v5 != 0) {
        v6 = (void *)v2->f0x60_64;
        v7 = (uint32_t)v5 << 2;
        v8 = 0;
        while (a3->f0x54_8 == 0) {
            v9 = (struct s_140bf9270_33 *)sub_144f1f810(*(uint32_u *)(((char *)(v6)) + v8));
            if (v9 == NULL) goto continue_b7;
            v10 = (void *)v9->f0x18_64;
            if (v10 == NULL) goto continue_b7;
            v11 = (void *)sub_144f93d60(v9->f0x24_32, ((void *)(v9->f0x28_64)), 13);
            if (v11 != NULL) {
                sub_140bf96e0(a1, v10, v11, a3, (uint8_t)a2);
            }
        continue_b7:
            v8 = v8 + 4;
            if (v7 == v8) break;
        }
    }
    if (__builtin_expect(!!(v2->f0x58_16 != 0), 0)) {
        v12 = local_152;
        local_150 = (uint64_t)v2;
        local_148 = (uint64_t)a1;
        local_151 = a2;
        local_140 = v12 + 21;
        v13 = 0;
        v14 = 0;
        do {
            if (a3->f0x54_8 == 1) break;
            v15 = v2->f0x50_64 + v13 * 24;
            v16 = *(ptr_u *)(v15 + 8);
            if (__builtin_expect(!!(v16 == NULL), 0)) {
                v17 = *(uint32_u *)(v15 + 16);
                if (v17 != -1) {
                    v16 = (void *)sub_1415a98f0(v17);
                    if (v16 != NULL) goto L_b12;
                }
                if (*(uint8_t *)(v15 + 20) != 0) goto continue_b16;
                v18 = (uint64_t)v2->f0x58_16 - 1;
                if ((int64_t)v13 < v18) {
                    v19 = v14;
                    v20 = v13;
                    do {
                        v21 = (struct s_140bf9270_34 *)local_150;
                        v22 = (void *)(v21->f0x50_64 + v19);
                        sub_140a41210(((struct s_14012f280_0 *)(v22)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v22)) + 32))));
                        v23 = *(uint32_u *)(((char *)(v22)) + 40);
                        v24 = v20 + 1;
                        *(uint32_u *)(((char *)(v22)) + 19) = *(uint32_u *)(((char *)(v22)) + 43);
                        *(uint32_u *)(((char *)(v22)) + 16) = v23;
                        v25 = (uint32_t)v21->f0x58_16 - 1;
                        v19 = v19 + 24;
                        v20 = v24;
                    } while (v25 > v20);
                    v18 = (uint32_t)v25;
                }
                v2 = (struct s_140bf9270_32 *)local_150;
                v2->f0x58_16 = v18;
                goto continue_b16;
            }
        L_b12:
            if (*(uint8_t *)(v15 + local_140) != 1) goto continue_b16;
            VCALL(v16, 2)(v16, local_138);
            if (__builtin_expect(!!(*(uint32_u *)local_138 == 0xe63a0d71), 0)) {
                v26 = *(uint32_u *)(local_152 != 0 ? (uint64_t)&g_149c3b674 : (uint64_t)&g_149c3b668);
                *(uint64_u *)&local_138[8] = 0;
                *(ptr_u *)local_138 = (void *)&g_1465f6810;
                ((struct class_1465283f0 *)((struct class_1465283f0 *)local_128))->ctor_5();
                *(uint32_u *)&local_128[32] = 1;
                *(uint64_u *)&local_128[40] = 0;
                *(uint32_u *)&local_128[48] = 0;
                *(uint8_t *)&local_128[36] = 1;
                *(ptr_u *)local_128 = (void *)&g_146719470;
                ((struct class_1465f6810 *)((struct class_1465f6810 *)local_138))->vf1(v16, v26);
                sub_140bf97d0(((struct s_1400016d0_33 *)(local_148)), ((struct s_140095400_0 *)(local_138)), a3, local_151);
                v27 = (uint64_t)local_128;
                v28 = (uint64_t)&g_1465f6810;
            } else {
                VCALL(v16, 2)(v16, local_138);
                if (__builtin_expect(!!(*(uint32_u *)local_138 == 0x9fde1ac6), 0)) {
                    v29 = *(uint32_u *)(local_152 != 0 ? (uint64_t)&g_149c3b678 : (uint64_t)&g_149c3b66c);
                    *(uint64_u *)&local_138[8] = 0;
                    *(ptr_u *)local_138 = (void *)&g_1465f6810;
                    ((struct class_1465283f0 *)((struct class_1465283f0 *)local_128))->ctor_5();
                    *(uint32_u *)&local_128[32] = 1;
                    *(uint64_u *)&local_128[40] = 0;
                    *(uint32_u *)&local_128[48] = 0;
                    *(uint8_t *)&local_128[36] = 1;
                    *(ptr_u *)local_128 = (void *)&g_1466dfc30;
                    ((struct class_1465f6810 *)((struct class_1465f6810 *)local_138))->vf1(v16, v29);
                    sub_140bf97d0(((struct s_1400016d0_33 *)(local_148)), ((struct s_140095400_0 *)(local_138)), a3, local_151);
                    *(ptr_u *)local_138 = (void *)&g_1465f6810;
                    ((struct class_146719690 *)((struct class_146719690 *)local_128))->dtor();
                    v2 = (struct s_140bf9270_32 *)local_150;
                    goto continue_b16;
                }
                VCALL(v16, 2)(v16, local_138);
                v2 = (struct s_140bf9270_32 *)local_150;
                v30 = local_151;
                if (*(uint32_u *)local_138 != 0x27acc35b) goto continue_b16;
                v31 = *(uint32_u *)(local_152 != 0 ? (uint64_t)&g_149c3b67c : (uint64_t)&g_149c3b670);
                *(uint64_u *)&local_138[8] = 0;
                *(ptr_u *)local_138 = (void *)&g_1465f6810;
                ((struct class_1465283f0 *)((struct class_1465283f0 *)local_128))->ctor_5();
                *(uint32_u *)&local_128[32] = 1;
                *(uint64_u *)&local_128[40] = 0;
                *(uint32_u *)&local_128[48] = 0;
                *(uint8_t *)&local_128[36] = 1;
                *(ptr_u *)local_128 = (void *)&g_1466d3c90;
                ((struct class_1465f6810 *)((struct class_1465f6810 *)local_138))->vf1(v16, v31);
                sub_140bf97d0(((struct s_1400016d0_33 *)(local_148)), ((struct s_140095400_0 *)(local_138)), a3, v30);
                v27 = (uint64_t)local_128;
                v28 = (uint64_t)&g_1465f6810;
            }
            *(uint64_u *)local_138 = v28;
            ((struct class_146719690 *)((struct class_146719690 *)v27))->dtor();
        continue_b16:
            a1 = (struct s_140bf9270_0 *)local_148;
            v13 = v13 + 1;
            v14 = v14 + 24;
        } while (v13 < v2->f0x58_16);
    }
    if (a3->f0x56_8 != 0) {
        v32 = ((char *)((void *)a3)) + 48;
        v33 = ((char *)((void *)v2)) + 48;
        sub_140bfa760(a1->f0x9c_32, ((char *)((void *)a3)) + 32, v32);
        *(uint128_t *)v33 = *(uint128_t *)v32;
    }
    return;
}

void sub_140bf96e0(struct s_140bf9990_0 *a1, void *a2, void *a3, struct s_140bf96e0_3 *a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2;

    v1 = a5;
    if ((uint8_t)sub_140bf9740(a1, a2) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_140bf9990(a1, a2, ((struct s_140082520_32 *)(a4)), v1) != 0), 0)) {
            a4->f0x54_8 = 1;
        }
        v2 = sub_140bf9c00(a1, a2, a3, a4, ((uint64_t)(a4)));
        a4->f0x55_8 = a4->f0x55_8 | (uint8_t)v2;
    }
    return;
}

uint64_t sub_140bf9740(struct s_144f412b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint8_t local_68[12];
    uint8_t local_58[12];
    uint8_t local_48[32];

    VCALL(a2, 9)(a2, local_58, local_68);
    *(uint64_u *)local_48 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_48[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_48[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_48[24] = 0xff7fffffff7fffff;
    sub_144f412b0(a1, local_48);
    v1 = v_fcmp_olt32x4((uint128_t)*(uint32_u *)&local_58[8], (uint128_t)*(uint32_u *)&local_48[24]) & v_fcmp_olt32x4((uint128_t)*(uint32_u *)&local_48[8], (uint128_t)*(uint32_u *)&local_68[8]);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void sub_140bf97d0(struct s_140bfa060_0 *a1, struct s_140bf97d0_1 *a2, struct s_140bf97d0_2 *a3, uint8_t a4)
{
    uint64_t v1;

    if ((uint8_t)sub_140bf9830(a1, ((void *)(a2->f0x8_64))) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_140bfa060(a1, a2, ((struct s_140082520_32 *)(a3)), a4) != 0), 0)) {
            a3->f0x54_8 = 1;
        }
        v1 = sub_140bfa370(a1, a2, a3, a3);
        a3->f0x55_8 = a3->f0x55_8 | (uint8_t)v1;
    }
    return;
}

uint64_t sub_140bf9830(struct s_144f412b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint8_t local_68[12];
    uint8_t local_58[12];
    uint8_t local_48[32];

    VCALL(a2, 12)(a2, local_68, local_58);
    *(uint64_u *)local_48 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_48[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_48[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_48[24] = 0xff7fffffff7fffff;
    sub_144f412b0(a1, local_48);
    v1 = v_fcmp_olt32x4((uint128_t)*(uint32_u *)&local_68[8], (uint128_t)*(uint32_u *)&local_48[24]) & v_fcmp_olt32x4((uint128_t)*(uint32_u *)&local_48[8], (uint128_t)*(uint32_u *)&local_58[8]);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void class_1465f6810::vf1(void *a2, float a3)
{
    uint128_t v1, v2, v3, v4;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[48];

    if (a2 != NULL) {
        VCALL(a2, 14)(a2, &local_78);
        VCALL(a2, 20)(a2, local_68);
        VCALL(a2, 17)(a2, &local_88);
        this->f0x40_32 = 0xd468578c;
        v1 = (uint128_t)as_u32(a3);
        v2 = local_88;
        v3 = (uint128_t)as_u32(as_f32((uint32_t)v2) + a3);
        v4 = local_78;
        local_98 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_fadd32x4(v2, v_shuffle32x4(v1, v1, 0, 0, 0, 0)), 0, 5, 2, 3), v2, 0, 1, 6, 3);
        local_a8 = v4;
        sub_144ea6fe0(((struct class_1466d3c90 *)(((char *)((void *)this)) + 16)), &local_a8, local_68, &local_98);
        this->f0x8_64 = (uint64_t)a2;
    }
    return;
}

int8_t sub_140bf9990(struct s_140bf9990_0 *a1, void *a2, struct s_140bf9990_2 *a3, uint8_t a4)
{
    uint128_t v1, v2, v5, v11, v12, v13, v14, v15, v16, v17, v18;
    float v3;
    uint64_t v4, v8, v9;
    uint32_t v6;
    uint8_t v7;
    bool v10;
    uint8_t local_9c[1];
    uint8_t local_9b;
    uint8_t local_9a[1];
    uint8_t local_99;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if (__builtin_expect(!!((uint8_t)sub_1450b4630(a1->f0x9c_32) != 0), 0)) {
        return 0;
    }
    local_78 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_78, &local_98);
    VCALL(a2, 13)(a2, &local_98, &local_88);
    v1 = v_fsub32x4(local_98, local_88);
    v2 = v_fmul32x4(v1, v1);
    v3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
    if (__builtin_expect(!!(v3 == 0.0f || v3 > 11.222499f), 1)) {
        return 0;
    }
    v4 = sub_144ed25d0(a1->f0x9c_32);
    v5 = *(uint32_u *)&g_149c3b69c;
    v6 = *(uint32_u *)&g_149c3b698;
    sub_140bfa000(a1, &local_99, local_9a, &local_9b, ((uint64_t)(local_9c)));
    v7 = (local_9b | local_99) & 1;
    if (__builtin_expect(!!(v7 == 0), 1)) {
        ((void (*)(FD_ANYARGS))sub_1443c0db0)(a1->f0x9c_32, a4,   &v5);
    } else if ((uint8_t)v4 == 0) {
        v5 = v6;
    }
    if (__builtin_expect(!!(!(as_f32((uint32_t)v5) * as_f32((uint32_t)v5) > v3)), 1)) {
        return 0;
    }
    v8 = sub_1443c0ce0(a1->f0x9c_32);
    v9 = (uint32_t)(uint8_t)v4 << 3;
    v10 = (uint8_t)v8 == 0;
    if ((uint8_t)sub_1443c0ef0(&local_98, ((char *)((void *)a3)) + 16, a2, *(uint32_u *)(g_149c3b638 + (v7 != 0 ? (v10 ? v9 + 20 : 36) : (v10 ? v9 + 24 : 40)))) == 0) {
        return 0;
    }
    if ((uint8_t)v4 == 0) {
        v11 = v_fsub32x4(local_88, local_98);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = rsqrtps(v14);
        v16 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15);
        v17 = v_fmul32x4(v16, v11);
        v18 = atan2f(v_fmuladd32x4(v_fneg32x4(v11), v16, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v17, v17, 1, 1, 3, 3));
    } else {
        v18 = sub_140440d80(a1);
    }
    a3->f0x50_32 = v18;
    return 1;
}

void sub_140bf9ba0(void *a1, struct s_140bf9ba0_1 *a2, void *a3)
{
    uint128_t v1;
    uint8_t local_1c[4];

    v1 = (uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(sub_144edcaf0(sub_144d9f7c0(a2->f0x9c_32)))), a2, local_1c, 2, 0);
    *(uint128_t *)a1 = v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)a3);
    return;
}

int8_t sub_140bf9c00(struct s_140bf9c00_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v22, v23, v24, v25, v26, v27,
        v28, v29, v32, v33, v34, v35, v36, v37, v38, v41;
    float v4, v21, v30, v31, v39, v40;
    void *v5, *v9, *v14;
    uint32_t v6;
    uint8_t v7;
    uint64_t v8;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    local_78 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_78, &local_f8);
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 13))(a2, &local_f8, &local_108)   == 0), 0)) {
        return 0;
    }
    v1 = v_fsub32x4(local_108, local_f8);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    if (__builtin_expect(!!(v4 > 11.222499f), 0)) {
        return 0;
    }
    v5 = ((char *)(a3)) + 16;
    v6 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v5));
    v7 = ~(uint8_t)v6;
    v8 = ((uint64_t)v6 & 0xffffffffffffff00) | v7;
    if ((v7 & 7) != 0) {
        local_118 = *(uint128_t *)v5;
    } else {
        VCALL(a2, 4)(a2, &local_118,   &v8);
    }
    v9 = (void *)a5;
    if (v4 != 0.0f) {
        v10 = local_f8;
        v11 = local_108;
        v12 = local_118;
        local_98 = v11;
        local_88 = v10;
        local_a8 = v12;
        sub_140bfa680(((struct s_140014c20_0 *)(&local_e8)), &local_88, &local_98, &local_a8);
        v13 = local_e8;
        v14 = ((char *)(a4)) + 86;
        if (*(uint8_t *)v14 == 1) {
            v15 = v_fsub32x4(v10, *(uint128_u *)(((char *)(a4)) + 32));
            v16 = v_fsub32x4(v10, v11);
            v17 = v_fmul32x4(v16, v16);
            v18 = v_fmul32x4(v15, v15);
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))))) goto L_b11;
        }
        *(uint128_t *)(((char *)(a4)) + 48) = v13;
        *(uint128_t *)(((char *)(a4)) + 32) = local_108;
        *(uint8_t *)v14 = 1;
    L_b11:
        v8 = sub_1450b4630(a1->f0x9c_32);
        if ((uint8_t)v8 != 0) {
            return 0;
        }
        v19 = *(uint128_t *)v9;
        v20 = v_fmul32x4(v19, v19);
        v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
        if (!(v21 > 0.0f)) {
            return 0;
        }
        v22 = v_shuffle32x4(v1, v1, 0, 1, -1, 4);
        v23 = v_fmul32x4(v22, v22);
        if (__builtin_expect(!!(!(v21 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)))) || (v24 = v_shuffle32x4(v_fmul32x4(v22, *(uint128_u *)(((char *)(a4)) + 16)), 0, 0, 1, 2, 7), v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)), !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) > 0.0f))), 0)) {
            return 0;
        }
        v26 = v_shuffle32x4(v23, 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = v_shuffle32x4(v_fmul32x4(v19, v13 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)));
        v31 = as_f32(rsqrtss(as_u32(v30)));
        v32 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v33 = (uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v32) < 0.0f) & as_u32(f32_min_x86(f32_max_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v30) & as_u32(f32_fma(f32_fma(v31 * v31 * v30, -0.5f, 0.5f), v31, v31) * v30)) - *(float_u *)&g_149c3b680, 0.0f), as_f32((uint32_t)v32)));
        *(uint128_t *)v9 = v_fmuladd32x4(v13, v_fsub32x4(v32, v_shuffle32x4(v33, v33, 0, 0, 0, 0)), v19);
    } else {
        *(uint8_t *)(((char *)(a4)) + 87) = 1;
        v34 = local_f8;
        v35 = local_118;
        local_c8 = v34;
        local_b8 = v34;
        local_d8 = v35;
        sub_140bfa680(((struct s_140014c20_0 *)(&local_e8)), &local_b8, &local_c8, &local_d8);
        v36 = *(uint128_t *)v9;
        v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)));
        v40 = as_f32(rsqrtss(as_u32(v39)));
        v41 = (uint128_t)as_u32(f32_max_x86(3.0f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v39) & as_u32(f32_fma(f32_fma(v40 * v40 * v39, -0.5f, 0.5f), v40, v40) * v39))));
        *(uint128_t *)v9 = v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), local_e8);
    }
    return 1;
}

void sub_140bf9f60(void *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;
    struct s_140bf9f60_32 *v2;
    uint32_t v3;
    uint128_t v4, v5, v6;
    uint128_t local_48;

    v1 = ((uint64_t)(sub_144d9f7c0(a2)));
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v2 = (struct s_140bf9f60_32 *)sub_144e2c880(((void *)(v1)));
    } else {
        v2 = (struct s_140bf9f60_32 *)sub_145128070(((void *)(v1)));
    }
    local_48 = *(uint128_t *)v2;
    v3 = v2->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_48, v3, 1,   &v4);
    v5 = cosf(v4);
    v6 = as_u128(sinf(v4)) ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v6, v5, 0, 4, -1, -1), v6, 0, 1, -1, 4);
    return;
}

void sub_140bfa000(struct s_140bfa000_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a5;
    *(uint8_t *)a2 = 0;
    *(uint8_t *)a3 = 0;
    *(uint8_t *)a4 = 0;
    *(uint8_t *)v1 = 0;
    v2 = ((uint64_t)(sub_144d9f7c0(a1->f0x9c_32)));
    if (v2 == 0) {
        return;
    }
    sub_14105d500(((struct s_140030170_0 *)(v2 + 8144)), a2, a3, a4, ((uint64_t)(v1))); return;
}

int8_t sub_140bfa060(struct s_140bfa060_0 *a1, struct s_140bfa060_1 *a2, struct s_140bfa060_2 *a3, uint8_t a4)
{
    void *v1, *v2, *v4;
    uint64_t v3, v11, v12;
    uint8_t v5, v9;
    uint128_t v6, v7, v8, v10, v14, v15, v16, v17, v18, v19, v20, v21;
    bool v13;
    uint8_t local_cc[1];
    uint8_t local_cb;
    uint8_t local_ca[1];
    uint8_t local_c9;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if ((uint8_t)sub_1450b4630(a1->f0x9c_32) != 0) {
        return 0;
    }
    local_a8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_a8, &local_c8);
    v1 = (void *)a2->f0x8_64;
    local_78 = local_c8;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 22))(v1, &local_78)   != 0) {
        return 0;
    }
    v2 = (void *)VCALL(a2, 2)(a2);
    local_88 = local_c8;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v2, 22))(v2, &local_88)   == 0), 1)) {
        return 0;
    }
    v3 = sub_144ed25d0(a1->f0x9c_32);
    sub_140bfa000(a1, &local_c9, local_ca, &local_cb, ((uint64_t)(local_cc)));
    v4 = (void *)a2->f0x8_64;
    v5 = local_cb | local_c9;
    local_98 = local_c8;
    VCALL(v4, 27)(v4, &local_98, &local_b8);
    v6 = local_c8;
    v7 = v_fsub32x4(v6, local_b8);
    v8 = v_fmul32x4(v7, v7);
    v9 = v5 & 1;
    if (v9 == 0) {
        ((void (*)(FD_ANYARGS))sub_1443c0db0)(a1->f0x9c_32, a4,   &v10);
    } else {
        v10 = *(uint32_u *)(g_149c3b698 + ((uint64_t)(uint8_t)v3 << 2));
    }
    if (!(as_f32((uint32_t)v10) * as_f32((uint32_t)v10) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))))) {
        return 0;
    }
    v11 = sub_1443c0ce0(a1->f0x9c_32);
    v12 = (uint32_t)(uint8_t)v3 << 3;
    v13 = (uint8_t)v11 == 0;
    if ((uint8_t)sub_1443c0df0(&local_c8, ((char *)((void *)a3)) + 16, ((void *)(a2->f0x8_64)), *(uint32_u *)(g_149c3b638 + (v9 != 0 ? (v13 ? v12 + 20 : 36) : (v13 ? v12 + 24 : 40)))) == 0) {
        return 0;
    }
    if ((uint8_t)v3 == 0) {
        v14 = v_fsub32x4(local_b8, v6);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = rsqrtps(v17);
        v19 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18);
        v20 = v_fmul32x4(v19, v14);
        v21 = atan2f(v_fmuladd32x4(v_fneg32x4(v14), v19, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v20, v20, 1, 1, 3, 3));
    } else {
        v21 = sub_140440d80(a1);
    }
    a3->f0x50_32 = v21;
    return 1;
}

void *sub_140bfa2a0(uint32_t a1)
{
    struct s_140bfa2a0_32 *v1;
    uint32_t v2, v5, v7, v8;
    struct s_140bfa2a0_34 *v3;
    uint64_t v4, v9;
    void *v6;
    struct s_140bfa2a0_33 *v10;

    v1 = (struct s_140bfa2a0_32 *)sub_144f03110(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x50_32;
        if (v2 != 0x1ffff) {
            v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v4 = v2 & 0x1ffff;
            v5 = *(uint32_u *)(v3->f0x28_64 + (v4 << 2));
            if ((~v5 & v3->f0x30_32) == 0) {
                if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) goto L_b9;
                }
            }
        }
        v7 = v1->f0x4c_32;
        if (__builtin_expect(!!(v7 == 0x1ffff), 1)) {
            return NULL;
        }
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v7 & 0x1ffff;
        v8 = *(uint32_u *)(v3->f0x28_64 + (v4 << 2));
        if ((~v8 & v3->f0x30_32) != 0 || (v8 & 0x7fe0000) != (v7 & 0xfffe0000)) {
            return NULL;
        }
        v6 = (void *)v3->f0x0_64;
        if (v6 == NULL) {
            return NULL;
        }
    L_b9:
        v9 = *(uint32_u *)(((char *)(v6)) + (uint32_t)v4 * v3->f0x8_32 + 156);
    } else {
        v9 = a1;
    }
    v10 = (struct s_140bfa2a0_33 *)sub_144da6540(v9);
    if (__builtin_expect(!!(v10 == NULL), 0)) {
        return NULL;
    }
    return (void *)v10->f0x1068_64;
}

int8_t sub_140bfa370(struct s_140bfa370_0 *a1, struct s_140bfa370_1 *a2, void *a3, void *a4)
{
    void *v1, *v2, *v4, *v12, *v13, *v17, *v19;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v14, v15, v16, v18, v20, v21, v22, v23, v25, v26, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v39, v40;
    uint8_t v11;
    uint64_t v24;
    float v27, v37, v38;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = ((char *)((void *)a1)) + 112;
    local_a8 = *(uint128_t *)v1;
    sub_144dc3790(&local_a8, &local_f8);
    v2 = (void *)a2->f0x8_64;
    local_68 = local_f8;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v2, 22))(v2, &local_68)   != 0), 0)) {
        *(uint8_t *)(((char *)(a3)) + 87) = 1;
        local_e8 = local_f8;
        v3 = *(uint128_t *)v1;
        local_d8 = v3;
        v4 = (void *)a2->f0x8_64;
        sub_140bfa9c0(&local_108, &local_d8, &local_e8, v4);
        v5 = *(uint128_t *)a4;
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = rsqrtps(v8);
        v10 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v8) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v8);
        *(uint128_t *)a4 = v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), local_108);
        v11 = 1;
    } else {
        v12 = (void *)VCALL(a2, 2)(a2);
        local_78 = local_f8;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 22))(v12, &local_78)   == 0) {
            return 0;
        }
        v13 = (void *)a2->f0x8_64;
        local_88 = local_f8;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 27))(v13, &local_88, &local_108)   == 0) {
            return 0;
        }
        v14 = local_108;
        v15 = *(uint128_t *)v1;
        v16 = local_f8;
        local_c8 = v14;
        v17 = (void *)a2->f0x8_64;
        local_b8 = v15;
        sub_140bfa9c0(&local_98, &local_b8, &local_c8, v17);
        v18 = local_98;
        v19 = ((char *)(a3)) + 86;
        if (__builtin_expect(!!(*(uint8_t *)v19 == 1), 1)) {
            v20 = v_fsub32x4(v16, *(uint128_u *)(((char *)(a3)) + 32));
            v21 = v_fsub32x4(v16, local_108);
            v22 = v_fmul32x4(v20, v20);
            v23 = v_fmul32x4(v21, v21);
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))))) goto L_b8;
        }
        *(uint128_t *)(((char *)(a3)) + 48) = v18;
        *(uint128_t *)(((char *)(a3)) + 32) = local_108;
        *(uint8_t *)v19 = 1;
    L_b8:
        v24 = sub_1450b4630(a1->f0x9c_32);
        if ((uint8_t)v24 != 0) {
            return 0;
        }
        v25 = *(uint128_t *)a4;
        v26 = v_fmul32x4(v25, v25);
        v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
        if (v27 > 0.0f) {
            v28 = v_fsub32x4(v14, v16);
            v29 = v_shuffle32x4(v28, v28, 0, 1, -1, 4);
            v30 = v_fmul32x4(v29, v29);
            if (v27 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)))) {
                v31 = v_shuffle32x4(v_fmul32x4(v29, *(uint128_u *)(((char *)(a3)) + 16)), 0, 0, 1, 2, 7);
                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))) > 0.0f) {
                    v33 = v_shuffle32x4(v30, 0, 0, 1, 2, 7);
                    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                    v35 = v_shuffle32x4(v_fmul32x4(v25, v18 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 1, 2, 7);
                    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                    v37 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)));
                    v38 = as_f32(rsqrtss(as_u32(v37)));
                    v39 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                    v40 = (uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v39) < 0.0f) & as_u32(f32_min_x86(f32_max_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v37) & as_u32(f32_fma(f32_fma(v38 * v38 * v37, -0.5f, 0.5f), v38, v38) * v37)) - *(float_u *)&g_149c3b680, 0.0f), as_f32((uint32_t)v39)));
                    *(uint128_t *)a4 = v_fmuladd32x4(v18, v_fsub32x4(v39, v_shuffle32x4(v40, v40, 0, 0, 0, 0)), v25);
                    return 1;
                }
            }
        }
        v11 = 0;
    }
    return v11;
}

void sub_140bfa680(struct s_140bfa680_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;

    v1 = *(uint128_t *)a2;
    v2 = v_fsub32x4(*(uint128_t *)a3, v1);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) > 1e-6f)), 0)) {
        *(uint128_t *)a1 = v_fsub32x4(v1, *(uint128_u *)a4);
        a1->f0x8_32 = 0;
        v5 = *(uint128_t *)a1;
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = rsqrtps(v8);
        v10 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v8), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5), 0x3f800000);
    } else {
        v11 = v_shuffle32x4(v2, 0, 0, 1, 6, 3);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = rsqrtps(v14);
        v10 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v15, v_fneg32x4(v15)), v11);
    }
    *(uint128_t *)a1 = v10;
    return;
}

void sub_140bfa760(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1;
    struct s_140bfa760_32 *v2;
    struct s_140bfa800_0 *v3;
    uint128_t v4, v5, v7;
    float v6;
    uint128_t local_48;
    uint128_t local_38;

    v1 = ((uint64_t)(sub_144da6540(a1)));
    if (v1 == 0) {
        v2 = (struct s_140bfa760_32 *)sub_1403fe0d0(a1);
        if (v2 == NULL) {
            return;
        }
        v3 = (struct s_140bfa800_0 *)v2->f0x30_64;
        if (v3 == NULL) {
            return;
        }
    } else {
        v3 = (struct s_140bfa800_0 *)(v1 + 4416);
    }
    ((void (*)(FD_ANYARGS))sub_140bfa850)(a1,   &v4);
    v5 = *(uint32_u *)&g_149c3b680;
    v6 = as_f32((uint32_t)v4) + *(float_u *)&g_149c3b68c;
    v7 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_t *)a3, *(uint128_u *)a2);
    local_38 = *(uint128_t *)a3;
    local_48 = v7;
    sub_140bfa800(v3, 3, &local_48, &local_38, v6, 1);
    return;
}

int32_t sub_140bfa800(struct s_140bfa800_0 *a1, uint8_t a2, void *a3, void *a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1;
    uint32_t v2;
    int32_t v3;
    uint64_t v4;
    void *v5;

    v1 = a6;
    v2 = a5;
    v3 = a2;
    if ((int32_t)a1->f0x140_32 <= v3) {
        v4 = a2;
    } else {
        v4 = (uint32_t)(v3 << 6);
        v5 = ((char *)((void *)a1)) + v4;
        *(uint128_t *)v5 = *(uint128_t *)a3;
        *(uint128_t *)(((char *)(v5)) + 16) = *(uint128_t *)a4;
        *(uint32_u *)(((char *)(v5)) + 32) = v2;
        *(uint8_t *)(((char *)(v5)) + 36) = v1;
        *(uint32_u *)(((char *)(v5)) + 40) = *(uint32_u *)&g_14abbef44 + 1;
        *(uint8_t *)(((char *)(v5)) + 48) = 1;
    }
    return v4;
}

void sub_140bfa850(uint32_t a1)
{
    struct s_140bfa850_33 *v1;
    uint8_t local_20[4];
    uint8_t local_1c[4];
    uint8_t local_18[4];
    uint8_t local_14[4];

    if (__builtin_expect(!!((uint8_t)sub_144ed25d0(a1) != 0), 0)) {
        if ((uint8_t)sub_14361fac0(a1, local_14, local_18, local_20, ((uint64_t)(local_1c))) != 0) {
            return;
        }
    } else {
        v1 = ((struct s_140bfa850_33 *)(*(ptr_u *)(sub_144e63d10(a1) + 2344)));
        if (v1 != NULL && (uint8_t)(v1->f0xc_8 - 3) >= 254) {
            return;
        }
    }
    return;
}

void class_1463246b0::vf9(void *a2, void *a3)
{
    uint16_t v1;
    uint128_t v2, v3;
    void *v4, *v7;
    uint64_t v5, v6;
    uint128_t local_78;
    uint128_t local_68;

    v1 = this->f0x10_16;
    if (v1 == 0) {
        v2 = 0;
        v3 = 0;
    } else {
        v4 = (void *)this->f0x8_64;
        v5 = (uint32_t)v1 << 3;
        v6 = 0;
        v2 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v3 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        do {
            v7 = *(ptr_u *)(((char *)(v4)) + v6);
            if (__builtin_expect(!!(v7 != NULL), 0)) {
                VCALL(v7, 9)(v7, &local_68, &local_78);
                v2 = v_fmin_x86_32x4(v2, local_68);
                v3 = v_fmax_x86_32x4(v3, local_78);
            }
            v6 = v6 + 8;
        } while (v5 != v6);
    }
    *(uint128_t *)a2 = v2;
    *(uint128_t *)a3 = v3;
    return;
}

uint128_t sub_140bfa980(struct s_140bfa980_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v5;
    void *v3, *v4;

    v1 = a1->f0x30_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = ((char *)((void *)a1)) + 16;
    v4 = ((char *)((void *)a1)) + 32;
    *(uint128_t *)a2 = v_fmin_x86_32x4(v_fsub32x4(*(uint128_t *)v3, v2), v_fsub32x4(*(uint128_t *)v4, v2));
    v5 = v_fmax_x86_32x4(v_fadd32x4(v2, *(uint128_u *)v3), v_fadd32x4(v2, *(uint128_u *)v4));
    *(uint128_t *)a3 = v5;
    return v5;
}

void sub_140bfa9c0(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v48, v50, v51, v52, v53;
    float v47;
    bool v49;
    uint8_t local_168[48];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint8_t local_e8[64];

    local_138 = *(uint128_t *)a2;
    v1 = *(uint128_t *)a3;
    sub_144dc3790(&local_138, &local_f8);
    v2 = local_f8;
    v3 = v_fsub32x4(v1, v2);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (__builtin_expect(!!(!(as_f32((uint32_t)v6) > 1e-6f)), 0)) {
        VCALL(a4, 2)(a4, local_e8, 0.0);
        if (*(uint32_u *)local_e8 != 0x9fde1ac6) {
            VCALL(a4, 15)(a4, &local_128);
            v7 = v_fsub32x4(v2, local_128);
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = rsqrtps(v10);
            *(uint128_t *)a1 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7);
            return;
        }
        VCALL(a4, 12)(a4, local_108, &local_118);
        VCALL(a4, 21)(a4, local_e8);
        v12 = *(uint128_t *)&local_e8[48];
        v13 = *(uint128_t *)local_e8;
        v14 = *(uint128_t *)&local_e8[16];
        v15 = *(uint128_t *)&local_e8[32];
        v16 = v_fsub32x4(local_118, v12);
        v17 = v_shuffle32x4(v_fmul32x4(v13, v16), 0, 0, 1, 2, 7);
        v18 = v_shuffle32x4(v_fmul32x4(v14, v16), 0, 0, 1, 2, 7);
        v19 = v_shuffle32x4(v_fmul32x4(v15, v16), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v18, 0, 2, 4, 6), v_shuffle32x4(v19, v18, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v17, v18, 0, 2, 4, 6), v_shuffle32x4(v17, v18, 1, 3, 5, 7));
        v22 = v_fsub32x4(v2, v12);
        v23 = v_shuffle32x4(v_fmul32x4(v22, v13), 0, 0, 1, 2, 7);
        v24 = v_shuffle32x4(v_fmul32x4(v22, v14), 0, 0, 1, 2, 7);
        v25 = v_shuffle32x4(v_fmul32x4(v22, v15), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v27 = v_fadd32x4(v_shuffle32x4(v25, v24, 0, 2, 4, 6), v_shuffle32x4(v25, v24, 1, 3, 5, 7));
        v28 = v_fadd32x4(v_shuffle32x4(v23, v24, 0, 2, 4, 6), v_shuffle32x4(v23, v24, 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v21, v20, 0, 2, 4, 6), v_shuffle32x4(v21, v20, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v30 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v31 = v_fadd32x4(v_shuffle32x4(v28, v27, 0, 2, 4, 6), v_shuffle32x4(v28, v27, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v29) > as_f32((uint32_t)v30 & 0x7fffffff))) {
            v32 = v_fmin_x86_32x4(v_fmax_x86_32x4(v31, v29 ^ u128(0x8000000080000000, 0x8000000080000000)), v29);
            v33 = (uint32_t)v32;
            v34 = v_fsub32x4(v2, v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v32, v32, 2, 2, 6, 6), v15, v_fmuladd32x4(v_shuffle32x4(v32, v32, 1, 1, 5, 5), v14, v_fmuladd32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v13, v12))), v2, 0, 1, 6, 3));
            v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = rsqrtps(v37);
            v39 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v37), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v34), 0x3f800000);
            *(uint128_t *)a1 = v39;
            return;
        }
        v40 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = v_shuffle32x4(v29, v29, 1, 1, 3, 3);
        if (as_f32((uint32_t)v42) > as_f32((uint32_t)v41 & 0x7fffffff) && (v43 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)), as_f32((uint32_t)v_shuffle64x2(v29, v29, 1, 2)) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)) & 0x7fffffff))) {
            v44 = v_shuffle32x4(v30, v41, 0, 4, -1, -1);
            v45 = v29 ^ u128(0x8000000080000000, 0x8000000080000000);
            v46 = v_fsub32x4(v_select32x4(v_fcmp_olt32x4(v44, 0), v45, v29), v44) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v47 = as_f32((uint32_t)v_shuffle32x4(v46, v46, 1, 1, 7, 7));
            v48 = v_select32x4(insert128(v46, (uint32_t)-(int32_t)(as_f32((uint32_t)v46) < v47), 0, 32), v30, v41);
            v49 = !(v47 > as_f32((uint32_t)v46));
            if (__builtin_expect(!!(!(v47 > as_f32((uint32_t)v46))), 0)) {
                v29 = v42;
            }
            *(uint128_t *)&local_168[32] = v45;
            v50 = (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v48)), v29, (uint128_t)*(uint32_u *)(local_168 + ((uint64_t)v49 << 2) + 32));
            v51 = v_select32x4(v_eq32x4(v_shuffle32x4((uint128_t)v49, (uint128_t)v49, 0, 0, 0, 0), u128(0x300000002, 0x100000000)), v_shuffle32x4(v50, v50, 0, 0, 0, 0), v31);
            v52 = (uint32_t)v51;
            v34 = v_fsub32x4(v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v51, v51, 2, 2, 6, 6), v15, v_fmuladd32x4(v_shuffle32x4(v51, v51, 1, 1, 5, 5), v14, v_fmuladd32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v13, v12))), v2, 0, 1, 6, 3), v2);
            v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = rsqrtps(v37);
            v39 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v37), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v34), 0x3f800000);
            *(uint128_t *)a1 = v39;
            return;
        }
        v32 = v_fmin_x86_32x4(v_fmax_x86_32x4(v31, v29 ^ u128(0x8000000080000000, 0x8000000080000000)), v29);
        v33 = (uint32_t)v32;
        v34 = v_fsub32x4(v2, v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v32, v32, 2, 2, 6, 6), v15, v_fmuladd32x4(v_shuffle32x4(v32, v32, 1, 1, 5, 5), v14, v_fmuladd32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v13, v12))), v2, 0, 1, 6, 3));
        v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = rsqrtps(v37);
        v39 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v37), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v34), 0x3f800000);
        *(uint128_t *)a1 = v39;
        return;
    }
    v53 = rsqrtps(v6);
    v39 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v53, v53), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v53, v_fneg32x4(v53)), v3);
    *(uint128_t *)a1 = v39;
    return;
}
