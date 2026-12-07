#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141b94670.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/physics/physics_1400f1800.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/streaming/streaming_140310c00.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/task/ai_140c8d3e0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/streaming/streaming_14154f9b0.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/frontend/frontend_143b87e80.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/camera/camera_14542c280.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/frontend/frontend_145889410.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145b38b10.h"
#include "americas/src/sub_story/game/physics/physics_145da3e30.h"
#include "americas/src/sub_story/game/scene/scene_145ef9ac0.h"

void sub_141b94670(void)
{
    int32_t v1;
    struct s_141b94700_0 *v2;
    uint64_t v3;

    sub_141b94880();
    v1 = *(uint32_u *)&g_149979da4 - 1;
    if (v1 >= 0) {
        v2 = (void *)&g_149979db0 + (uint64_t)(uint32_t)v1 * 4080;
        v3 = (uint32_t)v1;
        for (;;) {
            sub_141b947c0(v2);
            if ((uint8_t)sub_141b94700(v2) == 0) goto continue_b5;
            if (__builtin_expect(!!((uint8_t)sub_141b94780(v2) != 0), 0)) {
                sub_141b951e0(v2);
            }
            sub_145889410((uint32_t)v3);
        continue_b5:
            if (v3 > 0) {
                v2 = (void *)v2 - 4080;
                v3 = v3 - 1;
            } else {
                break;
            }
        }
    }
    *(uint32_u *)&g_149999bb0 = (uint32_t)sub_144fd53c0() + 333;
    return;
}

int8_t sub_141b94700(struct s_141b94700_0 *a1)
{
    uint64_t v1, v4;
    uint8_t v2;
    uint32_t v3;

    v1 = sub_141b94730(a1);
    if ((uint8_t)v1 == 0) {
        v2 = 1;
    } else {
        v3 = a1->f0xfe4_32;
        v4 = sub_144fd53c0();
        v2 = ((int32_t)(v3 - (uint32_t)v4) < 0) | (v3 == (uint32_t)v4);
    }
    return v2;
}

uint64_t sub_141b94730(struct s_141b94730_0 *a1)
{
    void *v1, *v2;

    if (__builtin_expect(!!(a1->f0x4_32 != 0), 0)) {
        if ((uint8_t)sub_145311e80((void *)a1 + 3904) != 0) {
            v1 = (void *)a1 + 3856;
            v2 = (void *)sub_1415502d0(a1->f0xfc8_32);
            return VCALL(v2, 3)(v2, v1);
        }
    }
    return 0;
}

int8_t sub_141b94780(struct s_141b94780_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!((uint8_t)sub_141b94730(a1) == 0), 1)) {
        return 0;
    }
    v1 = sub_145ef9ac0(a1->f0xfac_32);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v1 = sub_145da3e30(a1);
        if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
            return 0;
        }
    }
    return 1;
}

void sub_141b947c0(struct s_141b947c0_0 *a1)
{
    int32_t v1;
    void *v2;
    uint64_t v3, v5;
    struct s_141b95010_1 *v4;
    uint128_t local_38;

    if (__builtin_expect(!!((uint8_t)sub_141b94730(a1) == 0), 1)) {
        return;
    }
    v1 = a1->f0x4_32 - 1;
    if (v1 < 0) {
        sub_145889440(a1); return;
    }
    v2 = (void *)a1 + 240 + (uint64_t)(uint32_t)v1 * 240;
    v3 = (uint32_t)v1;
    for (;;) {
        v4 = *(ptr_u *)(v2 - 8);
        if (v4 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_141b95010(a1, v4, v2 - 224) == 0), 0)) {
                sub_1458894d0(a1, (uint32_t)v3);
            } else {
                local_38 = *(uint128_t *)((void *)v4 + 112);
                *(uint32_u *)v2 = (uint32_t)sub_145889460(a1, &local_38);
            }
        }
        v5 = v3 - 1;
        v2 = v2 - 240;
        if (v3 < 1) break;
        v3 = v5;
    }
    sub_145889440(a1); return;
}

void sub_141b94880(void)
{
    struct s_141b94880_32 *v1;
    uint64_t v2;
    void *v3;

    if (*(uint32_u *)&g_149999bb4 != 0) {
        v1 = (struct s_141b94880_32 *)&g_149978410;
        v2 = 0;
        do {
            v3 = (void *)v1 - 112;
            sub_141b94940(v3);
            sub_144fdb1c0(v3, 0);
            sub_144fdb1c0((void *)v1 - 96, 0);
            sub_144fdb1c0((void *)v1 - 80, 0);
            sub_14542c280(v1, 0);
            sub_145118560((void *)v1 - 64);
            v1->f0x2c_32 = 0;
            v1->f0x48_64 = 0;
            v1->f0x54_8 = 0;
            *(uint128_t *)((void *)v1 + 16) = 0;
            v1->f0x20_64 = 0;
            sub_14154f9b0(v3, 0);
            v2 = v2 + 1;
            v1 = (void *)v1 + 208;
        } while (v2 < *(uint32_u *)&g_149999bb4);
    }
    *(uint32_u *)&g_149999bb4 = 0;
    return;
}

void sub_141b94940(struct s_141b94940_0 *a1)
{
    uint64_t v1;
    struct s_141b94730_0 *v2;
    struct s_141b94730_0 *v3;

    v1 = a1->f0x8_64;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (struct s_141b94730_0 *)sub_141b949f0(v1);
    v3 = (struct s_141b94730_0 *)sub_141b94a40(a1);
    if (__builtin_expect(!!(((v3 == NULL) | (v2 == NULL)) != 0), 1)) {
        if (v3 != NULL) {
            sub_141b94e70(v3, a1); return;
        }
        sub_145889670(a1); return;
    }
    if (sub_145889970(v2, v3) != (uint64_t)v2) {
        sub_141b94e70(v3, a1);
        if ((uint8_t)sub_1458894f0(v3, v1) != 0) {
            sub_143b87e80(v2, v1); return;
        }
    }
    return;
}

void *sub_141b949f0(void *a1)
{
    int32_t v1;
    struct s_1458894f0_0 *v2;
    uint64_t v3, v4;

    v1 = *(uint32_u *)&g_149979da4;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (struct s_1458894f0_0 *)&g_149979db0;
        v3 = v1;
        for (;;) {
            if ((uint8_t)sub_1458894f0(v2, a1) != 0) break;
            v2 = (void *)v2 + 4080;
            v4 = v3 - 1;
            if (v3 == 1) {
                return NULL;
            }
            v3 = v4;
        }
    } else {
        v2 = NULL;
    }
    return (void *)v2;
}

void *sub_141b94a40(struct s_141b94a40_0 *a1)
{
    void *v1, *v6, *v8;
    struct s_141b94a40_32 *v2;
    uint64_t v3, v4, v5, v7, v9;

    if (__builtin_expect(!!(*(uint32_u *)&g_149979da4 != 0), 0)) {
        v1 = (void *)a1 + 48;
        v2 = (struct s_141b94a40_32 *)&g_149979db0;
        v3 = 0;
        for (;;) {
            v4 = sub_145889a60(a1->f0x8_64, a1->f0x9c_32, v2->f0xf18_64, v2->f0xfac_32);
            v5 = sub_1451ab600(v1, (void *)v2 + 3904, 1.1920929e-7f);
            v6 = (void *)sub_1415502d0(a1->f0xb8_32);
            v7 = VCALL(v6, 4)(v6);
            v8 = (void *)sub_1415502d0(v2->f0xfc8_32);
            v9 = VCALL(v8, 4)(v8);
            if ((uint8_t)v4 != 0 && (uint8_t)v5 != 0 && (uint32_t)v7 == (uint32_t)v9) break;
            v3 = v3 + 1;
            v2 = (void *)v2 + 4080;
            if (v3 >= *(uint32_u *)&g_149979da4) {
                return NULL;
            }
        }
    } else {
        v2 = NULL;
    }
    return (void *)v2;
}

uint64_t sub_141b94b30(struct s_141b94b30_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    void *v5, *v6, *v8, *v10, *v12, *v14;
    struct s_1452e2b10_0 *v7;
    struct s_1452e2b10_0 *v9;
    struct s_1452e2b10_0 *v11;
    struct s_1452e2b10_0 *v13;
    struct s_1452e2b10_0 *v15;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v2 = v1;
        a1->f0x0_64 = 16;
        return v2;
    }
    v3 = (uint64_t)v1 * 240;
    v4 = 0;
    v2 = v1;
    for (;;) {
        v5 = (void *)a1 + v4;
        v6 = v5 + 232;
        v7 = *(ptr_u *)v6;
        if (v7 != NULL) {
            v2 = sub_1452e2b10(v7, *(uint16_u *)(v5 + 224));
        }
        *(uint64_u *)v6 = 0;
        v8 = v5 + 136;
        v9 = *(ptr_u *)v8;
        if (v9 != NULL) {
            v2 = sub_1452e2b10(v9, *(uint16_u *)(v5 + 128));
        }
        *(uint64_u *)v8 = 0;
        v10 = v5 + 56;
        v11 = *(ptr_u *)v10;
        if (v11 != NULL) {
            v2 = sub_1452e2b10(v11, *(uint16_u *)(v5 + 48));
        }
        *(uint64_u *)v10 = 0;
        v12 = v5 + 40;
        v13 = *(ptr_u *)v12;
        if (v13 != NULL) {
            v2 = sub_1452e2b10(v13, *(uint16_u *)(v5 + 32));
        }
        *(uint64_u *)v12 = 0;
        v14 = v5 + 24;
        v15 = *(ptr_u *)v14;
        if (v15 != NULL) {
            v2 = sub_1452e2b10(v15, *(uint16_u *)(v5 + 16));
        }
        *(uint64_u *)v14 = 0;
        v4 = v4 + 240;
        if (v3 == v4) break;
    }
    a1->f0x0_64 = 16;
    return v2;
}

void sub_141b94c20(struct s_141b94c20_0 *a1, struct s_141b94d20_1 *a2)
{
    uint64_t v1, v2;

    a1->f0x8_64 = 0;
    a1->f0x18_64 = 0;
    a1->f0x28_64 = 0;
    sub_145071840((void *)a1 + 48);
    a1->f0x78_64 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0x90_64 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x98_32 = 0;
    }
    sub_1407cc710((void *)a1 + 160);
    sub_1407cc710((void *)a1 + 168);
    sub_1407cc710((void *)a1 + 176);
    a1->f0xb8_64 = 0;
    sub_141b94d20(a1, a2); return;
}

struct s_141b94d20_0 *sub_141b94d20(struct s_141b94d20_0 *a1, struct s_141b94d20_1 *a2)
{
    if (__builtin_expect(!!((void *)a1 == a2), 0)) {
        a1->f0x3d_64 = a2->f0x3d_64;
        *(uint128_t *)((void *)a1 + 48) = *(uint128_t *)((void *)a2 + 48);
        sub_1453c60b0((void *)a1 + 72, (void *)a2 + 72);
        a1->f0x60_64 = a2->f0x60_64;
    } else {
        sub_144fdb1c0(a1, a2->f0x8_64);
        sub_144fdb1c0((void *)a1 + 16, a2->f0x18_64);
        sub_144fdb1c0((void *)a1 + 32, a2->f0x28_64);
        a1->f0x3d_64 = a2->f0x3d_64;
        *(uint128_t *)((void *)a1 + 48) = *(uint128_t *)((void *)a2 + 48);
        sub_1453c60b0((void *)a1 + 72, (void *)a2 + 72);
        a1->f0x60_64 = a2->f0x60_64;
        sub_14542c280((void *)a1 + 112, a2->f0x78_64);
    }
    a1->f0xa0_32 = a2->f0xa0_32;
    a1->f0xa4_32 = a2->f0xa4_32;
    a1->f0xa8_32 = a2->f0xa8_32;
    a1->f0xac_32 = a2->f0xac_32;
    a1->f0xb0_32 = a2->f0xb0_32;
    a1->f0xb4_32 = a2->f0xb4_32;
    *(uint128_t *)((void *)a1 + 128) = *(uint128_t *)((void *)a2 + 128);
    a1->f0x90_64 = a2->f0x90_64;
    a1->f0x9c_32 = a2->f0x9c_32;
    a1->f0xb8_32 = a2->f0xb8_32;
    a1->f0xbc_32 = a2->f0xbc_32;
    a1->f0xc0_32 = a2->f0xc0_32;
    a1->f0xc4_8 = a2->f0xc4_8;
    return a1;
}

void sub_141b94e70(struct s_141b94e70_0 *a1, struct s_141b94e70_1 *a2)
{
    struct s_141b95010_1 *v1;
    uint128_t v2;
    uint32_t v3, v6, v9;
    void *v4;
    float v5, v8;
    uint64_t v7;
    struct s_1452e2b10_0 *v10;
    struct s_1452e2b10_0 *v11;
    struct s_1452e2b10_0 *v12;
    struct s_1452e2b10_0 *v13;
    struct s_1452e2b10_0 *v14;
    uint128_t local_138;
    uint8_t local_128[210];
    uint8_t local_50[12];

    v1 = (struct s_141b95010_1 *)a2->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_141b95010(a1, v1, a2) == 0), 1)) {
        return;
    }
    local_138 = *(uint128_t *)((void *)v1 + 112);
    v2 = sub_145889460(a1, &local_138);
    v3 = a1->f0x4_32;
    if (__builtin_expect(!!(v3 == a1->f0x0_32), 0)) {
        if (v3 == 0) {
            return;
        }
        v4 = (void *)a1 + 240;
        v5 = as_f32((uint32_t)v2);
        v6 = 0xffffffff;
        v7 = 0;
        do {
            v8 = *(float_u *)v4;
            v9 = v8 > v5 ? (uint32_t)v7 : v6;
            v7 = v7 + 1;
            v4 = v4 + 240;
            v5 = f32_max_x86(v8, v5);
            v6 = v9;
        } while (v3 != v7);
        if (v9 == -1) {
            return;
        }
        sub_1458894d0(a1, v9);
    }
    sub_141b94c20(local_128, a2);
    *(ptr_u *)local_50 = v1;
    *(uint16_u *)&local_128[208] = (uint16_t)sub_1450caf90(v1, local_50);
    *(uint32_u *)&local_50[8] = v2;
    sub_145889900(a1, local_128);
    sub_145889440(a1);
    v10 = *(ptr_u *)local_50;
    if (v10 != NULL) {
        sub_1452e2b10(v10, *(uint16_u *)&local_128[208]);
    }
    *(uint64_u *)local_50 = 0;
    v11 = *(ptr_u *)&local_128[120];
    if (v11 != NULL) {
        sub_1452e2b10(v11, *(uint16_u *)&local_128[112]);
    }
    *(uint64_u *)&local_128[120] = 0;
    v12 = *(ptr_u *)&local_128[40];
    if (v12 != NULL) {
        sub_1452e2b10(v12, *(uint16_u *)&local_128[32]);
    }
    *(uint64_u *)&local_128[40] = 0;
    v13 = *(ptr_u *)&local_128[24];
    if (v13 != NULL) {
        sub_1452e2b10(v13, *(uint16_u *)&local_128[16]);
    }
    *(uint64_u *)&local_128[24] = 0;
    v14 = *(ptr_u *)&local_128[8];
    if (v14 != NULL) {
        sub_1452e2b10(v14, *(uint16_u *)local_128);
    }
    return;
}

int8_t sub_141b95010(struct s_141b95010_0 *a1, struct s_141b95010_1 *a2, struct s_141b95010_2 *a3)
{
    uint32_t v1, v3, v6, v7, v11, v16, v17, v19;
    struct s_141b95010_32 *v2, *v5;
    uint64_t v4, v9, v13;
    void *v8, *v12;
    struct s_141b95010_33 *v10;
    struct s_144f01450_0 *v14;
    struct s_141b95010_34 *v15;
    struct s_141b95010_35 *v18;
    uint8_t local_46[2];
    uint32_t local_44;

    v1 = a2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e23920(v1) != 0), 0)) {
        return 0;
    }
    v2 = (struct s_141b95010_32 *)sub_144f01400(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = a3->f0x58_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 != 0x1ffff) {
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
        if (v5 == NULL) {
            v2 = v5;
        } else {
            v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            if (((v6 >> 17) & 0x3ff) != v3 >> 22) {
                v2 = v5;
            } else {
                v7 = v5->f0x30_32;
                if ((v6 & v7) != v7) {
                    v2 = v5;
                } else {
                    v8 = (void *)v5->f0x0_64;
                    if (v8 == NULL) {
                        v2 = v5;
                    } else {
                        v9 = (uint32_t)v4 * v5->f0x8_32;
                        sub_140133280(local_46, 1, 1);
                        v10 = (struct s_141b95010_33 *)sub_144f01450((void *)v2 + 16);
                        if (v10 != NULL) {
                            if ((int32_t)v10->f0x1328_32 >= (int32_t)a3->f0xc0_32) {
                                v11 = v10->f0x68_32;
                                v12 = v8 + v9;
                                v13 = (uint64_t)v11 & 0x1ffff;
                                if (v13 == 0x1ffff) {
                                    v14 = NULL;
                                } else {
                                    v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
                                    if (v15 == NULL) {
                                        v14 = NULL;
                                    } else {
                                        v16 = v15->f0x30_32;
                                        v17 = *(uint32_u *)(v15->f0x28_64 + (v13 << 2));
                                        v14 = (struct s_144f01450_0 *)((((v11 >> 22) ^ ((v17 >> 17) & 0x3ff)) | ((v17 & v16) ^ v16)) == 0 ? v15->f0x8_32 * (uint32_t)v13 + v15->f0x0_64 : 0);
                                    }
                                }
                                if (v14 == v12) {
                                    sub_140133500(*(uint8_t *)local_46, *(uint8_t *)&local_46[1]);
                                    return 0;
                                }
                            }
                        }
                        ((void (*)(FD_ANYARGS))sub_140133500)(*(uint8_t *)local_46, *(uint8_t *)&local_46[1],   &v2);
                    }
                }
            }
        }
    }
    if (a3->f0x9c_32 == 1) {
        v18 = (struct s_141b95010_35 *)sub_144ef6110(a2->f0x9c_32);
        if (v18 == NULL) {
            return 0;
        }
        sub_1400f1800(v18->f0x128_32, &local_44);
        v19 = local_44;
        if (v19 != a1->f0xfe0_32) {
            return 0;
        }
        v2 = (struct s_141b95010_32 *)(uint64_t)v19;
    }
    return 1;
}

void sub_141b951e0(struct s_141b951e0_0 *a1)
{
    void *v1, *v3, *v7;
    uint64_t v2, v5;
    uint32_t v4;
    struct s_141b951e0_32 *v6;
    int32_t v8;

    v1 = (void *)sub_1415502d0(a1->f0xfc8_32);
    v2 = VCALL(v1, 5)(v1);
    if (a1->f0x4_32 == 0) {
        return;
    }
    v3 = (void *)a1 + 232;
    v4 = 0;
    v5 = 0;
    do {
        v6 = *(ptr_u *)v3;
        if (v6 == NULL) goto continue_b5;
        if ((uint8_t)sub_14506d5a0(v6->f0x9c_32) == 0) goto continue_b5;
        v7 = v3 - 216;
        if (__builtin_expect(!!((uint8_t)sub_141b95010(a1, v6, v7) != 0), 0)) {
            sub_145b38b10(v6, v7);
            v8 = v4 + 1;
            if (v8 >= (int32_t)v2) {
                return;
            }
            v4 = v8;
        }
    continue_b5:
        v5 = v5 + 1;
        v3 = v3 + 240;
    } while (v5 < a1->f0x4_32);
    return;
}
