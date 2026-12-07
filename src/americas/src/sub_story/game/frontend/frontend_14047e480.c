#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14047e480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140096510.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14047ec40.h"
#include "americas/src/sub_story/game/network/network_14079e350.h"
#include "americas/src/sub_story/game/control/INPUT.h"
#include "americas/src/sub_story/game/camera/camera_141b713d0.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"
#include "americas/src/sub_story/game/control/control_1422d4c90.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fd1e0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/physics/physics_144fbd300.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/text/text_145268520.h"
#include "americas/src/sub_story/game/text/text_145268570.h"
#include "americas/src/sub_story/game/peds/peds_14526a080.h"
#include "americas/src/sub_story/game/camera/camera_1452d2920.h"
#include "americas/src/sub_story/game/peds/peds_1452e2fd0.h"

void sub_14047e480(struct s_14047e480_0 *a1, struct s_14047e480_1 *a2, uint32_t a3)
{
    int8_t v1;
    uint8_t v2, v9;
    bool v3;
    uint64_t v4, v13, v14;
    struct s_14047e480_32 *v5, *v17;
    uint32_t v6, v8, v15, v16;
    int32_t v7, v11;
    uint16_t v10;
    void *v12;
    uint8_t local_48[3];
    uint32_t local_44;

    v1 = a1->f0xc7c_8;
    v2 = a1->f0xc7d_8;
    v3 = v1 < 0;
    if (!(((v1 > -1) & v2) == 1)) {
        v4 = (uint32_t)-(int32_t)v3;
    } else {
        v4 = sub_1422d4f30(a1->f0xc5c_32);
    }
    a2->f0x20_32 = v4;
    a2->f0x24_32 = (int8_t)(v2 << 6) >> 7;
    a2->f0x28_32 = a1->f0xc70_32;
    sub_14047e690(sub_14047e670(a1), a2);
    a2->f0x0_64 = a1->f0xbd0_64;
    v5 = (struct s_14047e480_32 *)a1->f0xc40_64;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v5, 0))(v5, 0xbec4a148)   != 0), 0)) {
            v6 = 1;
            goto L_b4;
        }
    }
    v7 = a1->f0x40_32;
    if (v7 >= 1) {
        v6 = v7;
    L_b4:
        v8 = 0;
        do {
            sub_1452e2fd0(a1, local_48, v8);
            v9 = *(uint8_t *)&local_48[2];
            if (v9 == 0) goto continue_b8;
            v10 = *(uint16_u *)local_48;
            if (v10 == 0) goto continue_b8;
            v11 = a2->f0x84_32;
            a2->f0x84_32 = v11 + 1;
            v12 = (void *)a2 + ((int64_t)v11 << 2);
            *(uint8_t *)(v12 + 110) = v9;
            *(uint16_u *)(v12 + 108) = v10;
            *(uint8_t *)(v12 + 111) = 0;
            if (a1->f0xbf8_32 != 0x7fffffff) goto continue_b8;
            if (a1->f0xc04_8 == 1) {
                v13 = a1->f0xc00_32;
                v14 = (uint32_t)(v13 + sub_142233c70() + 1);
            } else {
                v15 = a1->f0xcb4_32;
                sub_140bb77e0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, &local_44, v10, v9);
                v14 = sub_14047ec40(local_44, v15);
            }
            a1->f0xbf8_32 = v14;
        continue_b8:
            v16 = v8 + 1;
            v8 = v16;
        } while (v6 != v8);
    }
    sub_14047e9c0(a1, a2, a3);
    a2->f0x90_8 = a2->f0x90_8 & 0xfe;
    if (__builtin_expect(!!((uint8_t)sub_145268570(a1->f0xc18_8, a1->f0xc19_8) == 0), 1)) {
        v17 = (struct s_14047e480_32 *)a1->f0xc40_64;
        if (__builtin_expect(!!(v17 == NULL), 1)) {
            a1->f0x124_8 = a1->f0x124_8 & 0xfd;
            return;
        }
        if ((uint8_t)sub_145268570(v17->f0x10_8, v17->f0x11_8) == 0) {
            a1->f0x124_8 = a1->f0x124_8 & 0xfd;
            return;
        }
    }
    if ((a1->f0xc7d_8 & 8) == 0) {
        a1->f0x124_8 = a1->f0x124_8 & 0xfd;
        return;
    }
    a2->f0x30_8 = a2->f0x30_8 | 0x20;
    a1->f0x124_8 = a1->f0x124_8 & 0xfd;
    return;
}

void *sub_14047e670(struct s_14047e670_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0xc40_64;
    return (void *)(v1 != 0 ? v1 : (uint64_t)a1 + 3080);
}

void sub_14047e690(struct s_14047e690_0 *a1, struct s_14047e690_1 *a2)
{
    int64_t v1, v3;
    uint8_t v2, v4;
    uint128_t v5;
    uint32_t local_2c;

    v1 = a1->f0x8_64 + 244;
    *(uint8_t *)v1 = *(uint8_t *)v1 & 0xfd;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 9))(a1)   == 0), 0)) {
        v2 = 0;
    } else {
        v2 = (uint8_t)sub_14047e850(a1->f0x8_64);
    }
    v3 = sub_145268570(a1->f0x10_8, a1->f0x11_8);
    v4 = (a2->f0x30_8 & 0xef) | (((uint8_t)v3 | v2) << 4);
    a2->f0x30_8 = v4;
    a2->f0x30_8 = (v4 & 0xf7) | ((uint8_t)sub_145268520(a1->f0x11_8) << 3);
    sub_144ec8b40();
    sub_14047e790(sub_14047e780(), &local_2c, 0x41dd2eaf);
    a2->f0x2c_32 = local_2c;
    ((uint64_t (*)(FD_ANYARGS))sub_14047e7d0)(a1,   &v5);
    a2->f0x10_32 = v5;
    VCALL(a1, 10)(a1, a2);
    if (__builtin_expect(!!((uint8_t)sub_144fbd300(*(uint64_u *)(a1->f0x8_64 + 144), 60) != 0), 0)) {
        a2->f0x10_32 = 0x3f800000;
    }
    sub_14047e900(a1, a2, v2); return;
}

void *sub_14047e780(void)
{
    return *(ptr_u *)&g_1474f8af0;
}

int8_t sub_14047e790(struct s_1422fd830_0 *a1, void *a2, uint32_t a3)
{
    *(uint32_u *)a2 = 0xffffffff;
    return sub_1422fd830(a1, a3, a2);
}

void sub_14047e7b0(struct s_14047e7b0_0 *a1, struct s_14047e7b0_1 *a2)
{
    uint8_t v1;

    if (__builtin_expect(!!(a1->f0x20_32 == 2), 0)) {
        v1 = a2->f0x30_8;
        a2->f0x30_8 = (v1 & 0xf7) | ((v1 >> 1) & 8);
    }
    return;
}

uint64_t sub_14047e7d0(struct s_14047e7d0_0 *a1)
{
    uint64_t v1;

    v1 = sub_144fbd300(*(uint64_u *)(a1->f0x8_64 + 144), 31);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return v1;
    }
    return VCALL(a1, 4)(a1, 31);
}

float sub_14047e810(struct s_14047e810_0 *a1)
{
    return as_f32(a1->f0x14_32);
}

uint64_t sub_14047e820(struct s_14047e820_0 *a1)
{
    return sub_14047e830(*(uint32_u *)&g_1474f73cc, a1->f0x14_32);
}

uint128_t sub_14047e830(int32_t a1, uint128_t a2)
{
    if (!(0.0f > as_f32((uint32_t)a2))) {
        return sub_14526a080((uint32_t)a1, a2);
    }
    return 0xbf800000;
}

int32_t sub_14047e850(struct s_14047e850_0 *a1)
{
    uint32_t v1;
    int64_t v2;
    void *v3;
    uint64_t v4;
    uint64_t local_40;

    if (__builtin_expect(!!((a1->f0xf4_8 & 4) == 0 && (a1->f0x90_64 & 0x40000000000001) == 1), 1)) {
        return 0;
    }
    if ((int32_t)a1->f0x10_32 < 1) {
        return 0;
    }
    v1 = *(uint32_u *)&g_14a9b3f50;
    v2 = 0;
    do {
        v3 = (void *)a1 + (v2 << 2);
        sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, &local_40, *(uint16_u *)v3, *(uint8_t *)(v3 + 2));
        v4 = sub_1452d2920(sub_14501bc50(local_40), 0, 0.5f, v1);
        if ((uint8_t)v4 != 0) {
            return v4;
        }
        v2 = v2 + 1;
    } while (v2 < (int32_t)a1->f0x10_32);
    return v4;
}

void sub_14047e900(struct s_14047e900_0 *a1, struct s_14047e900_1 *a2, uint8_t a3)
{
    uint8_t v1, v2, v5, v6, v7;
    struct s_14047e900_32 *v3;
    int32_t v4, v10, v12;
    uint32_t v8, v9;
    uint64_t v11;

    a2->f0x1c_16 = 0;
    v1 = a2->f0x30_8;
    v2 = v1;
    if (__builtin_expect(!!((v1 & 0x20) != 0), 1)) {
        a2->f0x1c_16 = 4095;
        return;
    }
    if ((v1 & 0x18) == 0) {
        return;
    }
    v3 = (struct s_14047e900_32 *)a1->f0x8_64;
    v4 = v3->f0x10_32;
    if (v4 < 1) {
        v5 = 1;
        v6 = 1;
    } else {
        v7 = a3 ^ 1;
        v8 = 0;
        v9 = 0;
        v10 = v4;
        do {
            if ((!(((uint32_t)*(uint8_t *)((void *)a1 + (v8 >> 3) + 16) >> (v8 & 7)) & 1) & v7) == 0) {
                v11 = (uint64_t)a2 + (v8 >> 2) + 28;
                *(uint8_t *)v11 = *(uint8_t *)v11 | (uint8_t)((uint32_t)1 << ((uint8_t)v9 & 6));
                v10 = v3->f0x10_32;
            }
            v12 = v8 + 1;
            v9 = v9 + 2;
            v8 = v12;
        } while ((int32_t)v8 < v10);
        v2 = a2->f0x30_8;
        v5 = a2->f0x1c_8 == 0;
        v6 = a2->f0x1d_8 == 0;
    }
    if ((v2 & 8) == 0 || v5 == 0 || v6 == 0) {
        return;
    }
    a2->f0x1c_16 = 4095;
    return;
}

void sub_14047e9c0(struct s_14047e9c0_0 *a1, struct s_14047e9c0_1 *a2, uint32_t a3)
{
    uint32_t v1, v9, v10;
    uint8_t v2;
    bool v3;
    uint64_t v4, v5, v6, v8;
    void *v7;

    v1 = a1->f0xc48_32;
    if (__builtin_expect(!!(a3 != 0 && v1 != 0 && v1 != a3), 0)) {
        v2 = a1->f0xb8f_8;
        v3 = v2 < 0;
        if ((v3 ? (uint32_t)(uint8_t)v2 & 0x7f : (uint32_t)a1->f0xb88_16) != 0) {
            v4 = a1->f0xb80_64;
            sub_14079e350((void *)a2 + 56, v3 ? (uint64_t)&a1->f0xb80_64 : (v4 != 0 ? v4 : (uint64_t)&g_14678d1bb));
            v5 = 3008;
            v6 = 3023;
            goto L_b4;
        }
    }
    sub_14047eb00((void *)a2 + 56, sub_140096510(a1));
    v5 = 2992;
    v6 = 3007;
L_b4:
    v7 = (void *)a1 + v5;
    v8 = *(uint64_u *)v7;
    sub_14079e350((void *)a2 + 72, *(int8_t *)((void *)a1 + v6) < 0 ? (uint64_t)v7 : (v8 != 0 ? v8 : (uint64_t)&g_14678d1bb));
    a2->f0x30_8 = (a2->f0x30_8 & 0xfd) | (uint8_t)((a1->f0xc0_64 & 0x40000000000001) != 1 ? (uint32_t)((uint8_t)(a1->f0xc8_32 >> 9) & 2) : 2);
    sub_14047eb00((void *)a2 + 88, (void *)a1 + 2920);
    if (v1 != a3 && (a1->f0xc60_8 & 2) == 0) {
        v9 = a1->f0xbf8_32;
        v10 = (uint32_t)sub_142233c60() + v9;
    } else {
        v10 = a1->f0xbf8_32;
    }
    a2->f0x88_32 = v10;
    return;
}
