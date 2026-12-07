#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14140be00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_140194750.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/task/ai_1403ab770.h"
#include "americas/src/sub_story/game/vfx/vfx_14040e420.h"
#include "americas/src/sub_story/game/renderer/renderer_140447ab0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/audio/audio_140881410.h"
#include "americas/src/sub_story/game/script/script_14093de60.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/renderer/renderer_140a77bd0.h"
#include "americas/src/sub_story/game/system/system_140aff870.h"
#include "americas/src/sub_story/game/audio/audio_140d83380.h"
#include "americas/src/sub_story/game/audio/audio_1410aa2f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/physics/physics_141248ac0.h"
#include "americas/src/sub_story/game/scene/scene_1413c10b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142409420.h"
#include "americas/src/sub_story/game/audio/audio_142428a60.h"
#include "americas/src/sub_story/game/audio/audio_142428cf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd30b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/system/system_144dece80.h"
#include "americas/src/sub_story/game/audio/audio_144ea5f40.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"
#include "americas/src/sub_story/game/task/ai_1451c47e0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/scene/scene_145254c50.h"
#include "americas/src/sub_story/game/scene/scene_1452b2e40.h"
#include "americas/src/sub_story/game/scene/scene_1452b3020.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"

void sub_14140be00(struct s_14140be00_0 *a1, struct s_14140be00_1 *a2)
{
    uint32_t v1, v4, v16, v19, v20, v22;
    void *v2, *v13, *v14;
    struct s_14140be00_32 *v3;
    uint16_t v5;
    uint64_t v6, v17, v18, v21, v24;
    uint8_t v7;
    uint128_t v8, v10, v11, v12;
    struct s_14140c190_0 *v9;
    struct s_1451fcd90_0 *v15;
    struct s_14140be00_36 *v23;
    struct s_14140be00_34 *v25;
    struct s_14140be00_35 *v26;
    struct s_1452cda60_1 *v27;
    uint64_t local_7d0;
    uint32_t local_7c8;
    uint32_t local_7c0;
    uint8_t local_7b8[24];
    uint8_t local_798[8];
    uint8_t local_41e[30];
    uint8_t local_3f8[890];
    uint8_t local_7e[38];

    v1 = a1->f0x30_32;
    if ((uint8_t)sub_140a77d80(v1) == 0) {
        return;
    }
    v2 = (void *)sub_1408815c0(v1);
    v3 = (struct s_14140be00_32 *)sub_1452cd000(VCALL(v2, 44)(v2), 0x439a2ae5);
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)&g_14aa31a7c;
    sub_14140c4d0(a1, local_3f8);
    v5 = *(uint16_u *)(sub_1408815c0(a1->f0x30_32) + 162);
    v6 = sub_140881640(v5);
    if (__builtin_expect(!!((a1->f0xa0_8 & 1) != 0), 0)) {
        v7 = (uint8_t)sub_14140cd60(a1);
        if (__builtin_expect(!!((uint8_t)v6 != 0), 0)) {
            v8 = 0;
        } else {
            v8 = 0xc2c80000;
        }
    } else {
        if (__builtin_expect(!!((uint8_t)v6 != 0), 0)) {
            v8 = 0;
        } else {
            ((void (*)(FD_ANYARGS))sub_140881680)(a1,   &v8);
        }
        v7 = 0;
    }
    sub_141248b20(v3);
    *(uint64_u *)&local_7b8[16] = a1->f0x44_64;
    *(uint128_t *)local_7b8 = *(uint128_u *)((void *)a1 + 52);
    sub_14140c1e0(v3, local_7b8, a2, local_3f8);
    v9 = (struct s_14140c190_0 *)sub_1408815c0(a1->f0x30_32);
    sub_14140c190(v9, a2->f0x0_64);
    if (sub_144da31b0(a2) != 0) {
        v10 = (uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v8) + 99.0f) & as_u128(exp2f(as_f32((uint32_t)v8) * 0.1660964f));
        ((void (*)(FD_ANYARGS))sub_140881620)(sub_1408815c0(a1->f0x30_32), v10, 0, v4,   &v11);
        v12 = insert128(0xbeb08fdf, as_u32(f32_fma(as_f32(((uint32_t)v11 & 0x7fffff) | 0x3f800000), -0.34484765f, 2.024681f)), 0, 32);
        v13 = (void *)sub_144da31b0(a2);
        v14 = *(ptr_u *)v13;
        VTCALL(v14, 3)(v13, 0xf35c0c40, v14, v12);
    }
    if (__builtin_expect(!!(v7 != 0), 0)) {
        v15 = *(ptr_u *)&g_1475a46a8;
        v16 = (uint32_t)sub_1451fcdb0(v15);
        if (__builtin_expect(!!(v16 != 0 && v15 != NULL), 1)) {
            v17 = 0;
            v18 = v16 - 1;
            do {
                v19 = (uint32_t)(v17 + v18) >> 1;
                v20 = (uint32_t)sub_1451fcd90(v15, v19);
                if (v20 < 0xe1c76064) {
                    v17 = v19 + 1;
                } else {
                    if (v20 == 0xe1c76064) {
                        sub_145213f90(&local_7d0, v15, *(uint32_u *)&g_1475a46b4, v19);
                        goto L_b26;
                    }
                    v18 = v19 - 1;
                }
            } while ((int32_t)v17 <= (int32_t)v18);
        }
        local_7d0 = 0xffffffffffffffff;
    L_b26:
        v21 = *(uint32_u *)&g_14ab4344c;
        sub_145213ee0(&local_7d0, local_798);
        if (*(uint32_u *)local_798 - 1 <= 0xfffffffc) {
            *(uint64_u *)local_798 = v21 | 0xffffffff00000000;
            sub_145213ee0(local_798, &local_7c0);
            v22 = local_7c0;
            sub_145213ee0(&local_7d0, &local_7c8);
            if (v22 != local_7c8) {
                if (*(uint64_u *)&g_1475a46a0 != 0) {
                    sub_1452b3070(local_798);
                    v23 = *(ptr_u *)&g_1475a46a0;
                    *(uint8_t *)&local_41e[29] = *(uint8_t *)&local_41e[29] | 3;
                    v24 = local_7d0;
                    *(uint8_t *)&local_41e[26] = v23->f0x10_8;
                    sub_1404a7310(v3, v24, 0, local_798, 1);
                    sub_144de1380(local_41e);
                }
            }
        }
    }
    v25 = (struct s_14140be00_34 *)v3->f0x48_64;
    v26 = (struct s_14140be00_35 *)v25->f0x8_64;
    if (v26 != NULL && (v26->f0x4_8 & 1) == 0) {
        v27 = (struct s_1452cda60_1 *)sub_1452cda10(v3->f0x40_64);
        sub_1452cda60(v25, v27, 1, 1);
    }
    sub_144de1380(local_7e);
    return;
}

void sub_14140c190(struct s_14140c190_0 *a1, uint64_t a2)
{
    struct s_1409519a0_0 *v1;

    v1 = (struct s_1409519a0_0 *)sub_144da31b0((void *)a1 + 824);
    if (v1 != NULL) {
        sub_1409519a0(v1, 1, 0x7585d45d);
    }
    if (sub_144da31b0((void *)a1 + 824) == 0) {
        a1->f0x338_64 = a2;
    }
    return;
}

void sub_14140c1e0(struct s_14140c1e0_0 *a1, struct s_14140c1e0_1 *a2, struct s_14140c1e0_2 *a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v5, v8, v10, v11;
    struct s_1404a7680_0 *v4;
    uint32_t v6, v13, v14;
    struct s_14140c1e0_32 *v7, *v15, *v16;
    void *v9;
    struct s_14140c1e0_33 *v12;
    uint32_t local_3fc;
    uint8_t local_3f8[24];
    uint8_t local_3d8[890];
    uint8_t local_5e[38];

    sub_1452b3070(local_3d8);
    v1 = a4 == 0 ? (uint64_t)local_3d8 : a4;
    *(uint32_u *)(v1 + 676) = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 6))(a1);
    v2 = v1 + 919;
    if (sub_overflow_s8(0, *(uint8_t *)v2 & 0xc0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 10))(a1)   != 0) {
            *(uint8_t *)v2 = (*(uint8_t *)v2 & 0x3f) | 0x40;
        }
    }
    v3 = VCALL(a1, 6)(a1);
    sub_1452b3020(v1, (uint32_t)v3);
    VCALL(a1, 7)(a1, &local_3fc);
    sub_1452b3020(v1, local_3fc);
    v4 = (struct s_1404a7680_0 *)a1->f0x40_64;
    *(uint64_u *)&local_3f8[16] = a2->f0x10_64;
    *(uint128_t *)local_3f8 = *(uint128_u *)a2;
    v5 = sub_14140c420(v4, local_3f8, a3, v1);
    if (__builtin_expect(!!(a3 == NULL || (uint8_t)v5 == 0), 1)) {
        sub_144de1380(local_5e);
        return;
    }
    v6 = a1->f0x14_32;
    if (v6 > 4) {
        v7 = (struct s_14140c1e0_32 *)a1->f0x18_64;
        v8 = (uint64_t)v6 << 3;
        v9 = (void *)v7 + v8;
        v10 = v8 - 8;
        for (;;) {
            if (sub_144da31b0(v7) == 0) break;
            if (v10 == 0) {
                v11 = v6;
                goto L_b5;
            }
            v7 = (void *)v7 + 8;
            v10 = v10 - 8;
        }
        if (v10 == 0) {
            v11 = v6;
        } else {
            v12 = (void *)v7 + 8;
            do {
                if (__builtin_expect(!!(sub_144da31b0(v12) != 0), 0)) {
                    v7->f0x0_64 = v12->f0x0_64;
                    v7 = (void *)v7 + 8;
                }
                v12 = (void *)v12 + 8;
                v10 = v10 - 8;
            } while (v10 != 0);
            v11 = a1->f0x14_32;
        }
        if (v7 != v9) {
            memmove(v7, v9, ((uint64_t)(uint32_t)v11 << 3) + a1->f0x18_64 - (uint64_t)v9);
            v13 = a1->f0x14_32 - (uint32_t)(((uint64_t)v9 - (uint64_t)v7) >> 3);
            a1->f0x14_32 = v13;
            v11 = v13;
        }
    } else {
        v11 = v6;
    }
L_b5:
    if ((uint32_t)v11 == a1->f0x10_32) {
        v14 = ((uint32_t)v11 > 1 ? (uint32_t)v11 >> 1 : 1) + (uint32_t)v11;
        if (__builtin_expect(!!(v14 < 5), 0)) {
            v15 = (void *)a1 + 32;
        } else {
            v15 = (struct s_14140c1e0_32 *)sub_144d9c140(4, (uint64_t)v14 << 3);
            v11 = a1->f0x14_32;
        }
        if ((uint32_t)v11 != 0) {
            memcpy(v15, a1->f0x18_64, (uint64_t)(uint32_t)v11 << 3);
        }
        v16 = (struct s_14140c1e0_32 *)a1->f0x18_64;
        if (((v16 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v16)) == 0) {
            sub_144d9c130(v16);
        }
        a1->f0x18_64 = (uint64_t)v15;
        a1->f0x10_32 = v14;
        v11 = a1->f0x14_32;
    } else {
        v15 = (struct s_14140c1e0_32 *)a1->f0x18_64;
    }
    a1->f0x14_32 = v11 + 1;
    *(uint64_u *)((void *)v15 + ((uint64_t)(uint32_t)v11 << 3)) = a3->f0x0_64;
    sub_144de1380(local_5e);
    return;
}

int8_t sub_14140c420(struct s_1404a7680_0 *a1, struct s_14140c420_1 *a2, struct s_14513ccb0_0 *a3, uint64_t a4)
{
    uint8_t v1;
    struct s_14513ccb0_1 *v2;
    uint8_t local_28[24];

    if (__builtin_expect(!!(a3 == NULL), 0)) {
        v1 = 0;
    } else {
        *(uint64_u *)&local_28[16] = a2->f0x10_64;
        *(uint128_t *)local_28 = *(uint128_u *)a2;
        v2 = (struct s_14513ccb0_1 *)sub_14140c470(a1, local_28, a4);
        sub_14513ccb0(a3, v2);
        v1 = v2 != NULL;
    }
    return v1;
}

void *sub_14140c470(struct s_1404a7680_0 *a1, struct s_14140c470_1 *a2, uint64_t a3)
{
    void *v1;
    uint8_t local_3c8[890];
    uint8_t local_4e[46];

    sub_1452b3070(local_3c8);
    v1 = (void *)sub_1404a7680(a1, a2->f0x10_64, a3 == 0 ? (uint64_t)local_3c8 : a3);
    sub_144de1380(local_4e);
    return v1;
}

void sub_14140c4d0(struct s_14140c4d0_0 *a1, struct s_14140c4d0_1 *a2)
{
    uint32_t v1, v10, v14, v20, v21, v24, v25, v32, v35, v38, v39;
    uint128_t v2, v26;
    void *v3, *v12, *v15, *v27;
    struct s_14140c4d0_34 *v4, *v17;
    struct s_140221f20_1 *v5;
    uint64_t v6, v13, v19, v40;
    uint8_t v7, v8, v9, v30;
    struct s_14140c4d0_32 *v11;
    float v16, v28, v33, v34, v37;
    int64_t v18;
    uint8_t v22;
    bool v23;
    struct s_14140c4d0_38 *v29;
    struct s_14140c4d0_39 *v31;
    struct s_14140c4d0_36 *v36;
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    sub_1452b3070(a2);
    a2->f0x2a8_64 = 0;
    if (__builtin_expect(!!((int8_t)a1->f0x99_8 < 0), 0)) {
        sub_1452b3020(a2, 0x39395b9c);
    }
    v1 = a1->f0x30_32;
    if (__builtin_expect(!!((uint8_t)sub_140a77d80(v1) == 0 || a1->f0xeb_8 != 0), 0)) {
        *(uint128_t *)a2 = *(uint128_t *)a1;
        a2->f0x27c_32 = a1->f0x74_32;
        a2->f0x14c_f32 = a2->f0x14c_f32 + a1->f0x70_f32;
        if (__builtin_expect(!!((uint8_t)sub_140a77d80(v1) == 0), 0)) {
            v2 = a1->f0x78_32;
        } else {
            v3 = (void *)sub_1408815c0(v1);
            a2->f0x2e8_64 = VCALL(v3, 20)(v3, 0);
            v2 = sub_140194750(sub_1408815c0(a1->f0x30_32));
        }
        if (as_f32((uint32_t)v2) >= 0.0f) {
            a2->f0x388_32 = v2;
        }
        if (a2->f0x2e8_64 == 0) {
            v4 = (struct s_14140c4d0_34 *)sub_140221da0();
            if (v4 != NULL) {
                sub_140222100(v4, 0, 20.0f, 0, 500);
                local_58 = *(uint128_t *)a1;
                sub_1451c5ee0(v4, &local_58);
                v4->f0xbd5_8 = 2;
                *(uint32_u *)local_88 = 0xffffffff;
                v4->f0xbd7_8 = v4->f0xbd7_8 | 0x18;
                local_68 = *(uint128_t *)a1;
                v5 = (struct s_140221f20_1 *)sub_140221a40(&local_68, local_88, 1);
                if (__builtin_expect(!!(v5 != NULL), 0)) {
                    sub_140221f20(v4, v5, *(uint32_u *)local_88);
                }
                a2->f0x2e8_64 = (uint64_t)v4;
            }
        }
    } else {
        if ((int8_t)a1->f0xa0_8 < 0) {
            v6 = a2->f0x2a8_64;
        } else {
            v6 = sub_14140cb70(sub_1408815c0(v1));
            a2->f0x2a8_64 = v6;
        }
        v7 = a2->f0x396_8;
        if (v6 != 0) {
            v8 = v7;
        } else {
            v9 = v7 | 0x80;
            a2->f0x396_8 = v9;
            v8 = v9;
        }
        v10 = a1->f0x30_32;
        v11 = (struct s_14140c4d0_32 *)sub_1408815c0(v10);
        a2->f0x27c_f32 = a1->f0x74_f32 * v11->f0x3c0_f32;
        a2->f0x396_8 = v8 | 2;
        v12 = (void *)sub_1408815c0(v10);
        v13 = VCALL(v12, 20)(v12, 0);
        a2->f0x2e8_64 = v13;
        if (v13 == 0) {
            a2->f0x390_8 = 0;
        }
        if (sub_140d83380(a1->f0x30_32) != 0) {
            v14 = *(uint32_u *)(sub_140d83380(a1->f0x30_32) + 156);
            v15 = (void *)sub_144dd30b0(v14);
            if (v15 != NULL) {
                sub_14140cb20(v15, a2);
                sub_14140cc00(v15, a2);
            }
        }
        v16 = as_f32((uint32_t)sub_140194750(sub_1408815c0(a1->f0x30_32)));
        if (v16 >= 0.0f) {
            a2->f0x388_f32 = v16;
        }
    }
    v17 = (struct s_14140c4d0_34 *)a2->f0x2e8_64;
    if (__builtin_expect(!!(v17 == NULL), 0)) {
        if (a2->f0x390_8 == 255) goto L_b16;
        local_78 = *(uint128_t *)a1;
        sub_144dece80(local_88, &local_78, 1);
        v18 = *(uint16_u *)local_88;
        v19 = *(uint16_u *)&local_88[2];
    } else {
        v20 = v17->f0xaf4_32;
        v18 = v20;
        v19 = v20 >> 16;
    }
    a1->f0xea_8 = (uint8_t)sub_144d9d7a0(v18, v19);
L_b16:
    v21 = a1->f0xa0_32;
    if (__builtin_expect(!!(((uint8_t)v21 & 1) != 0), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_1410ab780(*(uint64_u *)(sub_1408815c0(a1->f0x30_32) + 656)) != 0 || a1->f0xeb_8 != 0), 1)) {
            v22 = v21;
        } else {
            a2->f0x2b0_64 = sub_14140cd20();
            a2->f0x379_8 = 5;
            v22 = a1->f0xa0_32;
        }
    } else {
        v22 = v21;
    }
    if (v22 < 0) {
        sub_144f93c60(local_88);
        *(uint128_t *)a2 = *(uint128_t *)local_88;
        a2->f0x396_8 = a2->f0x396_8 & 0xfd;
        sub_1452b3020(a2, 0xf418e40b);
        a2->f0x2a8_64 = 0;
    }
    v23 = (v22 & 1) != 0;
    if (__builtin_expect(!!(v23), 0)) {
        v24 = *(uint32_u *)&g_1475a1d28;
        a2->f0x38c_f32 = f32_max_x86(0.0f, as_f32(v24 ^ 0x80000000));
        a2->f0x391_8 = *(uint8_t *)&g_146d82750;
    } else {
        v25 = a1->f0x30_32;
        v24 = *(uint32_u *)(g_149dbe2d8 + ((uint64_t)*(uint8_t *)&g_149dbe2e4 << 2));
        if ((uint8_t)sub_140a77d80(v25) != 0) {
            if (__builtin_expect(!!((*(uint8_t *)(sub_1408815c0(v25) + 876) & 4) != 0), 0)) {
                a2->f0x391_8 = *(uint8_t *)&g_146d82750;
            }
        }
    }
    a2->f0x150_32 = v24;
    if ((uint8_t)sub_145254c50(0) != 0 && !v23) {
        if (__builtin_expect(!!(sub_140d83380(a1->f0x30_32) != 0), 0)) {
            local_8c = 0x3f800000;
            local_90 = 0x4e20;
            *(uint128_t *)local_88 = *(uint128_t *)a1;
            ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(local_88,   &v26);
            v27 = *(ptr_u *)&g_14aab7e28;
            v28 = f32_sqrt(as_f32((uint32_t)v26));
            v29 = (struct s_14140c4d0_38 *)sub_140d83380(a1->f0x30_32);
            v30 = v29->f0x30_8;
            v31 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v30 << 3));
            v32 = (uint32_t)(((uint64_t)v29 - v31->f0x0_64) / v31->f0x8_32) << 2;
            if ((uint8_t)sub_142428a60(v27, 1, v28, (*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v30 << 4)) + ((uint64_t)(v32 >> 5) << 2)) >> (v32 & 0x1f)) & 1, &local_8c, &local_90) != 0) {
                v33 = as_f32(local_8c);
                a2->f0x30c_32 = local_90;
                v34 = as_f32((as_u32(v33) & 0x7fffff) | 0x3f800000);
                a2->f0x14c_f32 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v33 + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v34, f32_fma(v34, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v33) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000))) + a2->f0x14c_f32;
            }
        }
    }
    v35 = a1->f0x30_32;
    if ((uint8_t)sub_140a77d80(v35) != 0 && a1->f0xeb_8 == 0) {
        v36 = (struct s_14140c4d0_36 *)sub_1408815c0(v35);
        if (__builtin_expect(!!(*(uint32_u *)&g_149dbe584 + v36->f0x394_32 > *(uint32_u *)&g_14aa31a7c), 0)) {
            v37 = a2->f0x27c_f32 + *(float_u *)&g_149dbe568;
            a2->f0x150_f32 = a2->f0x150_f32 + *(float_u *)&g_149dbe564;
            a2->f0x27c_f32 = v37;
        }
    }
    v38 = a1->f0xc0_32;
    if (__builtin_expect(!!(v38 != 0), 1)) {
        v39 = v38 - 1;
        if (v39 > 4) {
            v40 = 0;
        } else {
            switch ((uint64_t)v39) {
            case 0:
                v40 = 0x72ce34ad;
                break;
            case 1:
                v40 = 0xb1f38ca7;
                break;
            case 2:
                v40 = 0x9a1b7572;
                break;
            case 3:
                v40 = 0xadcaa724;
                break;
            case 4:
                a2->f0x397_8 = a2->f0x397_8 | 3;
                v40 = 0xee3f3bf1;
                break;
            default:
                __unreachable();
            }
        }
    } else {
        v40 = 0x418dcbfa;
    }
    sub_1452b3020(a2, v40); return;
}

void sub_14140cb20(void *a1, struct s_14140cb20_1 *a2)
{
    struct s_14140cb20_32 *v1;

    v1 = (struct s_14140cb20_32 *)sub_144dd9c70(VCALL(a1, 44)(a1), 0xe68a4a98);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        a2->f0x14c_f32 = a2->f0x14c_f32 + v1->f0x68_f32;
        a2->f0x318_32 = a2->f0x318_32 + v1->f0x6c_32;
    }
    return;
}

uint64_t sub_14140cb70(struct s_14140cb70_0 *a1)
{
    struct s_14140cb70_32 *v1;
    void *v2, *v3;

    if (a1->f0x3c8_64 != 0) {
        return (uint64_t)a1 + 688;
    }
    if (a1->f0x290_64 != 0) {
        return 0;
    }
    if (__builtin_expect(!!((a1->f0x36c_8 & 1) != 0), 0)) {
        return (uint64_t)a1 + 688;
    }
    v1 = *(ptr_u *)832;
    if (v1 == NULL) {
        v2 = *(ptr_u *)840;
        if (v2 == NULL) {
            return 0;
        }
        if (VCALL(v2, 11)(v2)   == 0) {
            return 0;
        }
        v3 = *(ptr_u *)(a1->f0x290_64 + 840);
        v1 = (struct s_14140cb70_32 *)VCALL(v3, 11)(v3);
    }
    return sub_145020220(v1->f0x30_8, v1->f0x9c_32);
}

void sub_14140cc00(void *a1, struct s_14140cc00_1 *a2)
{
    struct s_14140cc00_32 *v1;
    struct s_14140cc00_33 *v2;
    uint64_t v3;
    void *v4, *v8;
    struct s_14140cc00_34 *v5;
    uint8_t v6;
    uint128_t v7;

    if (*(uint8_t *)&g_1475946e8 != 0) {
        return;
    }
    if (VCALL(a1, 39)(a1)   == 0) {
        return;
    }
    v1 = (struct s_14140cc00_32 *)VCALL(a1, 39)(a1);
    if (v1 != NULL) {
        if ((uint8_t)sub_140a77e00(v1->f0x30_8, v1->f0x9c_32) != 0) {
            return;
        }
    }
    v2 = (struct s_14140cc00_33 *)VCALL(a1, 39)(a1);
    if (sub_1453df200(v2->f0x30_8) == 0) {
        return;
    }
    v3 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    v4 = (void *)VCALL(v2, 45)(v2, 1);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_14140cc00_34 *)sub_1452cd000(VCALL(v4, 44)(v4), 0xe68a4a98);
    if (v5 == NULL) {
        return;
    }
    v6 = v5->f0x74_8;
    if ((v6 & 0xc) == 0) {
        return;
    }
    if ((v6 & 8) != 0) {
        a2->f0x379_8 = 3;
        return;
    }
    ((void (*)(FD_ANYARGS))sub_142428cf0)(3,   &v7);
    if ((v6 & 4) == 0 || (*(uint8_t *)&g_1475963f8 & 1) != 0) {
        return;
    }
    if (!(0.125f > as_f32((uint32_t)v7))) {
        return;
    }
    v8 = (void *)v5 + 104;
    sub_142409420(v8, v3, VCALL(a1, 39)(a1, 0.125f));
    a2->f0x379_8 = 3;
    return;
}

uint64_t sub_14140cd20(void)
{
    struct s_14140cd20_32 *v1;

    v1 = *(ptr_u *)&g_149e711b0;
    if (v1 != NULL) {
        if ((uint8_t)sub_1452b2e40(v1->f0x10_64, v1->f0x1c_32) != 0) {
            return *(uint64_u *)(*(uint64_u *)&g_149e711b0 + 16);
        }
    }
    return 0;
}

int8_t sub_14140cd60(struct s_14140cd60_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v3, v10, v14, v18;
    uint128_t v4, v5, v11, v12, v17, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36,
        v39, v40, v43, v44, v47, v48;
    float v6, v7, v8, v9, v20, v21, v22, v23, v37, v38, v41, v42, v45, v46, v49, v50;
    uint8_t v13, v16;
    void *v15;
    int32_t v19;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[64];

    *(uint128_t *)&g_1475a4670 = 0;
    v1 = *(uint16_u *)(sub_1408815c0(a1->f0x30_32) + 162);
    if (__builtin_expect(!!((uint8_t)sub_140881640(v1) != 0 || *(uint8_t *)&g_1475a4178 == 0), 0)) {
        return 0;
    }
    v2 = sub_14093de60();
    ((int8_t (*)(FD_ANYARGS))sub_14520bce0)(local_118,   &v3);
    v4 = *(uint128_t *)&local_118[16];
    v5 = *(uint128_t *)&local_118[48];
    v6 = *(float_u *)&g_1475a4670;
    v7 = *(float_u *)&g_1475a4674;
    v8 = *(float_u *)&g_1475a4678;
    v9 = *(float_u *)&g_1475a467c;
    local_128 = *(uint128_t *)local_118;
    local_138 = v4;
    local_148 = v5;
    v10 = 0;
    v11 = 0x4cbebc20;
    v12 = 0;
    v13 = 0;
    for (;;) {
        v14 = v10 << 4;
        for (;;) {
            v15 = (void *)(v2 + (v14 << 1));
            v16 = *(uint8_t *)(v15 + 0x12a08);
            v3 = (v3 & 0xffffffffffffff00) | v16;
            if (__builtin_expect(!!(v16 == 1), 1)) {
                v17 = *(uint128_t *)(v15 + 0x129f0);
                v11 = *(uint32_u *)(v15 + 0x12a04);
                v12 = v_shuffle32x4(v17, v17, 0, 1, -1, 4);
            }
            v18 = v10 << 2;
            v19 = *(uint32_u *)(g_149e6d700 + v18);
            if (__builtin_expect(!!(v19 != 0), 0)) {
                v20 = *(float_u *)(g_149e6d6e0 + v18);
                if (as_f32((uint32_t)v11) > v20) {
                    v12 = *(uint128_t *)(g_149e6d710 + v14);
                    v21 = as_f32((uint32_t)sub_144d9ff70(&g_1475a46f8, (float)(int64_t)(uint64_t)v19));
                    v11 = (uint128_t)as_u32(v20);
                    goto L_b9;
                }
            }
            if (v16 == 0) goto continue_b10;
            v21 = 1.0f;
        L_b9:
            v22 = as_f32((uint32_t)sub_144d9ff70(&g_1475a46c0, v11));
            v23 = as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(0.0f <= v22 + 99.0f) & as_u128(exp2f(v22 * 0.1660964f)))) * v21;
            if (v23 > 0.0f) break;
            v3 = __clobbered_rax;
        continue_b10:
            if (__builtin_expect(!!(v10 == 3), 0)) {
                if (__builtin_expect(!!((v13 & 1) == 0), 0)) {
                    return 0;
                }
                *(uint128_t *)&g_1475a4670 = v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)&g_1475a4670);
                return 1;
            }
            v14 = v14 + 16;
            v10 = v10 + 1;
        }
        v24 = v_fsub32x4(v12, local_148);
        v25 = v_shuffle32x4(v_fmul32x4(v24, local_128), 0, 0, 1, 2, 7);
        v26 = v_shuffle32x4(v_fmul32x4(v24, local_138), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v25, v26, 0, 2, 4, 6), v_shuffle32x4(v25, v26, 1, 3, 5, 7));
        v28 = v_fadd32x4(v_shuffle32x4(0, v26, 0, 2, 4, 6), v_shuffle32x4(0, v26, 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v27, v28, 0, 2, 4, 6), v_shuffle32x4(v27, v28, 1, 3, 5, 7));
        v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = rsqrtps(v32);
        v34 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v32), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v29), 0x3f800000);
        v35 = v_shuffle32x4(v_fmul32x4(v34, 0x3f350481bf350481), 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)));
        if (v37 > 0.0f) {
            v38 = f32_fma(v23, v37, v6);
            *(float_u *)&g_1475a4670 = v38;
            v6 = v38;
        }
        v39 = v_shuffle32x4(v_fmul32x4(v34, 0x3f3504813f350481), 0, 0, 1, 2, 7);
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)));
        if (v41 > 0.0f) {
            v42 = f32_fma(v23, v41, v7);
            *(float_u *)&g_1475a4674 = v42;
            v7 = v42;
        }
        v43 = v_shuffle32x4(v_fmul32x4(v34, 0xbf350481bf350481), 0, 0, 1, 2, 7);
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        v45 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)));
        if (v45 > 0.0f) {
            v46 = f32_fma(v23, v45, v8);
            *(float_u *)&g_1475a4678 = v46;
            v8 = v46;
        }
        v47 = v_shuffle32x4(v_fmul32x4(v34, 0xbf3504813f350481), 0, 0, 1, 2, 7);
        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
        v49 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)));
        if (v49 > 0.0f) {
            v50 = f32_fma(v49, v23, v9);
            *(float_u *)&g_1475a467c = v50;
            v9 = v50;
        }
        if (v10 == 3) {
            v3 = __clobbered_rax;
            break;
        }
        v10 = v10 + 1;
        v3 = __clobbered_rax;
        v13 = 1;
    }
    *(uint128_t *)&g_1475a4670 = v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)&g_1475a4670);
    return 1;
}
