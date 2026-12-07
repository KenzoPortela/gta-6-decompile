#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_140069990.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/camera/camera_1401fef90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/stats/stats_1404e81d0.h"
#include "americas/src/sub_story/game/peds/peds_140544050.h"
#include "americas/src/sub_story/game/audio/audio_140558120.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd590.h"
#include "americas/src/sub_story/game/camera/camera_1407482e0.h"
#include "americas/src/sub_story/game/animation/animation_1407cca10.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/weapons/weapons_140fb9c70.h"
#include "americas/src/sub_story/game/task/ai_141e297a0.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/scene/scene_142e669e0.h"
#include "americas/src/sub_story/game/task/ai_1436f7f30.h"
#include "americas/src/sub_story/game/task/ai_1436f9ed0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144eb1010.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef66b0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3f430.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47580.h"
#include "americas/src/sub_story/game/camera/camera_145071430.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/streaming/streaming_1451d0d80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_144f3e760(struct s_144f3e760_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;

    v1 = sub_144f3f2e0(a1, a2);
    if (v1 == 0) {
        v1 = sub_144f3e7a0(a1);
        if (v1 == 0) {
            v2 = sub_144ef66b0(a1->f0x20_64);
            return sub_140081790((uint32_t)v2);
        }
    }
    return (void *)v1;
}

void *sub_144f3e7a0(struct s_144f3e7a0_0 *a1)
{
    void *v1;

    if ((uint8_t)sub_144f3e8f0() != 0) {
        v1 = (void *)sub_144f3e7f0(a1, 0);
        if (v1 != NULL) {
            return v1;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_144da28f0(a1->f0x9c_32) != 0), 0)) {
        if ((uint8_t)sub_144f3e890() != 0) {
            return sub_140081790(0x15e293);
        }
    }
    return NULL;
}

void *sub_144f3e7f0(struct s_144f3ec20_0 *a1, void *a2)
{
    void *v1;

    v1 = (void *)sub_144f3e830(a1, 0, a2);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return v1;
    }
    return sub_144f3e830(a1, 1, a2);
}

void *sub_144f3e830(struct s_144f3ec20_0 *a1, uint32_t a2, void *a3)
{
    struct s_144f3e830_32 *v1;
    void *v2;

    v1 = (struct s_144f3e830_32 *)sub_144f3ec20(a1, a2);
    if (__builtin_expect(!!(v1 == NULL || v1->f0x30_8 != 4), 1)) {
        return NULL;
    }
    v2 = (void *)sub_1451d0d80(v1, 1);
    if (v2 == NULL) {
        return NULL;
    }
    if ((uint8_t)sub_1450e1330(v2, 243) != 0) {
        if (__builtin_expect(!!(a3 != NULL), 0)) {
            *(ptr_u *)a3 = v1;
        }
        return v2;
    }
    return NULL;
}

int8_t sub_144f3e890(void)
{
    struct s_144f3e890_32 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (struct s_144f3e890_32 *)sub_140040480(*(uint64_u *)&g_14a9b3e18, 0xd8f68cc);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0xd5cbb7e8)   != 0) {
        if (sub_1436f9800(v1->f0x58_32) != 0) {
            v2 = sub_1436f9ed0(v1->f0x24_32, v1->f0x988_64);
            v3 = 1;
            if ((uint8_t)v2 != 0) {
                return v3;
            }
        }
    }
    return 0;
}

int8_t sub_144f3e8f0(void)
{
    struct s_144f3e8f0_32 *v1;
    uint64_t v2;
    struct s_145071430_0 *v3;
    struct s_144f3e8f0_33 *v4;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144f474e0(v1->f0x9c_32, 1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144f3eb50(v1) != 0) {
        return 0;
    }
    v2 = sub_144ef6280(v1->f0x9c_32);
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 126) & 4) != 0 || (*(uint8_t *)(v2 + 266) & 4) != 0) {
            return 0;
        }
    }
    v3 = (struct s_145071430_0 *)sub_140040480(*(uint64_u *)&g_14a9b3e18, 0x67f7ba9f);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        if ((uint8_t)sub_145071430(v3, 1, (__clobbered_r8 & 0xffffffffffffff00) | 1, 1) != 0) {
            return 0;
        }
    }
    v4 = (struct s_144f3e8f0_33 *)sub_144f3e9a0(v1->f0x9c_32, 0, 0xffffffff);
    if (__builtin_expect(!!(v4 == NULL || (v4->f0x51e_8 & 0x20) == 0), 0)) {
        return 1;
    }
    return 0;
}

void *sub_144f3e9a0(uint32_t a1, uint8_t a2, uint32_t a3)
{
    struct s_144f3e9a0_32 *v1;
    struct s_144f3e9a0_33 *v2, *v3;

    v1 = (struct s_144f3e9a0_32 *)sub_144da10f0(a1);
    if (v1 == NULL) {
        return NULL;
    }
    if (__builtin_expect(!!(a3 != -1), 0)) {
        v2 = (struct s_144f3e9a0_33 *)sub_140558120(a1, 1);
        if (v2 != NULL) {
            if (v2->f0x2bc_32 == a3) {
                return (void *)v2;
            }
            v3 = (struct s_144f3e9a0_33 *)sub_140558120(a1, 0);
            if (v3 == NULL) {
                v2 = NULL;
            } else {
                v2 = v3->f0x2bc_32 == a3 ? v3 : NULL;
            }
        }
    } else {
        v2 = (struct s_144f3e9a0_33 *)sub_144f3ea40(v1->f0x658_64, 354);
    }
    if (v2 != NULL || a2 != 0) {
        return (void *)v2;
    }
    v2 = (struct s_144f3e9a0_33 *)sub_144f3ea40(v1->f0x650_64, 354);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        return (void *)v2;
    }
    return NULL;
}

uint64_t sub_144f3ea40(struct s_144f3ea40_0 *a1, uint64_t a2)
{
    uint32_t v1;

    v1 = a1->f0x10_32;
    if (v1 != -1) {
        return sub_144f3ea60(a1, a2, v1);
    }
    return 0;
}

uint64_t sub_144f3ea60(void *a1, uint64_t a2, uint32_t a3)
{
    struct s_144f3eaa0_1 *v1;

    if (__builtin_expect(!!((*(uint64_u *)(g_14a955010 + ((uint64_t)*(uint32_u *)&g_147c34258 << 7) + ((uint64_t)((uint32_t)a2 >> 6) << 3)) >> (a2 & 0x3f)) & 1), 0)) {
        v1 = *(ptr_u *)(a1 + ((uint64_t)a3 << 3) + 32);
        if (v1 != NULL) {
            return sub_144f3eaa0((uint32_t)a2, v1);
        }
    }
    return 0;
}

uint64_t sub_144f3eaa0(uint32_t a1, struct s_144f3eaa0_1 *a2)
{
    uint32_t v1, v3, v5;
    uint64_t v2, v4, v6, v7;
    uint8_t local_108[264];

    if ((uint32_t)((int32_t)(a2->f0xd0_32 << 21) >> 21) == a1) {
        return (uint64_t)a2;
    }
    v1 = a2->f0x68_32;
    if (v1 < 1) {
        a2 = NULL;
        return (uint64_t)a2;
    }
    v2 = (int64_t)v1 + 1;
    v3 = 0;
    for (;;) {
        v4 = *(uint64_u *)((void *)a2 + (v2 << 3) + 16);
        if (v4 != 0) {
            *(uint64_u *)(local_108 + ((int64_t)v3 << 3)) = v4;
            v3 = v3 + 1;
        }
        v2 = v2 - 1;
        if (v2 >= 2) continue;
        for (;;) {
            if (__builtin_expect(!!(v3 == 0), 0)) {
                a2 = NULL;
                return (uint64_t)a2;
            }
            a2 = *(ptr_u *)(local_108 + ((int64_t)v3 << 3) - 8);
            if ((uint32_t)((int32_t)(a2->f0xd0_32 << 21) >> 21) == a1) {
                return (uint64_t)a2;
            }
            v5 = a2->f0x68_32;
            v3 = v3 - 1;
            if (v5 < 1) continue;
            v6 = (int64_t)v5 + 1;
            do {
                v7 = *(uint64_u *)((void *)a2 + (v6 << 3) + 16);
                if (v7 != 0) {
                    *(uint64_u *)(local_108 + ((int64_t)v3 << 3)) = v7;
                    v3 = v3 + 1;
                }
                v6 = v6 - 1;
            } while (v6 > 1);
        }
    }
}

int8_t sub_144f3eb50(struct s_144f3eb50_0 *a1)
{
    struct s_144f3eb50_35 *v1;
    struct s_144f3eb50_36 *v2;
    uint8_t v3;
    uint32_t v4;
    uint8_t local_14[12];

    if (a1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144e238f0(a1->f0x9c_32) == 0) {
        return 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)local_14 = 0;
        *(uint32_u *)&local_14[8] = 0;
    }
    sub_144f3ec10(local_14);
    v1 = (struct s_144f3eb50_35 *)sub_144da6540(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144f3eb50_36 *)v1->f0x1080_64;
    if (v2 != NULL) {
        v3 = 1;
        if ((v2->f0x18_32 & *(uint32_u *)local_14) != 0 || (v2->f0x1c_32 & *(uint32_u *)&local_14[4]) != 0) {
            return v3;
        }
        v4 = *(uint32_u *)&local_14[8];
        return (v2->f0x20_32 & v4) != 0;
    }
    return 0;
}

void sub_144f3ec10(struct s_144f3ec10_0 *a1)
{
    a1->f0x8_8 = a1->f0x8_8 | 1;
    a1->f0x0_32 = a1->f0x0_32 | 0x400020;
    return;
}

void *sub_144f3ec20(struct s_144f3ec20_0 *a1, uint32_t a2)
{
    uint8_t v1, v2, v8, v9;
    uint32_t v3, v6, v10, v13, v15, v18, v19;
    uint64_t v4, v7, v11, v14, v16;
    uint128_t v5, v12;
    struct s_144f3ec20_36 *v17;
    uint8_t local_b8[44];
    uint8_t local_88[44];
    uint8_t local_58[44];

    if (a1->f0x30_8 != 3) {
        return NULL;
    }
    sub_144f3ef00(local_b8, a1);
    if ((a2 & 0xfffffffd) == 0) {
        *(uint128_t *)local_88 = *(uint128_u *)local_b8;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v1 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint64_u *)&local_88[16] = *(uint64_u *)&local_b8[16];
            if (v1 != 0) {
                *(uint32_u *)&local_88[24] = *(uint32_u *)&local_b8[24];
            } else {
                sub_1455db994();
                v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)&local_88[24] = *(uint32_u *)&local_b8[24];
                if (v2 == 0) {
                    sub_1455db994();
                }
            }
        } else {
            *(uint64_u *)&local_88[16] = *(uint64_u *)&local_b8[16];
            *(uint32_u *)&local_88[24] = *(uint32_u *)&local_b8[24];
        }
        v3 = *(uint32_u *)&local_b8[40];
        v4 = *(uint64_u *)&local_b8[32];
        *(uint32_u *)&local_88[28] = *(uint32_u *)&local_b8[28];
        *(uint32_u *)&local_88[40] = v3;
        *(uint64_u *)&local_88[32] = v4;
        sub_1400b2e00(local_88, local_58, 0xe4b1cf68, 1, 1);
        v5 = *(uint128_u *)&local_58[16];
        v6 = *(uint32_u *)&local_58[40];
        v7 = *(uint64_u *)&local_58[32];
        *(uint128_t *)local_b8 = *(uint128_u *)local_58;
        *(uint128_t *)&local_b8[16] = v5;
        *(uint32_u *)&local_b8[40] = v6;
        *(uint64_u *)&local_b8[32] = v7;
        if (a2 == 0) goto L_b10;
    }
    *(uint128_t *)local_88 = *(uint128_t *)local_b8;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v8 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint64_u *)&local_88[16] = *(uint64_u *)&local_b8[16];
        if (v8 != 0) {
            *(uint32_u *)&local_88[24] = *(uint32_u *)&local_b8[24];
        } else {
            sub_1455db994();
            v9 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)&local_88[24] = *(uint32_u *)&local_b8[24];
            if (v9 == 0) {
                sub_1455db994();
            }
        }
    } else {
        *(uint64_u *)&local_88[16] = *(uint64_u *)&local_b8[16];
        *(uint32_u *)&local_88[24] = *(uint32_u *)&local_b8[24];
    }
    v10 = *(uint32_u *)&local_b8[40];
    v11 = *(uint64_u *)&local_b8[32];
    *(uint32_u *)&local_88[28] = *(uint32_u *)&local_b8[28];
    *(uint32_u *)&local_88[40] = v10;
    *(uint64_u *)&local_88[32] = v11;
    sub_1400b2e00(local_88, local_58, 0xc9843c43, 1, 1);
    v12 = *(uint128_u *)&local_58[16];
    v13 = *(uint32_u *)&local_58[40];
    v14 = *(uint64_u *)&local_58[32];
    *(uint128_t *)local_b8 = *(uint128_u *)local_58;
    *(uint128_t *)&local_b8[16] = v12;
    *(uint32_u *)&local_b8[40] = v13;
    *(uint64_u *)&local_b8[32] = v14;
L_b10:
    v15 = *(uint32_u *)(sub_144f3f090(local_b8) + 8);
    v16 = (uint64_t)v15 & 0x1ffff;
    if (__builtin_expect(!!(v16 != 0x1ffff), 0)) {
        v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3));
        if (v17 != NULL) {
            v18 = v17->f0x30_32;
            v19 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
            return (void *)((((v15 >> 22) ^ ((v19 >> 17) & 0x3ff)) | ((v19 & v18) ^ v18)) == 0 ? v17->f0x8_32 * (uint32_t)v16 + v17->f0x0_64 : 0);
        }
    }
    return NULL;
}

struct s_144f3ef00_0 *sub_144f3ef00(struct s_144f3ef00_0 *a1, struct s_144f3ef00_1 *a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        a1->f0x0_64 = 0;
        v1 = 0;
    } else {
        a1->f0x0_64 = sub_144f3f020(a2->f0x9c_32);
        v1 = sub_144f3efd0(a2);
    }
    a1->f0x8_64 = v1;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x10_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0xffffffff;
    a1->f0x18_64 = 0x7fffffffff;
    return a1;
}

uint64_t sub_144f3efd0(struct s_144f3efe0_0 *a1)
{
    if (a1 != NULL) {
        return sub_144f3efe0(a1);
    }
    return 0;
}

void *sub_144f3efe0(struct s_144f3efe0_0 *a1)
{
    struct s_144f3efe0_32 *v1;

    v1 = (struct s_144f3efe0_32 *)sub_144f3f020(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return sub_144f3f2a0(a1->f0x20_64, a1->f0x30_8);
    }
    return (void *)v1->f0x30_64;
}

void *sub_144f3f020(uint32_t a1)
{
    uint64_t v1, v5;
    uint32_t v2;
    int8_t v3;
    uint16_t v4;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (v2 != 0) {
        v3 = *(uint8_t *)(g_14abbf3f6 + v1);
        if (v3 != 255) {
            v4 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1));
            if (v4 != 0xffff) {
                v5 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
                return (void *)(v4 * *(uint64_u *)(v5 + 8) + *(uint64_u *)v5);
            }
        }
    }
    return NULL;
}

void *sub_144f3f090(struct s_144f3f090_0 *a1)
{
    uint8_t v1, v2;
    struct s_144f3f090_34 *v3;
    uint32_t v4, v5, v6, v7, v8, v9, v11, v12, v13, v15, v16, v19, v20;
    uint64_t v10, v14, v17, v18;
    uint8_t local_88[32];
    uint8_t local_68[44];

    *(uint128_t *)local_68 = *(uint128_u *)a1;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v1 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint64_u *)&local_68[16] = a1->f0x10_64;
        if (v1 != 0) {
            *(uint32_u *)&local_68[24] = a1->f0x18_32;
        } else {
            sub_1455db994();
            v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)&local_68[24] = a1->f0x18_32;
            if (v2 == 0) {
                sub_1455db994();
            }
        }
    } else {
        *(uint64_u *)&local_68[16] = a1->f0x10_64;
        *(uint32_u *)&local_68[24] = a1->f0x18_32;
    }
    *(uint32_u *)&local_68[28] = a1->f0x1c_32;
    *(uint64_u *)&local_68[32] = a1->f0x20_64;
    *(uint32_u *)&local_68[40] = a1->f0x28_32;
    v3 = *(ptr_u *)&local_68[8];
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = 63;
    } else {
        v5 = v3->f0x1c_32;
        v4 = v5 != 0 ? v5 - 1 : 63;
    }
    v6 = v4 >> 6;
    v7 = 0xffffffff;
    for (;;) {
        v8 = v7 + 1;
        v9 = v8 >> 6;
        if (__builtin_expect(!!(v9 > v6), 1)) {
            v7 = 0xffffffff;
        } else {
            v10 = *(uint64_u *)(local_88 + ((uint64_t)v9 << 3) + 48);
            if (v10 != 0) {
                v11 = v8 & 0x3f;
                if (v11 == 0) {
                    v12 = v9;
                    v13 = (v12 << 6) - (uint32_t)clz64(-v10 & v10) + 63;
                    v7 = v13 > v4 ? 0xffffffff : v13;
                    goto L_b10;
                }
                v14 = shl64(lshr64(v10, (uint8_t)v11), (uint8_t)v11);
                if (v14 != 0) {
                    v15 = v9;
                    v16 = (v15 << 6) - (uint32_t)clz64(-v14 & v14) + 63;
                    v7 = v16 > v4 ? 0xffffffff : v16;
                    goto L_b10;
                }
                v17 = v9;
            } else {
                v17 = v9;
            }
            do {
                if (v6 == v17) {
                    v7 = 0xffffffff;
                    goto L_b10;
                }
                v18 = *(uint64_u *)(local_88 + (v17 << 3) + 56);
                v17 = v17 + 1;
            } while (v18 == 0);
            v19 = v17;
            v20 = (v19 << 6) - (uint32_t)clz64(-v18 & v18) + 63;
            v7 = v20 > v4 ? 0xffffffff : v20;
        }
    L_b10:
        *(uint32_u *)&local_68[40] = v7;
        if ((uint8_t)sub_144eb1010(local_68, v7) != 0) break;
        if ((uint8_t)sub_144eb1250(v3, v7) == 0) break;
    }
    return (void *)sub_144f3f250(local_68);
}

uint64_t sub_144f3f250(struct s_144f3f250_0 *a1)
{
    uint32_t v1;
    struct s_144eb1250_0 *v2;

    v2 = (struct s_144eb1250_0 *)a1->f0x8_64;
    v1 = a1->f0x28_32;
    if (__builtin_expect(!!((uint8_t)sub_144eb1250(v2, v1) != 0), 0)) {
        return sub_144eb1270(a1->f0x0_64, v2, v1);
    }
    return (uint64_t)&g_148fe3e90;
}

uint64_t sub_144f3f2a0(struct s_144f3f2a0_0 *a1, uint8_t a2)
{
    if (__builtin_expect(!!(a2 != 3), 0)) {
        if (a2 != 2) {
            return sub_1400b2f20(0);
        }
        return sub_1400b2f20(a1 == NULL ? (uint32_t)0 : 0x1f588389);
    }
    if (a1 == NULL) {
        return sub_1400b2f20(0);
    }
    return sub_1400b2f20(a1->f0x20c_32);
}

uint64_t sub_144f3f2e0(struct s_144f3f2e0_0 *a1, uint8_t a2)
{
    uint32_t v1, v5;
    struct s_144f3f2e0_32 *v2;
    struct s_144f3f2e0_33 *v3;
    void *v4, *v7;
    struct s_144f3f2e0_35 *v6;
    struct s_144f3f2e0_36 *v8;
    uint64_t v9;
    struct s_144f3f2e0_34 *v10;
    uint8_t local_38[16];

    v1 = a1->f0x9c_32;
    v2 = (struct s_144f3f2e0_32 *)sub_144f3a1d0(v1);
    v3 = (struct s_144f3f2e0_33 *)sub_1450e1520(v1);
    if (__builtin_expect(!!(v2 == NULL || v3 == NULL), 0)) {
        return 0;
    }
    v4 = (void *)sub_144f3f430(v2->f0x1420_64, v2->f0x14c0_32);
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        return VCALL(v4, 26)(v4);
    }
    v5 = a1->f0x9c_32;
    if ((uint8_t)sub_144f47580(v5, 0, 0) != 0) {
        v6 = (struct s_144f3f2e0_35 *)v3->f0x88_64;
        if (v6 != NULL) {
            return v6->f0x20_64;
        }
        return 0;
    }
    if ((uint8_t)sub_144f474e0(v5, 0) != 0) {
        v6 = (struct s_144f3f2e0_35 *)v3->f0x88_64;
        if (v6 != NULL) {
            return v6->f0x20_64;
        }
        return 0;
    }
    if (a2 != 0) {
        v7 = (void *)v2 + 5136;
        *(uint128_t *)local_38 = *(uint128_u *)sub_140fba6c0(v7, 0);
        if (*(uint64_u *)local_38 == 0 || *(uint64_u *)&local_38[8] == 0) {
            *(uint128_t *)local_38 = *(uint128_u *)sub_140fba6c0(v7, 1);
            if (*(uint64_u *)local_38 == 0 || *(uint64_u *)&local_38[8] == 0) goto L_b6;
        }
        v8 = (struct s_144f3f2e0_36 *)sub_140c59a30(v5, local_38);
        if (v8 != NULL) {
            v9 = v8->f0x78_64;
            if (v9 != 0) {
                return v9;
            }
        }
    }
L_b6:
    v10 = (struct s_144f3f2e0_34 *)v3->f0x90_64;
    if (v10 != NULL) {
        v9 = v10->f0x20_64;
        if (v9 != 0) {
            return v9;
        }
    }
    v6 = (struct s_144f3f2e0_35 *)v3->f0x88_64;
    if (v6 != NULL) {
        v9 = v6->f0x20_64;
    } else {
        v9 = 0;
    }
    return v9;
}
