#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141371a30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/audio/audio_1400867a0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/task/ai_14014b910.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14032b580.h"
#include "americas/src/sub_story/game/system/system_14032bdf0.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/peds/peds_1404320e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/peds/peds_1407f4f10.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/scene/scene_140986b90.h"
#include "americas/src/sub_story/game/camera/camera_140b98260.h"
#include "americas/src/sub_story/game/animation/animation_141196b90.h"
#include "americas/src/sub_story/game/audio/audio_1411b26d0.h"
#include "americas/src/sub_story/game/audio/audio_1411b2910.h"
#include "americas/src/sub_story/game/animation/animation_141266040.h"
#include "americas/src/sub_story/game/task/ai_14127a150.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec740.h"
#include "americas/src/sub_story/game/streaming/streaming_1414897c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415caa50.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"
#include "americas/src/sub_story/game/physics/physics_1416dcbd0.h"
#include "americas/src/sub_story/game/network/network_1417db5b0.h"
#include "americas/src/sub_story/game/animation/animation_141827d60.h"
#include "americas/src/sub_story/game/animation/animation_141a0d5d0.h"
#include "americas/src/sub_story/game/network/network_141de2ec0.h"
#include "americas/src/sub_story/game/animation/animation_144925340.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/task/ai_144efb7e0.h"
#include "americas/src/sub_story/game/scene/scene_144efb860.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99290.h"
#include "americas/src/sub_story/game/peds/peds_144fe4690.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/peds/peds_14526cbc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"
#include "americas/src/sub_story/game/renderer/renderer_14536bbd0.h"
#include "americas/src/sub_story/game/animation/animation_145510df0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/animation/animation_145755810.h"
#include "americas/src/sub_story/game/animation/animation_145755850.h"
#include "americas/src/sub_story/game/animation/DesiredBlendInDuration.h"
#include "americas/src/sub_story/game/animation/animation_145bad0c0.h"

void sub_141371a30(struct class_14669bcd0 *a1, uint32_t a2)
{
    void *v1, *v5, *v6, *v9, *v11, *v16, *v18, *v20, *v28, *v29;
    uint64_t v2;
    bool v3;
    struct s_144f62a80_2 *v4;
    uint32_t v7, v10, v12, v23, v24, v25, v26;
    struct s_144f62a80_2 *v8;
    uint8_t v13, v21, v22;
    float v14;
    uint128_t v15;
    struct s_141266040_0 *v17;
    struct s_141371a30_35 *v19;
    struct s_144f62a80_2 *v27;
    uint8_t local_3bb3;
    uint8_t local_3bb2;
    uint8_t local_3bb1;
    uint8_t local_3bb0;
    uint8_t local_3baf;
    uint8_t local_3bae;
    uint8_t local_3bad;
    uint32_t local_3bac;
    uint8_t local_3ba8[8];
    uint8_t local_3b98[15176];

    __chkstk();
    if (__builtin_expect(!!(a2 > 6), 1)) {
        return;
    }
    switch ((uint64_t)a2) {
    case 0:
        ((void (*)(FD_ANYARGS))sub_1457558f0)(a1, 128);
        v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        v2 = *(uint8_t *)&g_14a952378;
        v3 = *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + v2 + 192) << 3) + 16) + 32) + 121) == 255;
        if (__builtin_expect(!!(!v3), 0)) {
            v4 = (struct s_144f62a80_2 *)sub_14037bcb0(v1);
            v5 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
            ((struct class_1466998a0 *)((struct class_1466998a0 *)local_3ba8))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint8_t *)(((char *)(v5)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v4);
            sub_145755850(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3b98[15136] + 8))));
            *(ptr_u *)local_3ba8 = (void *)&g_146696f80;
            sub_144e2aa90(local_3b98);
            v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
            v2 = *(uint8_t *)&g_14a952378;
        }
        v6 = (void *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + v2 + 192) << 3) + 16) + 40))));
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v6, 30))(v6)   != 0), 1)) {
            v7 = 0;
        } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 31))(v6)   != 0) {
            v7 = 0;
        } else {
            v7 = (uint32_t)(((uint8_t (*)(FD_ANYARGS))VCALL(v6, 35))(v6)   ^ 1) << 21;
        }
        a1->f0x2a4_32 = (a1->f0x2a4_32 & 0xffdfffff) | v7;
        break;
    case 1:
        ((void (*)(FD_ANYARGS))sub_141372100)(a1, 128);
        *(uint64_u *)&local_3b98[15168] = 0;
        v8 = (struct s_144f62a80_2 *)((uint64_t (*)(FD_ANYARGS))sub_14037bcb0)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), 128);
        v9 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        sub_144f626a0(((struct s_144f626a0_0 *)(local_3ba8)), ((struct class_146696f80 *)(*(uint64_u *)(((char *)(v9)) + ((uint64_t)*(uint8_t *)(((char *)(v9)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v8, 0);
        if ((uint8_t)sub_141372160(a1, ((struct s_1417db5b0_1 *)(local_3ba8))) == 0) {
            sub_1413722c0(a1, ((struct s_1413722c0_1 *)(local_3ba8)));
            sub_141373320(a1, ((void *)(*(uint64_u *)&local_3b98[15168])));
            v10 = a1->f0x2a4_32;
            if (((uint8_t)v10 & 2) != 0) {
                v11 = (void *)a1->f0x200_64;
                if (v11 == NULL) {
                    v12 = v10;
                    v13 = 1;
                } else {
                    v14 = a1->f0x234_f32;
                    ((void (*)(FD_ANYARGS))sub_145755810)(v11,   &v15);
                    v12 = a1->f0x2a4_32;
                    v13 = v14 > as_f32((uint32_t)v15);
                }
                if ((v12 >> 21) & 1) {
                    if ((uint8_t)sub_1416dcda0(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_3b98[15168] + 0x3b30) + 8)))) == 0) {
                        if ((uint8_t)sub_141373030(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_3b98[15168] + 0x3b30) + 8)))) == 0) {
                            if ((uint8_t)sub_141196b90(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_3b98[15168] + 0x3b30) + 8)))) == 0) goto L_b29;
                        }
                    }
                    a1->f0x2a6_8 = a1->f0x2a6_8 & 0xdf;
                    sub_141de2ec0(a1, ((struct s_1417db5b0_1 *)(local_3ba8)), ((struct s_141de2ec0_2 *)(((char *)((void *)a1)) + 368)), 0);
                    goto L_b30;
                }
            L_b29:
                if (v13 != 0) {
                    sub_141de2ec0(a1, ((struct s_1417db5b0_1 *)(local_3ba8)), ((struct s_141de2ec0_2 *)(((char *)((void *)a1)) + 368)), 0);
                }
            L_b30:
                a1->f0x2a9_8 = a1->f0x2a9_8 | 4;
            }
            sub_1413721c0(a1, ((void *)(*(uint64_u *)&local_3b98[15168])));
        }
        v16 = *(ptr_u *)&local_3b98[15168];
        if (v16 != NULL) {
            VCALL(v16, 0)(v16, 0);
        }
        break;
    case 2:
        v17 = (struct s_141266040_0 *)((struct class_146695010 *)(a1))->sub_14036ec40((uint64_t)(g_14676ed80));
        v18 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        v19 = (struct s_141371a30_35 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v18)) + ((uint64_t)*(uint8_t *)(((char *)(v18)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
        v20 = (void *)v19->f0x90_64;
        if (v20 == NULL) {
            v21 = 0;
        } else {
            v22 = *(uint8_t *)(((char *)(v20)) + 1772);
            if (__builtin_expect(!!(v22 != 255), 0)) {
                if (*(uint8_t *)(((char *)(v20)) + 1773) == 4) {
                    v21 = 0;
                } else if ((*(uint8_t *)(((char *)(v20)) + 1774) & 2) != 0) {
                    v21 = 0;
                } else {
                    v21 = ((v22 - 3) & 0xfd) != 0;
                }
            } else {
                v21 = 0;
            }
        }
        local_3bac = 0;
        sub_141266040(v17, 0x1799b9b1, &local_3bac);
        if (__builtin_expect(!!(local_3bac == 0xcdd95bc1), 0)) {
            sub_141266040(v17, 0xfac73422, local_3ba8);
            a1->f0x61_8 = 5;
            a1->f0x62_8 = a1->f0x62_8 & 0xfd;
            v23 = 0;
            v24 = a1->f0x2a8_32;
        } else {
            local_3bad = 0;
            sub_141372080(v17, 0xfec339f7, &local_3bad);
            *(uint8_t *)local_3ba8 = 0;
            sub_141372080(v17, 0x85715df7, local_3ba8);
            v23 = local_3bad;
            v24 = (a1->f0x2a8_32 & 0xfffffff7) | (-*(uint8_t *)local_3ba8 & 8);
        }
        v25 = (v24 & 0xfffff7ff) | (-v23 & 0x800);
        a1->f0x2a8_32 = v25;
        local_3bae = 0;
        sub_141372080(v17, 0x3138b296, &local_3bae);
        v26 = (v25 & 0xffffefff) | (-(uint32_t)local_3bae & 0x1000);
        a1->f0x2a8_32 = v26;
        local_3baf = 0;
        sub_141372080(v17, 0x7e819377, &local_3baf);
        a1->f0x2a4_32 = (a1->f0x2a4_32 & 0xffefffff) | (-(uint32_t)local_3baf & 0x100000);
        local_3bb0 = 0;
        sub_141372080(v17, 0xdfc49738, &local_3bb0);
        a1->f0x2a8_32 = (v26 & 0xffffdfff) | (-(uint32_t)local_3bb0 & 0x2000);
        if ((uint8_t)sub_14069fd50(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152)))) == 0) {
            a1->f0x234_f32 = a1->f0x234_f32 + a1->f0x40_f32;
            return;
        }
        *(uint64_u *)&local_3b98[15168] = 0;
        v27 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v28 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        sub_144f626a0(((struct s_144f626a0_0 *)(local_3ba8)), ((struct class_146696f80 *)(*(uint64_u *)(((char *)(v28)) + ((uint64_t)*(uint8_t *)(((char *)(v28)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v27, 0);
        if ((uint8_t)sub_14526cbc0(((void *)(*(uint64_u *)&local_3b98[15168]))) != 0) {
            local_3bb1 = 0;
            local_3bb2 = 0;
            local_3bb3 = 0;
            sub_141372080(v17, 0x41598b56, &local_3bb1);
            sub_141372080(v17, 0x6b349c4c, &local_3bb2);
            sub_141372080(v17, 0x95f2b1f3, &local_3bb3);
            sub_141372130(a1, local_3bb1, local_3bb2, local_3bb3);
        }
        if (__builtin_expect(!!(v21 != 0), 0)) {
            a1->f0x2b0_64 = a1->f0x2b0_64 | 0x3000000030;
        }
        sub_141372240(a1, ((struct s_1411b26d0_32 *)(local_3ba8)));
        if ((a1->f0x2a9_8 & 8) == 0) {
            if ((uint8_t)sub_14526cbc0(((void *)(*(uint64_u *)&local_3b98[15168]))) != 0) {
                sub_141372700(a1, ((struct class_146696f80 *)(*(uint64_u *)&local_3b98[15168])));
            }
        }
        v29 = *(ptr_u *)&local_3b98[15168];
        if (v29 != NULL) {
            VCALL(v29, 0)(v29, 0);
        }
        a1->f0x234_f32 = a1->f0x234_f32 + a1->f0x40_f32;
        break;
    case 3: case 4: case 5:
        break;
    case 6:
        a1->f0x2a4_64 = a1->f0x2a4_64 & 0xffffcfffffefffff;
        break;
    default:
        __unreachable();
    }
    return;
}

int8_t sub_141372080(struct s_141372080_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v3, v4, v6, v8, v9;
    struct s_141372080_32 *v2, *v5;
    void *v7;

    v1 = (uint64_t)a1->f0x14_32 & 0x7fff;
    if (v1 == 0 || (a1->f0x8_8 & 4) == 0) {
        return 0;
    }
    if (!((a1->f0x10_32 >> (a2 & 0x1f)) & 1)) {
        return 0;
    }
    v3 = (uint64_t)a2 | 0x200000000;
    v2 = (struct s_141372080_32 *)a1->f0x0_64;
    v4 = v1;
    v5 = v2;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + (v6 << 5);
        v8 = *(uint64_u *)(((char *)(v7)) + 24);
        v4 = v8 >= v3 ? v6 : ~v6 + v4;
        v5 = (struct s_141372080_32 *)(v8 < v3 ? (uint64_t)v7 + 32 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    v9 = (uint32_t)v1 << 5;
    if ((uint64_t)v5 != (uint64_t)v2 + v9 && v5->f0x18_64 == v3) {
        *(uint8_t *)a3 = v5->f0x0_8;
        return 1;
    }
    return 0;
}

void sub_141372100(struct class_14669bcd0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x2a8_32;
    if (__builtin_expect(!!((v1 >> 10) & 1), 0)) {
        a1->f0x2a4_8 = a1->f0x2a4_8 & 0xfd;
        a1->f0x2a8_32 = v1 & 0xfffffbff;
    }
    return;
}

void sub_141372130(struct class_14669bcd0 *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    if (__builtin_expect(!!(a2 != 0), 0)) {
        a1->f0x2b4_8 = a1->f0x2b4_8 | 3;
    }
    if (__builtin_expect(!!(a3 != 0), 0)) {
        a1->f0x2b4_8 = a1->f0x2b4_8 | 0xc;
    }
    if (__builtin_expect(!!(a4 != 0), 0)) {
        a1->f0x2b0_8 = a1->f0x2b0_8 | 3;
    }
    return;
}

int32_t sub_141372160(struct class_14669bcd0 *a1, struct s_141de2ec0_1 *a2)
{
    uint32_t v1;

    v1 = a1->f0x2a4_32;
    if (__builtin_expect(!!(((uint8_t)v1 & 8) != 0), 0)) {
        sub_141de2ec0(a1, a2, ((struct s_141de2ec0_2 *)(a1->f0x1b8_32 != 0 ? (uint64_t)a1 + 368 : 0)), 1);
        a1->f0x2a4_32 = (a1->f0x2a4_32 & 0xffffffe7) | 0x10;
    }
    return (v1 & 8) >> 3;
}

void sub_1413721c0(struct class_14669bcd0 *a1, void *a2)
{
    void *v1;
    struct s_1413721c0_35 *v2;
    uint64_t v3;
    uint8_t v4, v5;

    if ((uint8_t)sub_14526cbc0(a2) != 0) {
        v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        v2 = (struct s_1413721c0_35 *)sub_1415cab80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
        v3 = v2->f0x30_64 + 715;
        v4 = *(uint8_t *)v3;
        v5 = (v4 & 0xfe) | a1->f0x288_8;
        *(uint8_t *)v3 = v5;
        *(uint8_t *)v3 = ((-a1->f0x294_8 ^ v4) & 2) ^ v5;
    }
    return;
}

void sub_141372240(struct class_14669bcd0 *a1, struct s_141372240_1 *a2)
{
    uint8_t v1;
    struct s_141372240_32 *v2;
    uint64_t v3;
    struct s_141372a60_1 *v4;

    v1 = 1;
    if (a1->f0x60_8 == 4) {
        v2 = (struct s_141372240_32 *)a1->f0x200_64;
        if (v2 != NULL) {
            v1 = v2->f0x44_8 ^ 1;
        }
    }
    v3 = ((uint64_t)(sub_14526cbc0(((void *)(a2->f0x3b50_64)))));
    v4 = (struct s_141372a60_1 *)a2->f0x3b50_64;
    if ((uint8_t)v3 != 0) {
        sub_141372a60(a1, v4, v1); return;
    }
    if ((uint8_t)sub_140026c90(v4) == 0) {
        return;
    }
    sub_144927730(a1, ((struct class_146696f80 *)(a2->f0x3b50_64)), v1); return;
}

void sub_1413722c0(struct class_14669bcd0 *a1, struct s_1413722c0_1 *a2)
{
    void *v1, *v3, *v4, *v5, *v35;
    struct s_1413722c0_35 *v2;
    struct s_1413722c0_38 *v6;
    struct s_1413722c0_37 *v7, *v37;
    struct s_144fe46c0_0 *v8;
    uint128_t v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v23, v24, v25, v26, v27, v28, v29,
        v30, v31;
    struct s_1413722c0_41 *v10;
    float v20;
    bool v22;
    uint8_t v32, v34;
    struct s_1413722c0_43 *v33;
    uint64_t v36;
    struct class_1465e36a0 *v38;
    uint128_t local_e8;
    uint8_t local_d8[12];
    uint8_t local_c8[48];

    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v2 = (struct s_1413722c0_35 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
    v3 = (void *)v2->f0x90_64;
    if (v3 == NULL) {
        return;
    }
    v4 = ((char *)(v3)) + 704;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v4)) & 7) != 0), 0)) {
        v5 = (void *)a1->f0x200_64;
        if (v5 != NULL) {
            VCALL(v5, 22)(v5, local_c8);
            if (((uint8_t)*(uint16_u *)local_c8 & 2) == 0) {
                a1->f0x2ad_8 = a1->f0x2ad_8 & 0xfd;
                goto L_b2;
            }
        }
        v6 = (struct s_1413722c0_38 *)a2->f0x3b50_64;
        v7 = (struct s_1413722c0_37 *)a1->f0x20_64;
        v8 = (struct s_144fe46c0_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
        VCALL(v6, 22)(v6, &local_e8);
        if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(v6->f0x3b30_64 + 8)))) + 123) != 1) {
            v9 = local_e8;
        } else {
            v10 = (struct s_1413722c0_41 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(v6->f0x3b30_64 + 8))));
            v11 = v10->f0x40_32;
            v12 = v10->f0x44_32;
            v13 = v10->f0x48_32;
            VCALL(v6, 17)(v6, local_c8);
            v14 = *(uint128_t *)local_c8;
            v15 = *(uint128_t *)&local_c8[32];
            v16 = *(uint128_t *)&local_c8[16];
            v17 = v_shuffle32x4(v14, v15, 0, 4, 1, 5);
            v18 = v_shuffle32x4(v16, 0, 0, 4, 1, 5);
            v9 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v14, v15, 2, 6, 3, 7), v_shuffle32x4(v16, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_shuffle32x4(v17, v18, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v17, v18, 0, 4, 1, 5), v_shuffle32x4(v11, v11, 0, 0, 0, 0))))), local_e8);
        }
        a1->f0x22c_32 = 0x40000000;
        a1->f0x2a8_8 = a1->f0x2a8_8 | 2;
        v19 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v20 = v7->f0x154_f32;
        v21 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v22 = !(v20 * v20 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))));
        if (v22) {
            VCALL(v6, 22)(v6, local_d8);
            v23 = *(uint32_u *)local_d8;
            v24 = *(uint32_u *)&local_d8[4];
            v25 = *(uint32_u *)&local_d8[8];
            VCALL(v6, 17)(v6, local_c8);
            v26 = v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)&local_c8[32], v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)&local_c8[16], v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)local_c8)));
        } else {
            v26 = *(uint128_t *)v4;
        }
        *(uint32_u *)&local_c8[8] = 0;
        *(uint128_t *)local_c8 = v26;
        v27 = *(uint128_t *)local_c8;
        v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = rsqrtps(v30);
        *(uint128_t *)local_c8 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v30) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v27);
        sub_144fe4690(v8, 0xc44fb84b, local_c8);
        a1->f0x2ad_8 = a1->f0x2ad_8 | 2;
        if ((uint8_t)sub_14526cbc0(v6) == 0) {
            v32 = 0;
        } else {
            v33 = ((struct s_14096a6c0_38 *)(*(ptr_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v6->f0x3b30_64 + 8)))) + 48)));
            v32 = (v33->f0xc4_32 | v33->f0xc0_32) != 0;
        }
        if (!v22) {
            v34 = a1->f0x2a0_32;
            if ((v34 & 0x10) != 0 && (~v32 & ((v34 & 0x40) == 0)) == 0) {
                a1->f0x2a5_8 = a1->f0x2a5_8 | 2;
            }
        }
    }
L_b2:
    v35 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v36 = sub_144efb7e0(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v35)) + ((uint64_t)*(uint8_t *)(((char *)(v35)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))), 1);
    if (v36 == 0) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(((char *)(v3)) + 773) != 0 || *(uint8_t *)(((char *)(v3)) + 772) == 1), 0)) {
        if (sub_1415fd060(((struct s_14036ec40_0 *)(a1)), 5, 0) == 0) {
            v37 = (struct s_1413722c0_37 *)a1->f0x20_64;
            v38 = (struct class_1465e36a0 *)sub_141a0d5d0(((struct s_14036ec40_0 *)(a1)), 5, 0);
            v38->f0x60_64 = v37->f0x140_64;
            v38->f0x7c_64 = 0x3f8000003f800000;
            *(uint128_t *)(((char *)((void *)v38)) + 64) = v_shuffle32x4(*(uint128_t *)(((char *)((void *)v37)) + 288), 0x3f800000, 0, 1, 2, 4);
            *(uint128_t *)(((char *)((void *)v38)) + 80) = v_shuffle32x4(*(uint128_t *)(((char *)((void *)v37)) + 304), 0x3f800000, 0, 1, 2, 4);
            v38->f0x2c_32 = 0x3e19999a;
            v38->f0x30_32 = (uint32_t)sub_1407f4f10(((struct class_1465e3520 *)(v38)));
            v38->f0x98_64 = v38->f0x98_64 | 0x100000001;
        }
    } else {
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 5, 0);
    }
    return;
}

void sub_141372700(struct class_14669bcd0 *a1, struct s_141372700_1 *a2)
{
    struct s_141372700_33 *v1;
    void *v2, *v12;
    struct s_141372700_36 *v3;
    struct s_141372700_37 *v4;
    uint8_t v5, v7, v9;
    uint128_t v6;
    uint32_t v8;
    uint64_t v10;
    struct class_1465e3520 *v11;
    struct class_1465e2ae0 *v13;
    struct s_141372700_39 *v14;
    uint8_t local_68[60];

    v1 = (struct s_141372700_33 *)a1->f0x20_64;
    v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v3 = (struct s_141372700_36 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
    if (__builtin_expect(!!(v1->f0x86_8 != 1), 1)) {
        return;
    }
    if ((a1->f0x2a9_8 & 0x10) != 0) {
        return;
    }
    v4 = (struct s_141372700_37 *)v3->f0x90_64;
    if ((uint8_t)sub_141373030(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) == 0) {
        return;
    }
    if (a1->f0x258_8 == 0) {
        if (v4 == NULL) {
            return;
        }
        if (v4->f0x2fc_f32 > 0.0f) {
            return;
        }
    }
    v5 = v4->f0x6ec_8;
    if (v5 != 255) {
        if ((uint8_t)(v4->f0x6ed_8 - 3) >= 2 && (v4->f0x6ee_8 & 2) == 0 && v5 != 5 && v5 != 3) {
            return;
        }
    }
    v6 = a1->f0x2b0_32;
    v7 = v1->f0x85_8;
    v8 = (uint32_t)(uint8_t)~v7 & 1;
    v9 = movemask32x4(v_eq32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0) & u128(0x100000002, 0x400000008), 0));
    v10 = ((v9 & 1) == 0 ? (uint64_t)(v8 << 3) : 8) | (((v9 & 2) == 0 ? (uint64_t)(v8 << 2) : 4) | (((v9 & 4) == 0 ? (uint64_t)(v8 << 1) : 2) | ((v9 & 8) == 0 ? (uint64_t)v7 ^ 1 : 1)));
    if (v10 != 0) {
        v11 = (struct class_1465e3520 *)sub_1415fd060(((struct s_14036ec40_0 *)(a1)), 3, 0);
        if (v11 == NULL) {
            v11 = (struct class_1465e3520 *)sub_14148c4c0(((struct s_14036ec40_0 *)(a1)), 3, 0);
            v11->f0xe0_32 = 2;
            v11->f0x2c_32 = 0x3dcccccd;
            v11->f0x30_32 = (uint32_t)sub_1407f4f10(v11);
        }
        *(ptr_u *)local_68 = (void *)&g_14669b968;
        *(uint128_t *)&local_68[16] = 0;
        *(uint128_t *)&local_68[32] = 0;
        *(uint64_u *)&local_68[48] = 0;
        *(uint32_u *)&local_68[56] = 0x3f800000;
        sub_141827d60(v11, a2, v10, 0x4d7a5337, ((uint64_t)(local_68)));
    }
    v12 = ((char *)((void *)v1)) + 32;
    if (sub_1415fd060(((struct s_14036ec40_0 *)(a1)), 2, 0) == 0) {
        v13 = (struct class_1465e2ae0 *)sub_1411b2910(((struct s_14036ec40_0 *)(a1)), 2, 0);
        v13->f0x28_32 = v1->f0x80_32;
        v13->f0x30_32 = (uint32_t)sub_1407f4f10(((struct class_1465e3520 *)(v13)));
        v13->f0x2a4_32 = 2;
        v13->f0x18_32 = 9;
        if (v1->f0x84_8 == 1) {
            if ((uint8_t)sub_144927710(a1->f0x60_8, a1->f0x2a8_32) != 0) {
                sub_141373140(v13, a2, 0x7f80, 0xe4df46d5, ((uint64_t)(v12)));
                sub_141373140(v13, a2, 0x4f8001, 0xe4df46d5, ((uint64_t)(((char *)((void *)v1)) + 80)));
                a1->f0x2b8_8 = 1;
                a1->f0x2ac_8 = a1->f0x2ac_8 | 0x10;
                return;
            }
        }
        sub_141373140(v13, a2, 0x4fffff, 0xe4df46d5, ((uint64_t)(v12)));
    } else if (a1->f0x2b8_8 == 1) {
        if ((uint8_t)sub_144927710(a1->f0x60_8, a1->f0x2a8_32) == 0) {
            v14 = (struct s_141372700_39 *)sub_1415fd050(((struct s_14036ec40_0 *)(a1)), 2);
            v14->f0x18_32 = 0;
            sub_141373140(v14, a2, 0x4fffff, 0xe4df46d5, ((uint64_t)(v12)));
            a1->f0x2b8_8 = 0;
            sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 3, 0);
        }
    }
    a1->f0x2ac_8 = a1->f0x2ac_8 | 0x10;
    return;
}

void sub_141372a60(struct class_14669bcd0 *a1, struct s_141372a60_1 *a2, uint8_t a3)
{
    struct s_141372a60_32 *v1;
    uint64_t v2, v5, v7, v12, v13, v17, v18, v20, v28;
    struct class_1465e2ae0 *v3;
    uint128_t v4, v27;
    void *v6, *v8, *v9, *v10;
    float v11;
    uint32_t v14, v15, v16, v19, v21, v22, v26, v31, v34, v35;
    struct class_1465e2ae0 *v23;
    uint8_t v24, v29, v33;
    bool v25;
    struct s_141372a60_1 *v30;
    struct class_1465e3520 *v32;
    struct class_1465e3520 *v36;
    uint8_t local_104[4];
    uint64_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[60];
    uint8_t local_90[17];

    if ((a1->f0x2a8_8 & 1) != 0) {
        return;
    }
    v1 = (struct s_141372a60_32 *)a1->f0x20_64;
    if (a3 == 0) {
        local_100 = 0;
    } else {
        v2 = sub_1415fd060(((struct s_14036ec40_0 *)(a1)), 1, 0);
        local_100 = v2;
        if (__builtin_expect(!!(v2 == 0), 1)) {
            v3 = (struct class_1465e2ae0 *)sub_1411b2910(((struct s_14036ec40_0 *)(a1)), 1, 0);
            v3->f0x28_32 = 0;
            v3->f0x30_32 = (uint32_t)sub_1407f4f10(((struct class_1465e3520 *)(v3)));
            v3->f0x2c_32 = v1->f0x148_32;
            v4 = sub_1407f4f10(((struct class_1465e3520 *)(v3)));
            local_100 = (uint64_t)v3;
            v3->f0x30_32 = v4;
        }
    }
    local_f0 = (uint64_t)v1;
    local_e8 = (uint64_t)v1 + 144;
    local_e0 = (uint64_t)v1 + 192;
    v5 = 0xffffffffffffffee;
    v6 = (void *)&g_1466a27b8;
    v7 = 0;
    do {
        v8 = ((char *)((void *)a1)) + (v5 << 2);
        v9 = ((char *)(v8)) + 672;
        if (__builtin_expect(!!(*(uint8_t *)v9 == 1), 0)) {
            v10 = ((char *)(v8)) + 676;
            v11 = *(float_u *)v10 + a1->f0x40_f32;
            *(float_u *)v10 = v11;
            if (v11 >= *(float_u *)(((char *)(v8)) + 680)) {
                *(uint8_t *)v9 = 0;
            }
        }
        v12 = *(uint64_u *)v6;
        if (local_100 != 0) {
            if ((uint32_t)(v7 - 2) < 2) {
                if ((a1->f0x2a8_8 & 0x20) != 0) goto L_b14;
                v13 = local_e8;
            } else if ((uint32_t)v7 == 0) {
                if ((a1->f0x2a8_8 & 8) != 0) {
                    v14 = 0;
                    v15 = 0;
                    goto L_b16;
                }
                v13 = local_f0 + 240;
            } else {
                v13 = local_e0;
                if ((uint32_t)v7 != 1) goto L_b14;
            }
            sub_141373140(((void *)(local_100)), a2, v12, 0xf8cec341, v13);
        }
    L_b14:
        v16 = (uint32_t)v7 & 6;
        if (v16 == 4) {
            v17 = sub_141373030(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8))));
            if ((uint8_t)v17 != 0) {
                v14 = (v17 & 0xffffffffffffff00) | 1;
                v15 = 4;
            } else {
                v18 = sub_1413730f0(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8))));
                if ((uint8_t)v18 != 0) goto continue_b18;
                v14 = (v18 & 0xffffffffffffff00) | 1;
                v15 = 4;
            }
        } else {
            v14 = 0;
            v15 = v16;
        }
    L_b16:
        v19 = v5 + 25;
        if (__builtin_expect(!!(*(uint8_t *)v9 == 1), 0)) {
            *(uint32_u *)local_104 = v14;
            v20 = sub_1415fd060(((struct s_14036ec40_0 *)(a1)), v19, 0);
            v21 = (uint32_t)1 << ((uint8_t)v7 & 0x1f);
            if (__builtin_expect(!!(v20 != 0), 1)) {
                v22 = v21;
            } else if ((a1->f0x2b4_32 & v21) == 0) {
                local_f4 = v21;
                v23 = (struct class_1465e2ae0 *)sub_1411b2910(((struct s_14036ec40_0 *)(a1)), v19, 0);
                v24 = *(uint8_t *)local_104;
                v23->f0x2a4_32 = 2;
                v25 = v24 != 0;
                if (v25) {
                    v26 = 0x3e19999a;
                } else {
                    v26 = 0;
                }
                v23->f0x28_32 = v26;
                local_f8 = v25 ? (uint32_t)0x7045a59b : 0xeb55a0f2;
                v23->f0x30_32 = (uint32_t)sub_1407f4f10(((struct class_1465e3520 *)(v23)));
                v23->f0x2c_32 = 0x3dcccccd;
                v27 = sub_1407f4f10(((struct class_1465e3520 *)(v23)));
                v28 = local_f8;
                v23->f0x30_32 = v27;
                v23->f0x18_32 = 10;
                *(ptr_u *)local_d8 = (void *)&g_14669bef0;
                *(uint64_u *)&local_d8[8] = v12;
                sub_141373140(v23, a2, v15 == 2 ? (uint64_t)0x3b80 : 0x4fffff, v28, ((uint64_t)(local_d8)));
                v22 = local_f4;
            } else {
                v22 = v21;
            }
            if ((a1->f0x2b0_32 & v22) != 0) goto continue_b18;
            v29 = ((uint8_t (*)(FD_ANYARGS))VCALL(a2, 10))(a2, (uint32_t)v7);
            if (v29 == 255) {
                v30 = NULL;
            } else {
                v30 = a2;
            }
            v31 = v5 + 26;
            *(ptr_u *)local_90 = (void *)&g_1462feb60;
            *(ptr_u *)&local_90[8] = v30;
            *(uint8_t *)&local_90[16] = v29;
            v32 = (struct class_1465e3520 *)sub_1415fd060(((struct s_14036ec40_0 *)(a1)), v31, 0);
            if (v32 == NULL) {
                v32 = (struct class_1465e3520 *)sub_14148c4c0(((struct s_14036ec40_0 *)(a1)), v31, 0);
                v33 = *(uint8_t *)local_104;
                v32->f0xe0_32 = 2;
                if (v33 != 0) {
                    v34 = 0x3e19999a;
                } else {
                    v34 = 0;
                }
                v32->f0x28_32 = v34;
                v32->f0x30_32 = (uint32_t)sub_1407f4f10(v32);
                v32->f0x2c_32 = 0x3dcccccd;
                v32->f0x30_32 = (uint32_t)sub_1407f4f10(v32);
            }
            *(ptr_u *)local_d8 = (void *)&g_14669b968;
            *(uint128_t *)&local_d8[16] = 0;
            *(uint128_t *)&local_d8[32] = 0;
            *(uint64_u *)&local_d8[48] = 0x3f8000003f800000;
            *(uint32_u *)&local_d8[56] = 0x3f800000;
            sub_141489c90(v32, ((struct s_140fea4a0_35 *)(local_90)), 0x4d7a5337, local_d8, 0x3f800000, 0x3f800000);
            if (*(uint8_t *)local_104 != 0) goto continue_b18;
            v35 = v5 + 27;
            v36 = (struct class_1465e3520 *)sub_1415fd060(((struct s_14036ec40_0 *)(a1)), v35, 0);
            if (v36 == NULL) {
                v36 = (struct class_1465e3520 *)sub_14148c4c0(((struct s_14036ec40_0 *)(a1)), v35, 0);
                v36->f0xe0_32 = 1;
                v36->f0x2c_32 = 0x3dcccccd;
                v36->f0x30_32 = (uint32_t)sub_1407f4f10(v36);
            }
            *(uint128_t *)&local_d8[16] = 0;
            *(ptr_u *)local_d8 = (void *)&g_14669b968;
            *(uint128_t *)&local_d8[32] = 0;
            *(uint64_u *)&local_d8[48] = 0x3f8000003f800000;
            *(uint32_u *)&local_d8[56] = 0x3f800000;
            sub_141489c90(v36, ((struct s_140fea4a0_35 *)(local_90)), 0x4d7a5337, local_d8, 0x3f800000, 0x3f800000);
        } else {
            sub_141372fb0(((struct s_14036ec40_0 *)(a1)), v19, 0);
            sub_141372fb0(((struct s_14036ec40_0 *)(a1)), (uint32_t)(v5 + 26), 0);
            sub_141372fb0(((struct s_14036ec40_0 *)(a1)), (uint32_t)(v5 + 27), 0);
        }
    continue_b18:
        v5 = v5 + 3;
        v6 = ((char *)(v6)) + 8;
        v7 = (uint32_t)v7 + 1;
    } while (v5 != 0);
    a1->f0x2b0_64 = 0;
    return;
}

void sub_141372fb0(struct s_141372fb0_0 *a1, uint64_t a2, struct s_140004b40_0 *a3)
{
    struct s_141372fb0_32 *v1, *v2;

    if (__builtin_expect(!!(a3 != NULL), 0)) {
        sub_140004b40(a3);
        v1 = (struct s_141372fb0_32 *)a1->f0x30_64;
        if (v1 == NULL) {
            sub_144d9dab0(a3); return;
        }
        while (v1->f0x14_32 != (uint32_t)a2) {
            v1 = (struct s_141372fb0_32 *)v1->f0x8_64;
            if (v1 == NULL) {
                sub_144d9dab0(a3); return;
            }
        }
        VCALL(v1, 2)(v1);
        sub_144d9dab0(a3); return;
    }
    v2 = (struct s_141372fb0_32 *)a1->f0x30_64;
    for (; v2 != NULL; v2 = ((struct class_1465e2540 *)(v2->f0x8_64))) {
        if (v2->f0x14_32 == (uint32_t)a2) {
            VCALL(v2, 2)(v2, a2, a3); return;
        }
    }
    return;
}

uint64_t sub_141373030(struct s_144efb860_0 *a1)
{
    void *v1;

    v1 = (void *)sub_144f62370(a1);
    return VCALL(v1, 31)(v1);
}

uint64_t class_146699ce0::vf31()
{
    uint64_t v1;

    v1 = this->vt->vf30(this);
    if ((uint8_t)v1 != 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    return this->vt->vf32(this);
}

int8_t class_146699ce0::vf32()
{
    return this->f0x81_8;
}

uint64_t class_146699ce0::vf30()
{
    uint64_t v1;

    v1 = this->vt->vf33(this);
    if ((uint8_t)v1 != 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    return this->vt->vf34(this);
}

int8_t sub_1413730c0(struct s_1413730c0_0 *a1)
{
    return a1->f0x80_8;
}

int8_t class_146699ce0::vf34()
{
    return this->f0x82_8;
}

float sub_1413730e0(struct s_1413730e0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x20_32;
    a1->f0x24_32 = v1;
    return as_f32(v1);
}

uint64_t sub_1413730f0(struct s_144efb860_0 *a1)
{
    void *v1;

    v1 = (void *)sub_144f62370(a1);
    return VCALL(v1, 41)(v1);
}

float sub_141373110(struct s_141373110_0 *a1)
{
    float v1, v2, v3, v4;
    uint32_t v5;

    v1 = a1->f0x20_f32;
    v2 = a1->f0x24_f32;
    v3 = a1->f0x2c_f32;
    if (__builtin_expect(!!(v1 >= v2 || !(v1 > v2 - v3)), 1)) {
        v4 = f32_max_x86(v1, a1->f0x28_f32) + v3;
        a1->f0x24_f32 = v4;
        v5 = as_u32(v4);
    } else {
        v5 = as_u32(v1);
    }
    return as_f32(v5);
}

int32_t sub_141373140(void *a1, struct s_141373140_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t rbp;
    struct class_1465e2470 *v1;
    struct class_14633d7c0 *v2;
    struct class_14633d7c0 *v3;
    uint32_t v4, v5, v14, v17;
    struct s_141373140_32 *v6;
    uint16_t v7;
    struct s_141373140_33 *v8, *v11;
    uint64_t v9, v10, v12, v15;
    void *v13, *v16, *v18;
    uint8_t local_58[12];
    uint64_t local_48;

    if (__builtin_expect(!!(*(uint8_t *)&g_149fee3e0 == 0), 0)) {
        a4 = (uint32_t)a4;
        sub_140004b40(((struct s_140004b40_0 *)(&g_149fee3e8)));
        if (*(uint8_t *)&g_149fee3e0 == 0) {
            v1 = (struct class_1465e2470 *)sub_144f97130(128);
            if (v1 == NULL) {
                v2 = NULL;
            } else {
                ((struct class_1465e2470 *)(v1))->ctor();
                v2 = (struct class_14633d7c0 *)sub_144f97130(24);
                if (v2 != NULL) {
                    v2->f0x8_64 = 0x100000001;
                    v2->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                    v2->f0x10_64 = (uint64_t)v1;
                }
            }
            v3 = ((struct class_14633d7c0 *)(*(ptr_u *)&g_149fee410));
            if (__builtin_expect(!!(v3 != NULL), 0)) {
                v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
                if (v4 == 1) {
                    v3->vt->vf1(v3);
                    v5 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
                    if (v5 == 1) {
                        v3->vt->vf2(v3);
                    }
                }
            }
            *(ptr_u *)&g_149fee408 = v1;
            *(ptr_u *)&g_149fee410 = v2;
            *(uint8_t *)&g_149fee3e0 = 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149fee3e8)));
        rbp = a4;
    }
    v6 = ((struct s_141373140_32 *)(*(ptr_u *)&g_149fee408));
    v7 = v6->f0x18_16;
    if (v7 == 0) {
        return (uint64_t)v7;
    }
    v8 = (struct s_141373140_33 *)v6->f0x10_64;
    v9 = a5;
    v10 = v7;
    v11 = v8;
    do {
        v12 = v10 >> 1;
        v13 = ((char *)((void *)v11)) + (v12 << 4);
        v14 = *(uint32_u *)v13;
        v10 = v14 >= (uint32_t)a4 ? v12 : ~v12 + v10;
        v11 = (struct s_141373140_33 *)(v14 < (uint32_t)a4 ? (uint64_t)v13 + 16 : (uint64_t)v11);
    } while ((int64_t)v10 > 0);
    v15 = (uint32_t)v7 << 4;
    if ((uint64_t)v11 == (uint64_t)v8 + v15 || v11->f0x0_32 != (uint32_t)a4) {
        return v15;
    }
    v16 = (void *)v11->f0x8_64;
    if (v16 == NULL) {
        return v15;
    }
    local_48 = (uint64_t)a2;
    v17 = (rbp & 0xffffffffffff0000) | 1;
    for (;;) {
        v15 = sub_14536c1f0(((void *)(*(uint64_u *)(a2->f0x3b30_64 + 16))));
        if ((int16_t)v17 >= (int16_t)v15) break;
        VCALL(a2, 6)(a2, local_58, v17);
        v18 = *(ptr_u *)local_58;
        if ((a3 >> (VCALL(v18, 52)(v18, *(uint32_u *)&local_58[8])   & 0x3f)) & 1) {
            sub_140986b90(a1, ((struct s_14001cf40_32 *)(local_58)), v16, v9, ((uint64_t)(&local_48)), 0x3f800000);
        }
        v17 = v17 + 1;
    }
    return v15;
}

void sub_141373320(struct class_14669bcd0 *a1, void *a2)
{
    struct s_14003be70_0 *v1;
    float v2, v122, v123, v124, v125;
    void *v3, *v50, *v107;
    struct s_141373320_37 *v4;
    uint64_t v5, v14, v26, v44, v45, v46, v47, v48, v49, v52, v61, v74;
    uint32_t v6, v42, v43, v53, v63, v76, v88, v105;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v54, v55, v56, v57, v58, v59,
        v60, v62, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v75, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102,
        v103, v104, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v126;
    struct s_141373320_38 *v41;
    struct s_141373320_39 *v51;
    uint8_t v106;
    struct s_141373320_35 *v108;
    struct s_141373320_36 *v109;
    uint8_t local_188[16];
    uint8_t local_178[88];
    uint64_t local_120;
    uint8_t local_118[48];
    uint64_t local_e0;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (struct s_14003be70_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
    v2 = a1->f0x48_f32;
    if (__builtin_expect(!!(v2 == 0.0f || (a1->f0x2a4_8 & 2) != 0), 0)) {
        v3 = ((char *)((void *)a1)) + 384;
        *(ptr_u *)&local_178[72] = v3;
        sub_141373df0(((struct s_141373df0_0 *)(v3)), ((struct s_14031f560_33 *)(local_118)), a2);
        v4 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_118));
        if (v4 != NULL) {
            v5 = *(uint64_u *)&local_118[8];
            v6 = *(uint32_u *)&local_118[16];
            v7 = *(uint128_t *)*(uint64_u *)&local_178[72];
            sub_14536b740(v4, v5, ((struct s_14029a420_1 *)(local_178)));
            v8 = *(uint128_t *)local_178;
            v9 = *(uint128_t *)&local_178[16];
            v10 = *(uint128_t *)&local_178[32];
            v11 = *(uint128_t *)&local_178[48];
            if (__builtin_expect(!!(v6 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v4->f0x8_64)))), 0)) {
                v12 = u128(0x3f80000000000000, 0x0);
                v13 = 0;
            } else {
                v14 = VCALL(v4, 30)(v4, v6);
                VCALL(v4, 33)(v4, (uint32_t)v14, local_178);
                v12 = *(uint128_t *)local_178;
                v13 = *(uint128_t *)&local_178[16];
            }
            v15 = (uint32_t)v7;
            v16 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 2, 2, 6, 6), v10, v_fmuladd32x4(v_shuffle32x4(v7, v7, 1, 1, 5, 5), v9, v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v8, v11)));
            v17 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
            v18 = v_fneg32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7));
            v19 = v_fmuladd32x4(v18, v_shuffle32x4(v16, v16, 1, 2, 4, 7), v_fmul32x4(v17, v_shuffle32x4(v16, v16, 2, 0, 5, 7)));
            v20 = v_fadd32x4(v19, v19);
            *(uint128_t *)local_188 = v_fadd32x4(v_fmuladd32x4(v20, v_shuffle32x4(v12, v12, 3, 3, 7, 7), v_fadd32x4(v13, v16)), v_fmuladd32x4(v18, v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7), v17)));
            v21 = *(uint128_t *)(((char *)((void *)a1)) + 400);
            sub_14536b740(v4, v5, ((struct s_14029a420_1 *)(local_178)));
            v22 = *(uint128_t *)local_178;
            v23 = *(uint128_t *)&local_178[16];
            v24 = *(uint128_t *)&local_178[32];
            if (v6 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v4->f0x8_64)))) {
                v25 = u128(0x3f80000000000000, 0x0);
            } else {
                v26 = VCALL(v4, 30)(v4, v6);
                VCALL(v4, 33)(v4, (uint32_t)v26, local_178);
                v25 = *(uint128_t *)local_178;
            }
            v27 = (uint32_t)v21;
            v28 = v_fmuladd32x4(v_shuffle32x4(v21, v21, 2, 2, 6, 6), v24, v_fmuladd32x4(v_shuffle32x4(v21, v21, 1, 1, 5, 5), v23, v_fmul32x4(v22, v_shuffle32x4(v27, v27, 0, 0, 0, 0))));
            v29 = v_shuffle32x4(v25, v25, 1, 2, 4, 7);
            v30 = v_fneg32x4(v_shuffle32x4(v25, v25, 2, 0, 5, 7));
            v31 = v_fmuladd32x4(v30, v_shuffle32x4(v28, v28, 1, 2, 4, 7), v_fmul32x4(v29, v_shuffle32x4(v28, v28, 2, 0, 5, 7)));
            v32 = v_fadd32x4(v31, v31);
            local_c8 = v_fadd32x4(v_fmuladd32x4(v32, v_shuffle32x4(v25, v25, 3, 3, 7, 7), v28), v_fmuladd32x4(v30, v_shuffle32x4(v32, v32, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 7), v29)));
            sub_144fe4690(v1, 0x912f5b75, local_188);
            sub_144fe4690(v1, 0x58ba4072, &local_c8);
            v33 = a1->f0x1a0_32;
            v34 = a1->f0x1a4_32;
            v35 = a1->f0x1a8_32;
            VCALL(a2, 17)(a2, local_178);
            v36 = *(uint128_t *)local_178;
            v37 = *(uint128_t *)&local_178[32];
            v38 = *(uint128_t *)&local_178[16];
            v39 = v_shuffle32x4(v36, v37, 0, 4, 1, 5);
            v40 = v_shuffle32x4(v38, 0, 0, 4, 1, 5);
            local_d8 = v_fmuladd32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v36, v37, 2, 6, 3, 7), v_shuffle32x4(v38, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_shuffle32x4(v39, v40, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v39, v40, 0, 4, 1, 5), v_shuffle32x4(v33, v33, 0, 0, 0, 0))));
            sub_144fe4690(v1, 0xb05d6c92, &local_d8);
            sub_1451e9320(v5, &local_e0);
            sub_14003bda0(v1, 0x426a0c59, local_e0);
        }
        v41 = (struct s_141373320_38 *)a1->f0x208_64;
        if (__builtin_expect(!!(v41 == NULL), 0)) {
            v42 = 0;
        } else {
            v42 = v41->f0x20_16;
        }
        v43 = v42 < 15 ? v42 : 15;
        sub_144f99290(v1, 0xf3d067cf, v43);
        if (__builtin_expect(!!(v42 != 0), 0)) {
            v44 = v43 << 5;
            *(uint64_u *)&local_178[80] = v44;
            v45 = 0;
            v46 = 0;
            for (;;) {
                v47 = v45 << 2;
                v48 = *(uint64_u *)(a1->f0x208_64 + 24) + v47;
                v49 = VCALL(a2, 4)(a2, *(uint32_u *)(v48 + 64));
                if (__builtin_expect(!!((uint32_t)v49 != -1), 1)) {
                    v50 = (void *)(v48 + 72);
                    if (*(uint32_u *)v50 != 0) {
                        sub_1451e9550(local_188, *(uint64_u *)v50);
                        sub_145510df0(((struct s_14031f560_33 *)(local_178)), a2, (uint32_t)v49, *(uint64_u *)local_188);
                        v51 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_178));
                        if (v51 != NULL) {
                            v52 = *(uint64_u *)&local_178[8];
                            v53 = *(uint32_u *)&local_178[16];
                            v54 = *(uint128_t *)*(uint64_u *)&local_178[72];
                            sub_14536b740(v51, v52, ((struct s_14029a420_1 *)(local_178)));
                            v55 = *(uint128_t *)local_178;
                            v56 = *(uint128_t *)&local_178[16];
                            v57 = *(uint128_t *)&local_178[32];
                            v58 = *(uint128_t *)&local_178[48];
                            if (__builtin_expect(!!(v53 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v51->f0x8_64)))), 0)) {
                                v59 = u128(0x3f80000000000000, 0x0);
                                v60 = 0;
                            } else {
                                v61 = VCALL(v51, 30)(v51, v53);
                                VCALL(v51, 33)(v51, (uint32_t)v61, local_178);
                                v59 = *(uint128_t *)local_178;
                                v60 = *(uint128_t *)&local_178[16];
                            }
                            v62 = (uint32_t)v54;
                            v63 = *(uint32_u *)(g_146697aa0 + v46);
                            v64 = v_fmuladd32x4(v_shuffle32x4(v54, v54, 2, 2, 6, 6), v57, v_fmuladd32x4(v_shuffle32x4(v54, v54, 1, 1, 5, 5), v56, v_fmuladd32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v55, v58)));
                            v65 = v_shuffle32x4(v59, v59, 1, 2, 4, 7);
                            v66 = v_fneg32x4(v_shuffle32x4(v59, v59, 2, 0, 5, 7));
                            v67 = v_fmuladd32x4(v66, v_shuffle32x4(v64, v64, 1, 2, 4, 7), v_fmul32x4(v65, v_shuffle32x4(v64, v64, 2, 0, 5, 7)));
                            v68 = v_fadd32x4(v67, v67);
                            *(uint128_t *)local_188 = v_fadd32x4(v_fmuladd32x4(v68, v_shuffle32x4(v59, v59, 3, 3, 7, 7), v_fadd32x4(v64, v60)), v_fmuladd32x4(v66, v_shuffle32x4(v68, v68, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v68, v68, 2, 0, 5, 7), v65)));
                            sub_144fe4690(v1, v63, local_188);
                            v69 = *(uint128_t *)(((char *)((void *)a1)) + 400);
                            sub_14536b740(v51, v52, ((struct s_14029a420_1 *)(local_178)));
                            v70 = *(uint128_t *)local_178;
                            v71 = *(uint128_t *)&local_178[16];
                            v72 = *(uint128_t *)&local_178[32];
                            if (v53 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v51->f0x8_64)))) {
                                v73 = u128(0x3f80000000000000, 0x0);
                            } else {
                                v74 = VCALL(v51, 30)(v51, v53);
                                VCALL(v51, 33)(v51, (uint32_t)v74, local_178);
                                v73 = *(uint128_t *)local_178;
                            }
                            v75 = (uint32_t)v69;
                            v76 = *(uint32_u *)(g_146697ae0 + v46);
                            v77 = v_fmuladd32x4(v_shuffle32x4(v69, v69, 2, 2, 6, 6), v72, v_fmuladd32x4(v_shuffle32x4(v69, v69, 1, 1, 5, 5), v71, v_fmul32x4(v70, v_shuffle32x4(v75, v75, 0, 0, 0, 0))));
                            v78 = v_shuffle32x4(v73, v73, 1, 2, 4, 7);
                            v79 = v_fneg32x4(v_shuffle32x4(v73, v73, 2, 0, 5, 7));
                            v80 = v_fmuladd32x4(v79, v_shuffle32x4(v77, v77, 1, 2, 4, 7), v_fmul32x4(v78, v_shuffle32x4(v77, v77, 2, 0, 5, 7)));
                            v81 = v_fadd32x4(v80, v80);
                            *(uint128_t *)local_188 = v_fadd32x4(v_fmuladd32x4(v81, v_shuffle32x4(v73, v73, 3, 3, 7, 7), v77), v_fmuladd32x4(v79, v_shuffle32x4(v81, v81, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v81, v81, 2, 0, 5, 7), v78)));
                            sub_144fe4690(v1, v76, local_188);
                            v82 = a1->f0x1a0_32;
                            v83 = a1->f0x1a4_32;
                            v84 = a1->f0x1a8_32;
                            VCALL(a2, 17)(a2, local_178);
                            v85 = *(uint128_t *)&local_178[16];
                            v86 = *(uint128_t *)local_178;
                            v87 = *(uint128_t *)&local_178[32];
                            v88 = *(uint32_u *)(g_146697b20 + v46);
                            v89 = v_shuffle32x4(v86, v87, 0, 4, 1, 5);
                            v90 = v_shuffle32x4(v85, 0, 0, 4, 1, 5);
                            *(uint128_t *)local_188 = v_fmuladd32x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v86, v87, 2, 6, 3, 7), v_shuffle32x4(v85, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v83, v83, 0, 0, 0, 0), v_shuffle32x4(v89, v90, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v82, v82, 0, 0, 0, 0), v_shuffle32x4(v89, v90, 0, 4, 1, 5))));
                            sub_144fe4690(v1, v88, local_188);
                            sub_1451e9320(v52, &local_120);
                            sub_14003bda0(v1, *(uint32_u *)(g_146697a60 + v46), local_120);
                            sub_144e4e150(v1, *(uint32_u *)(g_146697b60 + v46), *(uint8_t *)(*(uint64_u *)(a1->f0x208_64 + 24) + v47 + 80));
                            v44 = *(uint64_u *)&local_178[80];
                        }
                    }
                }
                v45 = v45 + 32;
                v46 = v46 + 4;
                if (v44 == v45) break;
            }
        }
    }
    v91 = *(uint128_t *)(((char *)((void *)a1)) + 496);
    VCALL(a2, 17)(a2, local_178);
    v92 = *(uint128_t *)&local_178[48];
    *(uint128_t *)&local_118[32] = v_sub16x8(v91, v92);
    v93 = v_shuffle32x4(v_fsub32x4(v91, v92), *(uint128_u *)&local_118[32], 0, 1, 2, 7);
    v94 = *(uint128_t *)&local_178[16];
    v95 = *(uint128_t *)&local_178[32];
    v96 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v93, v93, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v97 = v_fmuladd32x4(v_shuffle64x2(v96, v96, 1, 3), 0x4200000042000000, v93);
    v98 = *(uint128_t *)local_178;
    v99 = v_shuffle32x4(v94, 0, 0, 4, 1, 5);
    v100 = v_fadd32x4(v_shuffle32x4(v94, v_shuffle32x4(v95, v94, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v101 = v_shuffle32x4(v98, v95, 0, 4, 1, 5);
    v102 = (uint32_t)v97;
    v103 = rcpps(v100);
    v104 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v98, v95, 2, 6, 3, 7), v_shuffle32x4(v94, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v97, v97, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v101, v99, 2, 6, 3, 7), v_shuffle32x4(v97, v97, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v102, v102, 0, 0, 0, 0), v_shuffle32x4(v101, v99, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v103, v100, u128(0xbf800000bf800000, 0xbf800000bf800000)), v103, v_fneg32x4(v103)));
    *(uint128_t *)local_118 = v104;
    v105 = a1->f0x2a0_32 & 0x10;
    v106 = v105 >> 4;
    sub_144fe4690(v1, 0x67ebf1b9, local_118);
    sub_144e4e150(v1, 0x8c7339af, v106);
    sub_144e4e110(v1, 0x5fe4fe0b, a1->f0x244_32);
    sub_144e4e110(v1, 0x344c76aa, a1->f0x1d4_32);
    sub_144e4e110(v1, 0xac643fa8, a1->f0x1d8_32);
    sub_144e4e150(v1, 0x54d8244c, (uint8_t)((a1->f0x2a0_32 & 2) >> 1));
    if (v105 == 0) {
        return;
    }
    v107 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v108 = (struct s_141373320_35 *)sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v107)) + ((uint64_t)*(uint8_t *)(((char *)(v107)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
    if (v108 != NULL) {
        v109 = (struct s_141373320_36 *)v108->f0x30_64;
        if (v109 != NULL) {
            VCALL(a2, 17)(a2, local_178);
            v110 = (uint32_t)v104;
            v111 = v_fmuladd32x4(v_shuffle32x4(v104, v104, 2, 2, 6, 6), *(uint128_u *)&local_178[32], v_fmuladd32x4(v_shuffle32x4(v104, v104, 1, 1, 5, 5), *(uint128_u *)&local_178[16], v_fmul32x4(v_shuffle32x4(v110, v110, 0, 0, 0, 0), *(uint128_u *)local_178)));
            v112 = v_fmul32x4(v111, v111);
            v113 = (uint32_t)v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
            v114 = v_shuffle32x4(v113, v113, 0, 0, 0, 0);
            v115 = rsqrtps(v114);
            if (((v_fcmp_uge32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v115, v115), v114), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v115, v115), v114)) | v_fcmp_ugt32x4(u128(0x80000000800000, 0x80000000800000), v114)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v116 = (uint32_t)v111;
                v117 = v_shuffle32x4(v116, v116, 0, 0, 0, 0);
                v118 = rcpps(v117);
                v119 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v118, v117, u128(0xbf800000bf800000, 0xbf800000bf800000))), v118, v118), v_shuffle32x4(v111, v111, 1, 1, 5, 5));
                v120 = rcpps(v119);
                v121 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v119 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v122 = as_f32((uint32_t)v_select32x4(v121, v_fmuladd32x4(v_fmuladd32x4(v119, v120, u128(0xbf800000bf800000, 0xbf800000bf800000)), v120, v_fneg32x4(v120)), v119));
                v123 = v122 * v122;
                v124 = v123 * v123;
                v125 = f32_fma(v124 * v124 * v122, f32_fma(v123, f32_fma(v123, f32_fma(v123, f32_fma(v123, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v123 * v122, f32_fma(v123, f32_fma(v123, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v121 & (((uint32_t)v119 & 0x80000000) | 0x3fc90fdb)) + v122));
                v126 = v_shuffle32x4(v111, v111, 1, 1, 3, 3);
                v109->f0x2c0_32 = v_select32x4(insert128(v111, (uint32_t)-(int32_t)(as_f32((uint32_t)v111) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v126)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v111, (uint32_t)-(int32_t)(as_f32((uint32_t)v111) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v125 + as_f32((uint32_t)v_select32x4(insert128(v126, (uint32_t)-(int32_t)(as_f32((uint32_t)v126) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v125), 0, 32)));
            }
        }
    }
    return;
}

void sub_141373df0(struct s_141373df0_0 *a1, struct s_141373df0_1 *a2, void *a3)
{
    uint64_t v1;
    uint64_t local_28;

    v1 = VCALL(a3, 4)(a3, a1->f0x30_32);
    if ((uint32_t)v1 != -1) {
        if (a1->f0x38_32 != 0) {
            sub_1451e9550(&local_28, a1->f0x38_64);
            sub_145510df0(a2, a3, (uint32_t)v1, local_28);
            return;
        }
    }
    *(uint128_u *)a2 = 0;
    a2->f0x10_32 = 0xffffffff;
    return;
}
