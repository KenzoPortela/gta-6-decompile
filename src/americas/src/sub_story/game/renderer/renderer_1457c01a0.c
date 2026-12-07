#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457c01a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/system/system_14034c3d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b590.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e80b0.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/scene/scene_140acb390.h"
#include "americas/src/sub_story/game/scene/scene_140c42200.h"
#include "americas/src/sub_story/game/task/ai_140c45a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8c650.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/task/ai_14109fbd0.h"
#include "americas/src/sub_story/game/audio/audio_1410e1170.h"
#include "americas/src/sub_story/game/peds/peds_14130c490.h"
#include "americas/src/sub_story/game/renderer/renderer_141602400.h"
#include "americas/src/sub_story/game/renderer/renderer_141781930.h"
#include "americas/src/sub_story/game/renderer/renderer_141783c50.h"
#include "americas/src/sub_story/game/renderer/renderer_141783cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141783f50.h"
#include "americas/src/sub_story/game/scene/scene_1418eca10.h"
#include "americas/src/sub_story/game/renderer/renderer_141991b20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac7570.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf6130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143126ac0.h"
#include "americas/src/sub_story/game/physics/physics_144db7790.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/network/network_145229b60.h"
#include "americas/src/sub_story/game/task/ai_1452fe1d0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145ac2440.h"
#include "americas/src/sub_story/game/scene/scene_145b11e20.h"

int32_t sub_1457c01a0(struct class_1466c03b0 *a1, struct s_1457c01a0_1 *a2)
{
    struct s_1457c01a0_33 *v1;
    uint32_t v2;
    struct s_1457c01a0_34 *v3;
    uint64_t v4;
    int32_t v5;

    sub_144ecf9d0(a1);
    sub_140acb390(sub_144eb3550(*(uint32_u *)(a1->f0x10_64 + 156)));
    sub_141782610(a2, 0.0);
    v1 = (struct s_1457c01a0_33 *)sub_140c45dd0(a2);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = 0;
        sub_144ecf9b0();
        return v2;
    }
    if ((a1->f0x545_8 & 8) == 0) {
        if ((uint8_t)sub_1453e5f20(a1, 519) == 0) {
            v2 = 0;
            sub_144ecf9b0();
            return v2;
        }
        a1->f0x558_64 = v1->f0x278_64;
        sub_1457c0450((void *)v1 + 72, v1);
        a1->f0x545_8 = a1->f0x545_8 | 8;
    }
    if (a1->f0x54c_32 == 0) {
        a1->f0x54c_32 = *(uint32_u *)&g_14abbef40;
    }
    if (__builtin_expect(!!(!(180.0f >= a1->f0xd4_f32)), 0)) {
        v2 = 1;
    } else if ((uint8_t)sub_14130c8b0(a2) != 0) {
        v3 = (struct s_1457c01a0_34 *)v1->f0x250_64;
        if (v3 == NULL) {
            v4 = 2;
        } else {
            v5 = v1->f0x264_32;
            if (__builtin_expect(!!(v5 < 0 || v5 >= v3->f0x10_16 || v3->f0x8_64 == 0), 0)) {
                v4 = 7;
            } else {
                v4 = 1;
            }
        }
        sub_14546c910(a1, v4);
        v2 = 0;
    } else {
        sub_141782800(a1, a2->f0x9c_32);
        v2 = 0;
    }
    sub_144ecf9b0();
    return v2;
}

void sub_1457c02d0(struct class_1466c03b0 *a1, struct s_1457c06d0_2 *a2)
{
    uint8_t local_98[120];

    a1->f0x544_32 = (a1->f0x544_32 & 0xfffffffa) | 4;
    *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_98[64] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(v256_u *)&local_98[80] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_98[112] = 0x100000000;
    *(uint32_u *)&local_98[72] = 0x3fff;
    sub_1457c06d0(a1, local_98, a2);
    sub_1410e2e00((void *)a1 + 656, local_98);
    return;
}

void sub_1457c0390(struct class_1466c03b0 *a1, struct s_1457c0390_1 *a2)
{
    uint32_t v1, v3;
    struct s_140c8c650_0 *v2;
    struct s_141ac7570_0 *v4;
    uint128_t v5;

    v1 = a2->f0x9c_32;
    v2 = (struct s_140c8c650_0 *)sub_144eb34d0(v1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_140c8c650(v2, 0, 0xffffffff, 0xffffffff, 1, 0, 1);
        v3 = a2->f0x9c_32;
    } else {
        v3 = v1;
    }
    v4 = (struct s_141ac7570_0 *)sub_141782080(v3);
    if (v4 != NULL) {
        sub_141ac7570(v4);
    }
    sub_1417825f0(a1);
    ((__regs_t (*)(FD_ANYARGS))sub_141602400)(a2,   &v5);
    a1->f0x564_32 = v5;
    a1->f0x59c_8 = 0;
    a1->f0x544_32 = ((uint32_t)((a2->f0xe8_32 & 0x380000) == 0x180000) << 13) | (a1->f0x544_32 & 0xffffdfff);
    return;
}

void sub_1457c0450(struct s_1457c0450_0 *a1, struct s_143126b20_1 *a2)
{
    a1->f0x228_64 = a1->f0x230_64;
    if (a1->f0x208_64 == 0) {
        sub_145ac2440(a1, a2); return;
    }
    a1->f0x218_32 = a1->f0x21c_32;
    sub_145ac2440(a1, a2); return;
}

void sub_1457c0480(struct class_1466c03b0 *a1, struct s_1457c0480_1 *a2)
{
    uint32_t v1, v5;
    struct s_1457c0480_32 *v2;
    struct s_1457c0480_33 *v3;
    struct s_1457c0480_34 *v4;
    uint8_t local_4d;
    uint32_t local_4c;
    uint8_t local_48[8];
    uint128_t local_38;

    sub_144ecf9d0(a1);
    v1 = a2->f0x9c_32;
    v2 = (struct s_1457c0480_32 *)sub_140830a60(v1);
    if (v2 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v2->f0x28_8) == 0), 0)) {
            sub_144ecf9b0(); return;
        }
    }
    v3 = (struct s_1457c0480_33 *)sub_144e2a320(v1);
    if (v3 != NULL && (v3->f0x15_8 & 2) != 0) {
        sub_144ecf9b0(); return;
    }
    if ((uint8_t)sub_144db7790() != 0) {
        v4 = (struct s_1457c0480_34 *)sub_140e942d0(a2);
        if (v4 != NULL) {
            sub_1457c09a0(v4);
            a1->f0x574_32 = *(uint32_u *)v4->f0x88_64;
            a1->f0x578_8 = v4->f0x19b_8;
            *(uint32_u *)local_48 = 0;
            local_4c = 0;
            sub_141783c50(v4, local_48, &local_4c, &local_4d);
            v5 = local_4c;
            if (__builtin_expect(!!(v5 != 0), 0)) {
                a1->f0x5d0_32 = *(uint32_u *)local_48;
                a1->f0x5d4_32 = v5;
                if (local_4d != 1) {
                    sub_14546c910(a1, 1);
                    sub_144ecf9b0(); return;
                }
                a1->f0x546_8 = a1->f0x546_8 | 8;
                sub_14546c910(a1, 1);
                sub_144ecf9b0(); return;
            }
        }
    }
    local_38 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_38, local_48);
    if ((uint8_t)sub_14522b360(*(uint64_u *)&g_14a9e88c0, *(uint32_u *)local_48, *(uint32_u *)&local_48[4]) == 0) {
        sub_144ecf9b0(); return;
    }
    sub_14546c910(a1, 1);
    sub_144ecf9b0(); return;
}

void sub_1457c05a0(struct class_1466c03b0 *a1, struct s_1457c05a0_1 *a2)
{
    struct s_1457c05a0_33 *v1;
    uint64_t v2;
    void *v3;
    uint32_t v4;
    uint8_t local_38[32];

    sub_141991b20(*(uint64_u *)&g_14ab56e30, a2);
    v1 = (struct s_1457c05a0_33 *)sub_144e24670(a2->f0x9c_32);
    if (v1 != NULL) {
        sub_14038b5b0(v1->f0x700_64);
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
        v1->f0xe88_32 = 2048;
    }
    a1->f0x548_64 = 0;
    a1->f0x550_64 = 0x7f7fffff;
    a1->f0x558_64 = 0;
    sub_14109fbd0((void *)a1 + 656, a2);
    a1->f0x536_8 = a1->f0x536_8 | 4;
    v2 = sub_140c45dd0(a2);
    if (v2 != 0) {
        v3 = (void *)(v2 + 12);
        *(uint8_t *)v3 = *(uint8_t *)v3 | 2;
        if ((*(uint8_t *)(v2 + 692) & 1) != 0) {
            v4 = a1->f0x140_32;
            if (!((v4 >> 10) & 1)) {
                a1->f0x140_32 = v4 | 0x400;
            }
        }
    }
    sub_1418ed0a0(local_38, a2, 0xffffffff);
    ((void (*)(FD_ANYARGS))sub_141783cb0)(local_38, (void *)a1 + 1472, 255);
    return;
}

void sub_1457c06d0(struct class_1466c03b0 *a1, struct s_1457c06d0_1 *a2, struct s_1457c06d0_2 *a3)
{
    uint64_t rbp;
    uint32_t v1;
    uint64_t v2;
    void *v3, *v7, *v8, *v9, *v10;
    struct s_1457c06d0_33 *v4;
    struct s_1457c06d0_34 *v5;
    uint32_t v6;
    struct s_1457c06d0_35 *v11;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (rbp & 0xffffffffffffff00) | (uint8_t)(((a1->f0x544_32 & 0x10) | (a1->f0x140_32 & 0x400)) != 0);
    v2 = sub_1457c08a0(a1, a3);
    local_48 = *(uint128_t *)((void *)a3 + 112);
    sub_144dc3790(&local_48, &local_58);
    *(uint128_t *)a2 = local_58;
    a1->f0x544_8 = a1->f0x544_8 & 0x7f;
    sub_1452fe1d0(a1, &local_58);
    v3 = (void *)a2 + 16;
    *(uint128_t *)v3 = local_58;
    v4 = (struct s_1457c06d0_33 *)sub_140c45dd0(a3);
    if (v4 != NULL) {
        v5 = (struct s_1457c06d0_34 *)v4->f0x250_64;
        if (v5 != NULL) {
            v6 = v4->f0x264_32;
            if (v6 >= 0 && v6 < v5->f0x10_16) {
                v7 = (void *)v5->f0x8_64;
                if (v7 != NULL) {
                    v8 = v7 + (uint64_t)(uint32_t)v6 * 48;
                    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v8)) & 7) != 0), 0)) {
                        a1->f0x544_8 = a1->f0x544_8 | 0x80;
                        *(uint128_t *)v3 = *(uint128_t *)v8;
                        goto L_b8;
                    }
                }
            }
            v9 = (void *)v4->f0x278_64;
            if (v9 != NULL) {
                a1->f0x544_8 = a1->f0x544_8 | 0x80;
                v10 = v9 + 16;
                *(uint128_t *)v3 = *(uint128_t *)v10;
            }
        }
    }
L_b8:
    VCALL(a3, 142)(a3, &local_58, v1);
    *(uint128_t *)((void *)a2 + 32) = local_58;
    sub_144e40a00(sub_1450bb780(a3->f0x9c_32), &local_58);
    *(uint128_t *)((void *)a2 + 48) = local_58;
    v11 = (struct s_1457c06d0_35 *)sub_144e24670(a3->f0x9c_32);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    a2->f0x48_32 = v11->f0xe88_32;
    a2->f0x40_64 = (uint32_t)v2;
    a1->f0x548_32 = *(uint32_u *)&g_14abbef40 + 1000;
    return;
}

uint64_t sub_1457c08a0(struct class_1466c03b0 *a1, void *a2)
{
    struct s_1457c08a0_32 *v1;
    uint64_t v2;
    uint8_t v3;
    uint32_t v4, v5;

    v1 = (struct s_1457c08a0_32 *)sub_140c45dd0(a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0x20000000;
    } else {
        v3 = ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)((void *)a1 + 528))) & 7) == 0) & (v1->f0x250_64 == 0);
        v4 = a1->f0x544_32;
        v5 = v3 != 0 ? (uint32_t)0x2000000a : 0x20000000;
        a1->f0x544_32 = ((uint32_t)v3 << 8) | (v4 & 0xfffffeff);
        v2 = (uint32_t)((uint64_t (*)(FD_ANYARGS))sub_1457c0930)(a1->f0x140_32, (uint8_t)v4)   | v5;
    }
    return v2;
}

uint64_t sub_1457c0930(uint32_t a1)
{
    return (((a1 << 10) & 0x20000) | ((a1 >> 14) & 0x80)) + ((uint64_t)((a1 >> 9) & 1) << 2);
}

void sub_1457c0960(struct class_1466c03b0 *a1, struct s_1457c0960_1 *a2)
{
    struct s_145b11e20_0 *v1;

    a1->f0x545_8 = a1->f0x545_8 & 0xfb;
    sub_141781eb0(a1, a2);
    v1 = (struct s_145b11e20_0 *)sub_141782080(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_141783f50(v1, 4); return;
}

void sub_1457c09a0(struct s_1457c09a0_0 *a1)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint64_t v3, v4;

    v1 = a1->f0xd0_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        a1->f0xd4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0xd8_64;
    v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
    v4 = 0;
    for (;;) {
        v5 = v2 + v4;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v5)), 0)) {
            *(uint8_t *)v5 = 128;
        }
        v6 = v5 + 1;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v6)), 0)) {
            *(uint8_t *)v6 = 128;
        }
        v7 = v5 + 2;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v7)), 0)) {
            *(uint8_t *)v7 = 128;
        }
        v8 = v5 + 3;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v8)), 0)) {
            *(uint8_t *)v8 = 128;
        }
        v9 = v5 + 4;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v9)), 0)) {
            *(uint8_t *)v9 = 128;
        }
        v10 = v5 + 5;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v10)), 0)) {
            *(uint8_t *)v10 = 128;
        }
        v11 = v5 + 6;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v11)), 0)) {
            *(uint8_t *)v11 = 128;
        }
        v12 = v5 + 7;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v12)), 0)) {
            *(uint8_t *)v12 = 128;
        }
        v13 = v5 + 8;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v13)), 0)) {
            *(uint8_t *)v13 = 128;
        }
        v14 = v5 + 9;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v14)), 0)) {
            *(uint8_t *)v14 = 128;
        }
        v15 = v5 + 10;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v15)), 0)) {
            *(uint8_t *)v15 = 128;
        }
        v16 = v5 + 11;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v16)), 0)) {
            *(uint8_t *)v16 = 128;
        }
        v17 = v5 + 12;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v17)), 0)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = v5 + 13;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v18)), 0)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = v5 + 14;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v19)), 0)) {
            *(uint8_t *)v19 = 128;
        }
        v20 = v5 + 15;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v20)), 0)) {
            *(uint8_t *)v20 = 128;
        }
        v4 = v4 + 144;
        if (v3 == v4) break;
    }
    a1->f0xd4_32 = 0;
    return;
}
