#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c45510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/task/ai_140696050.h"
#include "americas/src/sub_story/game/scene/scene_1407fff00.h"
#include "americas/src/sub_story/game/renderer/renderer_140802d80.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/scene/scene_140a82e00.h"
#include "americas/src/sub_story/game/scene/scene_140a83ca0.h"
#include "americas/src/sub_story/game/audio/audio_140c92be0.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/renderer/renderer_14290b490.h"
#include "americas/src/sub_story/game/renderer/renderer_143c4b830.h"
#include "americas/src/sub_story/game/task/ai_143c4c3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144769170.h"
#include "americas/src/sub_story/game/vfx/vfx_1447693d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1447693f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144769430.h"
#include "americas/src/sub_story/game/frontend/frontend_1448c1420.h"
#include "americas/src/sub_story/game/frontend/frontend_1448c14f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1448c1660.h"
#include "americas/src/sub_story/game/frontend/frontend_1448c1670.h"
#include "americas/src/sub_story/game/frontend/frontend_1448c1790.h"
#include "americas/src/sub_story/game/frontend/frontend_1448c1830.h"
#include "americas/src/sub_story/game/frontend/frontend_1448c18a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1448c1900.h"
#include "americas/src/sub_story/game/frontend/frontend_1448c19b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1448c19c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144c45450.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/physics/physics_1453c0060.h"
#include "americas/src/sub_story/game/script/script_1453d5d80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/physics/physics_1459780c0.h"
#include "americas/src/sub_story/game/physics/physics_145e6dd30.h"

void class_146714f20::vf40(struct class_1463cd830 *a2)
{
    void *v1;
    struct s_144c45510_32 *v2;
    struct s_144c45510_34 *v3;
    struct s_144c45510_35 *v4;
    struct s_144c45510_36 *v5;
    struct s_140696050_0 *v6;
    uint64_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint64_t local_28;

    v1 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 4) == 0) {
        return;
    }
    sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_28);
    v2 = (struct s_144c45510_32 *)local_28;
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct s_144c45510_34 *)(*(ptr_u *)(this->f0x8_64 + 56)));
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_144c45510_35 *)sub_1453d5d80(v2->f0x110_32);
    if (v4 == NULL || v4->f0xc0_16 != 14) {
        return;
    }
    v5 = (struct s_144c45510_36 *)sub_1453c0100(v4->f0x9c_32);
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_140696050_0 *)v5->f0x18_64;
    v7 = VCALL(v3, 1)(v3);
    if (__builtin_expect(!!(v7 == *(uint64_u *)&g_146dd83e0), 0)) {
        sub_144c457c0(v6, ((struct s_144c457c0_1 *)(v3))); return;
    }
    v8 = VCALL(v3, 1)(v3);
    if (__builtin_expect(!!(v8 == *(uint64_u *)&g_146dd8408), 0)) {
        sub_144c45810(((struct s_1409d7950_33 *)(v6)), ((struct s_140004850_16 *)(a2)), v3); return;
    }
    v9 = VCALL(v3, 1)(v3);
    if (__builtin_expect(!!(v9 == *(uint64_u *)&g_146dd8428), 0)) {
        sub_144c45a40(v6, v3->f0x8_32); return;
    }
    v10 = VCALL(v3, 1)(v3);
    if (__builtin_expect(!!(v10 == *(uint64_u *)&g_146dd8448), 0)) {
        sub_144c45a60(v6, v3->f0x8_32); return;
    }
    v11 = VCALL(v3, 1)(v3);
    if (__builtin_expect(!!(v11 == *(uint64_u *)&g_146dd8468), 0)) {
        sub_144c45b50(v6, a2, v3->f0x10_32); return;
    }
    v12 = VCALL(v3, 1)(v3);
    if (__builtin_expect(!!(v12 == *(uint64_u *)&g_146dd8488), 0)) {
        sub_144c45c10(v6); return;
    }
    v13 = VCALL(v3, 1)(v3);
    if (__builtin_expect(!!(v13 == *(uint64_u *)&g_146dd84a8), 0)) {
        sub_144c45c20(v6, ((struct s_144c457c0_1 *)(v3))); return;
    }
    v14 = VCALL(v3, 1)(v3);
    if (__builtin_expect(!!(v14 == *(uint64_u *)&g_146dd84d0), 0)) {
        sub_144c45c70(v6, a2, ((struct s_140014c20_0 *)(v3))); return;
    }
    v15 = VCALL(v3, 1)(v3);
    if (__builtin_expect(!!(v15 == *(uint64_u *)&g_146dd84f8), 0)) {
        sub_144c45d00(v6, ((struct s_14046d820_33 *)(v3->f0x8_64))); return;
    }
    v16 = VCALL(v3, 1)(v3);
    if (__builtin_expect(!!(v16 == *(uint64_u *)&g_146dd8518), 0)) {
        sub_144c45d60(v6, ((struct s_144c45d60_1 *)(v3))); return;
    }
    return;
}

uint64_t class_146714f20::vf44()
{
    void *v1;
    uint64_t local_20;

    v1 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 4) != 0) {
        sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_20);
        if (local_20 != 0) {
            this->f0x80_8 = this->f0x80_8 | 8;
            return sub_140c92be0(((struct class_146707380 *)(this)), 1);
        }
    }
    return sub_140249fd0(((struct class_146707380 *)(this)), 1);
}

void sub_144c457c0(struct s_140696050_0 *a1, struct s_144c457c0_1 *a2)
{
    struct s_143c4c3a0_1 *v1;
    uint64_t v2;
    uint8_t local_30[24];

    v1 = (struct s_143c4c3a0_1 *)a2->f0x10_64;
    if (v1 != NULL) {
        sub_143c4c3a0(((struct s_143c4c3a0_0 *)(local_30)), v1);
        v2 = sub_14290b900(a2->f0x8_32);
        sub_140a83ca0(a1, (uint32_t)v2, ((struct s_140a83ca0_2 *)(local_30)), 0.0);
    }
    return;
}

void sub_144c45810(struct s_144c45810_0 *a1, struct s_144c45810_1 *a2, struct s_144c45810_2 *a3)
{
    struct s_143c4bc50_0 *v1;
    bool v2;
    struct s_143c4c1c0_1 *v3;
    uint32_t v4;
    uint64_t v5;
    uint8_t local_119[1];
    uint64_t local_118;
    uint8_t local_110[8];
    uint8_t local_108[128];
    uint8_t local_88[80];

    local_118 = 0;
    v1 = (struct s_143c4bc50_0 *)a3->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_143c4bc50(v1, ((struct s_143c4bc50_1 *)(&local_118))) == 0) {
        return;
    }
    *(v256_u *)&local_88[20] = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_88[52] = 0xffffffff;
    *(uint16_u *)&local_88[56] = 0;
    sub_1400aff80(((struct s_1400aff80_0 *)(local_88)));
    if ((uint8_t)sub_143c4bd00(((struct s_143c4bd00_0 *)(((char *)((void *)a3)) + 32)), ((struct class_1463cd830 *)(a2)), ((struct s_143c4bd00_2 *)(local_88)), local_119) == 0) {
        return;
    }
    v2 = a2 == NULL;
    if (!v2 && a2->f0x5c_32 == 0x3488763d && *(uint8_t *)&local_88[56] == 1) {
        *(uint32_u *)&local_88[76] = 0x78ddfcc5;
    }
    v3 = (struct s_143c4c1c0_1 *)a3->f0x40_64;
    if (v3 == NULL) {
        *(uint64_u *)local_108 = 0xbf800000bf800000;
        *(uint32_u *)&local_108[8] = 0xbf800000;
        *(v256_u *)&local_108[12] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_108[42] = 0;
        *(uint64_u *)&local_108[56] = 0xbf8000003f800000;
        *(uint64_u *)&local_108[64] = 0xbf800000bf800000;
        *(uint8_t *)&local_108[96] = 0;
        *(uint128_t *)&local_108[80] = 0;
        *(uint64_u *)&local_108[100] = 0x3f800000;
        *(uint64_u *)&local_108[112] = 0;
        *(uint32_u *)&local_108[120] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint32_u *)&local_108[124] = 0;
    } else {
        sub_143c4c1c0(((struct s_143c4c1c0_0 *)(local_108)), v3);
    }
    v5 = local_118;
    v4 = a3->f0x10_32;
    sub_141596de0(((struct s_1402b2330_0 *)(a1)), ((struct s_140088f00_0 *)(local_110)), ((uint64_t)(v4 != 0) << 32) | v4, v5, ((uint64_t)(local_88)), ((uint64_t)(local_108)), 0);
    if (!v2 && a2->f0x5c_32 == 0x3488763d) {
        sub_144769170(((struct s_1402b2330_0 *)(a1)));
        if (*(uint8_t *)&local_88[56] == 1) {
            *(uint32_u *)&local_88[76] = 0x46941832;
        }
        sub_141596de0(((struct s_1402b2330_0 *)(a1)), ((struct s_140088f00_0 *)(local_110)), 0x146941832, v5, ((uint64_t)(local_88)), ((uint64_t)(local_108)), 0);
        sub_144769170(((struct s_1402b2330_0 *)(a1)));
        a1->f0x294_64 = 0x3cf5c28f3d4ccccd;
    }
    return;
}

void sub_144c45a40(struct s_145e6dd30_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a2 != 0), 0)) {
        sub_145e6dd30(a1, (uint64_t)a2 | 0x100000000); return;
    }
    return;
}

uint64_t sub_144c45a60(struct s_144c45a60_0 *a1, uint32_t a2)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v3, v5, v6, v7, v10, v11;
    uint32_t v2, v8;
    struct s_144c45a60_32 *v4;
    uint8_t v9;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    v1 = sub_14290b900(a2);
    v2 = a1->f0x44_32;
    if ((uint8_t)v2 == 0) {
        if (v2 == 0) {
            return v1;
        }
        v3 = (uint64_t)v2 * 9;
        v4 = (struct s_144c45a60_32 *)a1->f0x48_64;
        v5 = 0;
    } else {
        v6 = (uint32_t)(((uint64_t)(uint8_t)v2 << 3) + 15) & 0xfffffff0;
        __chkstk();
        v3 = (uint64_t)v2 * 9;
        v4 = (struct s_144c45a60_32 *)a1->f0x48_64;
        v5 = (uint64_t)&local_28 - v6;
    }
    v7 = (v3 << 5) + (uint64_t)v4;
    if ((uint16_t)v1 == 0) {
        v8 = 0;
        do {
            if (v4->f0xfc_8 == 0) {
                *(uint64_u *)(v5 + ((uint64_t)v8 << 3)) = v4->f0xf0_64;
                v8 = v8 + 1;
            }
            v4 = ((struct s_1400aff80_0 *)(((char *)((void *)v4)) + 288));
        } while ((uint64_t)v4 != v7);
    } else {
        v9 = a1->f0x14_8 - 1;
        v8 = 0;
        do {
            if (v4->f0xfc_8 == v9) {
                *(uint64_u *)(v5 + ((uint64_t)v8 << 3)) = v4->f0xf0_64;
                v8 = v8 + 1;
            }
            v4 = ((struct s_1400aff80_0 *)(((char *)((void *)v4)) + 288));
        } while ((uint64_t)v4 != v7);
    }
    if (v8 == 0) {
        return (uint64_t)v4;
    }
    v10 = (uint64_t)v8 << 3;
    v11 = 0;
    for (;;) {
        v1 = sub_145e6dd30(a1, *(uint64_u *)(v5 + v11));
        v11 = v11 + 8;
        if (v10 == v11) {
            return v1;
        }
    }
}

void sub_144c45b50(struct s_1459780c0_0 *a1, struct s_140240750_0 *a2, uint32_t a3)
{
    struct s_144c45b50_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3, v7;
    struct s_144c45b50_33 *v4;
    uint64_t local_18;

    sub_140240750(a2, &local_18, a3, 1, 0);
    v1 = (struct s_144c45b50_32 *)local_18;
    if (v1 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 18))(v1)   == 0) {
        return;
    }
    v2 = v1->f0x110_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        return;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) == v2 >> 22) {
        v6 = v4->f0x30_32;
        if ((v5 & v6) == v6) {
            v7 = v4->f0x0_64;
            if (v7 != 0) {
                sub_1459780c0(a1, v7 + (uint32_t)v3 * v4->f0x8_32); return;
            }
        }
    }
    return;
}

uint64_t sub_144c45c10(struct s_1447693d0_0 *a1)
{
    return sub_1447693d0(a1);
}

void sub_144c45c20(struct s_144769430_0 *a1, struct s_144c45c20_1 *a2)
{
    struct s_143c4c3a0_1 *v1;
    uint32_t v2;
    uint8_t local_30[24];

    if (a2->f0x8_32 != 0) {
        v1 = (struct s_143c4c3a0_1 *)a2->f0x10_64;
        if (v1 != NULL) {
            sub_143c4c3a0(((struct s_143c4c3a0_0 *)(local_30)), v1);
            v2 = a2->f0x8_32;
            sub_144769430(a1, ((uint64_t)(v2 != 0) << 32) | v2, ((struct s_140a83ca0_2 *)(local_30)));
        }
    }
    return;
}

uint64_t sub_144c45c70(struct s_144c45c70_0 *a1, struct s_140240750_0 *a2, struct s_144c45c70_2 *a3)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t local_79[1];
    uint8_t local_78[58];

    *(v256_u *)&local_78[20] = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_78[52] = 0xffffffff;
    *(uint16_u *)&local_78[56] = 0;
    v1 = sub_1400aff80(((struct s_1400aff80_0 *)(local_78)));
    if (a3->f0x8_32 != 0) {
        v1 = sub_143c4bd00(((struct s_143c4bd00_0 *)(((char *)((void *)a3)) + 16)), a2, ((struct s_143c4bd00_2 *)(local_78)), local_79);
        if (__builtin_expect(!!((uint8_t)v1 != 0), 1)) {
            v2 = a3->f0x8_32;
            v1 = ((uint64_t)(sub_1447693f0(a1->f0x44_32, ((void *)(a1->f0x48_64)), ((uint64_t)(v2 != 0) << 32) | v2, local_78)));
        }
    }
    return v1;
}

void sub_144c45d00(struct s_140802d80_1 *a1, struct s_143c4bc50_0 *a2)
{
    struct s_1400aec80_0 *v1;
    uint64_t v2;
    uint64_t local_20;
    uint128_t local_18;

    local_20 = 0;
    if (a2 != NULL) {
        if ((uint8_t)sub_143c4bc50(a2, ((struct s_143c4bc50_1 *)(&local_20))) != 0) {
            v1 = ((struct s_1400aec80_0 *)(*(ptr_u *)&g_14ab6c900));
            v2 = local_20;
            local_18 = 0;
            sub_140802d80(v1, a1, v2, &local_18, 0);
        }
    }
    return;
}

void sub_144c45d60(struct s_1408002a0_0 *a1, struct s_144c45d60_1 *a2)
{
    struct s_143c4bc50_0 *v1;
    uint64_t v2;
    uint64_t local_30;
    uint128_t local_28;

    local_30 = 0;
    v1 = (struct s_143c4bc50_0 *)a2->f0x8_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_143c4bc50(v1, ((struct s_143c4bc50_1 *)(&local_30))) != 0) {
            v2 = local_30;
            local_28 = *(uint128_t *)(((char *)((void *)a2)) + 16);
            sub_1408002a0(a1, &local_28, v2);
        }
    }
    return;
}
