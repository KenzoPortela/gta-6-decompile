#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140005360.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/audio/audio_140126df0.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/script/script_140194660.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/peds/peds_1401a0620.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_14023cb90.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_14024fd90.h"
#include "americas/src/sub_story/game/peds/peds_14024ff90.h"
#include "americas/src/sub_story/game/peds/peds_140250010.h"
#include "americas/src/sub_story/game/peds/peds_1402503c0.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f7c0.h"
#include "americas/src/sub_story/game/scene/scene_140344d10.h"
#include "americas/src/sub_story/game/animation/animation_14036c0a0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/scene/scene_1404b0230.h"
#include "americas/src/sub_story/game/system/system_140518660.h"
#include "americas/src/sub_story/game/scene/scene_14053a0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140607730.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/network/network_140685f00.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd5e0.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/audio/audio_14087a2d0.h"
#include "americas/src/sub_story/game/scene/scene_14095d0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/streaming/streaming_140c64ca0.h"
#include "americas/src/sub_story/game/audio/audio_140d86060.h"
#include "americas/src/sub_story/game/peds/peds_140dc4160.h"
#include "americas/src/sub_story/game/peds/peds_140dc4530.h"
#include "americas/src/sub_story/game/peds/peds_140dc46b0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14147b8a0.h"
#include "americas/src/sub_story/game/system/system_141662ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417876c0.h"
#include "americas/src/sub_story/game/script/script_14183bf00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ef00.h"
#include "americas/src/sub_story/game/peds/peds_141abd610.h"
#include "americas/src/sub_story/game/animation/animation_141db2940.h"
#include "americas/src/sub_story/game/animation/animation_141f67f30.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffca90.h"
#include "americas/src/sub_story/game/animation/animation_1422252c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256e610.h"
#include "americas/src/sub_story/game/animation/animation_143136030.h"
#include "americas/src/sub_story/game/animation/animation_143136060.h"
#include "americas/src/sub_story/game/animation/animation_143136090.h"
#include "americas/src/sub_story/game/animation/animation_1431360c0.h"
#include "americas/src/sub_story/game/animation/animation_1431360f0.h"
#include "americas/src/sub_story/game/animation/animation_1431419c0.h"
#include "americas/src/sub_story/game/physics/physics_1431419e0.h"
#include "americas/src/sub_story/game/animation/animation_143146020.h"
#include "americas/src/sub_story/game/animation/animation_143146250.h"
#include "americas/src/sub_story/game/animation/animation_14314faa0.h"
#include "americas/src/sub_story/game/animation/animation_1431a4c10.h"
#include "americas/src/sub_story/game/network/network_143ed15b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1440506d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144880d60.h"
#include "americas/src/sub_story/game/physics/physics_14488ec40.h"
#include "americas/src/sub_story/game/renderer/renderer_14488f1e0.h"
#include "americas/src/sub_story/game/physics/physics_144892980.h"
#include "americas/src/sub_story/game/audio/audio_144c4a480.h"
#include "americas/src/sub_story/game/camera/camera_144c53ac0.h"
#include "americas/src/sub_story/game/camera/camera_144c61980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da2850.h"
#include "americas/src/sub_story/game/peds/peds_144da28d0.h"
#include "americas/src/sub_story/game/network/network_144da40e0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144da7400.h"
#include "americas/src/sub_story/game/task/ai_144dd79e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7b020.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7b8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"
#include "americas/src/sub_story/game/renderer/renderer_144f399e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47bd0.h"
#include "americas/src/sub_story/game/physics/physics_144f60410.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/peds/peds_144f89e80.h"
#include "americas/src/sub_story/game/camera/camera_144f89f80.h"
#include "americas/src/sub_story/game/frontend/frontend_144fab310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/frontend/frontend_145013b00.h"
#include "americas/src/sub_story/game/animation/animation_14503f490.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9ce0.h"
#include "americas/src/sub_story/game/audio/audio_1451028e0.h"
#include "americas/src/sub_story/game/audio/audio_1451028f0.h"
#include "americas/src/sub_story/game/audio/audio_145103c10.h"
#include "americas/src/sub_story/game/camera/camera_145159970.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b8f70.h"
#include "americas/src/sub_story/game/network/network_1452cb890.h"
#include "americas/src/sub_story/game/renderer/renderer_1452ff150.h"
#include "americas/src/sub_story/game/scene/scene_14534b590.h"
#include "americas/src/sub_story/game/control/control_145356660.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/audio/audio_145359980.h"
#include "americas/src/sub_story/game/audio/audio_145359990.h"
#include "americas/src/sub_story/game/script/script_1453d5d80.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1456ac1c0.h"
#include "americas/src/sub_story/game/peds/peds_1456ac1e0.h"
#include "americas/src/sub_story/game/peds/peds_1456ac200.h"
#include "americas/src/sub_story/game/peds/peds_1456ac220.h"
#include "americas/src/sub_story/game/peds/peds_1456ac240.h"
#include "americas/src/sub_story/game/peds/peds_1456ac2a0.h"
#include "americas/src/sub_story/game/peds/peds_1456ac360.h"
#include "americas/src/sub_story/game/peds/peds_1456ac4d0.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/peds/peds_145f36250.h"

uint64_t sub_1450f85a0(struct s_1450f85a0_0 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x60_64;
    if (v1 == (uint64_t)sub_1450f85f0) {
        v2 = ((int8_t (*)(FD_ANYARGS))sub_1450f85f0)(a1, 240);
    } else if (v1 == (uint64_t)sub_1450f90d0) {
        v2 = ((int8_t (*)(FD_ANYARGS))sub_1450f90d0)(a1, 208);
    } else {
        if (v1 != (uint64_t)sub_14023ce40) {
            return ((fn_t)v1)(a1, sub_14023ce40);
        }
        v2 = ((int8_t (*)(FD_ANYARGS))sub_14023ce40)(a1, 64);
    }
    return (v2 & 0xffffffffffffff00) | 1;
}

int8_t sub_1450f85f0(struct s_1450f85f0_0 *a1)
{
    int64_t v1, v3, v4, v7, v11, v13, v15, v18;
    void *v2, *v16;
    struct s_1450f85f0_39 *v5;
    struct s_1450f85f0_35 *v6;
    struct s_1450f85f0_36 *v8;
    uint32_t v9, v10, v12, v14, v17;
    struct s_1450f85f0_37 *v19;
    uint64_t local_258;
    uint8_t local_250[16];
    uint8_t local_240[512];

    sub_144fab4b0(0x100000);
    v1 = ((uint64_t (*)(FD_ANYARGS))sub_144dd79e0)(0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = *(uint64_u *)v2 + 5120;
        v4 = *(uint64_u *)v3;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v5 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint64_u *)v3 = v1;
            v6 = (struct s_1450f85f0_35 *)a1->f0x40_64;
            if (v5->f0x8_8 == 0) {
                sub_1455db994();
            }
        } else {
            *(uint64_u *)v3 = v1;
            v6 = (struct s_1450f85f0_35 *)a1->f0x40_64;
        }
    } else {
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5120;
        v4 = *(uint64_u *)v3;
        *(uint64_u *)v3 = v1;
        v6 = (struct s_1450f85f0_35 *)a1->f0x40_64;
    }
    v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4072;
    *(ptr_u *)v7 = v6;
    ((struct class_1463cddf0 *)((struct class_1463cddf0 *)v6->f0x80_64))->vf4(((struct s_140141810_42 *)(v6)), (uint64_t)(0));
    v8 = (struct s_1450f85f0_36 *)a1->f0x38_64;
    if (v8 != NULL) {
        sub_1450f88c0(v8, __noarg);
        *(ptr_u *)&local_250[8] = local_240;
        *(uint64_u *)local_250 = 64;
        sub_144fd9dd0(&local_258, sub_14023cb90());
        v9 = v8->f0x894_32;
        if (__builtin_expect(!!(*(uint32_u *)local_250 < v9), 0)) {
            sub_14024ff90(((struct s_140003fc0_0 *)(local_250)), v9);
        }
        sub_144fd9d80(local_258);
        v10 = v8->f0x894_32;
        if (__builtin_expect(!!(v10 != 0), 0)) {
            v11 = 0;
            v12 = v10;
            for (;;) {
                v13 = *(uint64_u *)(v8->f0x898_64 + (v11 << 3));
                if (__builtin_expect(!!(v13 != 0), 0)) {
                    v14 = *(uint32_u *)&local_250[4];
                    if (__builtin_expect(!!(v14 == *(uint32_u *)local_250), 0)) {
                        sub_14024ff90(((struct s_140003fc0_0 *)(local_250)), (v14 > 1 ? v14 >> 1 : 1) + v14);
                        v15 = *(uint32_u *)&local_250[4];
                    } else {
                        v15 = v14;
                    }
                    v16 = *(ptr_u *)&local_250[8];
                    *(uint32_u *)&local_250[4] = v15 + 1;
                    *(uint64_u *)(((char *)(v16)) + ((uint64_t)(uint32_t)v15 << 3)) = v13 + 2064;
                    v12 = v8->f0x894_32;
                }
                v11 = v11 + 1;
                if (v11 >= v12) break;
            }
        }
        v17 = *(uint32_u *)&local_250[4];
        if (v17 != 0) {
            sub_144da40e0(((void *)(*(uint64_u *)&local_250[8])), v17);
        }
        *(uint32_u *)&local_250[4] = 0;
        v18 = *(uint64_u *)&local_250[8];
        if (__builtin_expect(!!((uint64_t)local_240 != v18 && v18 != 0), 1)) {
            sub_144d9c130(v18);
        }
    }
    sub_1450f88a0();
    sub_144da28d0(0x100000);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v19 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint64_u *)v7 = 0;
        if (v19->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint64_u *)v7 = 0;
    }
    *(uint64_u *)v3 = v4;
    return 1;
}

uint64_t sub_1450f88a0(void)
{
    return ((uint64_t)(sub_144da2850()));
}

uint64_t class_1463cddf0::vf4(struct s_140141810_42 *a2, uint64_t x1)
{
    return ((uint64_t (*)(FD_ANYARGS))sub_144da7430)(this, a2, 0);
}

void sub_1450f88c0(struct s_1450f88c0_0 *a1, uint32_t a2)
{
    uint8_t v1;
    uint32_t v2, v5, v8, v10, v11, v13, v14;
    void *v3;
    uint64_t v4, v7;
    struct s_1450f88c0_33 *v6;
    struct s_1450f88c0_32 *v9;
    bool v12;

    v1 = a1->f0x48_32;
    sub_1450f8980(a1, a2);
    v2 = a1->f0x894_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return;
    }
    v3 = (void *)a1->f0x898_64;
    if ((v1 & 1) != 0) {
        v4 = 0;
        v5 = v2;
        for (;;) {
            v6 = ((struct s_140101200_32 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
            if (v6 != NULL) {
                v5 = a1->f0x894_32;
                v6->f0x48_8 = v6->f0x48_8 | 1;
            }
            v4 = v4 + 1;
            if (__builtin_expect(!!(v4 >= v5), 1)) {
                return;
            }
        }
    }
    v7 = 0;
    v8 = v2;
    for (;;) {
        v9 = ((struct s_1450f88c0_32 *)(*(ptr_u *)(((char *)(v3)) + (v7 << 3))));
        if (v9 != NULL && v9->f0xe63_8 == 1) {
            v10 = v9->f0xe48_32;
            if (v10 != (uint32_t)sub_145228e90(v9->f0x497_8)) {
                v11 = v9->f0xe40_32;
                v12 = v11 == 25;
                if (__builtin_expect(!!(v11 < 26), 0)) {
                    if (v12) {
                        v13 = 0x40000;
                        v9->f0x48_32 = v9->f0x48_32 | v13;
                        v8 = a1->f0x894_32;
                    }
                } else {
                    v14 = 1;
                    v9->f0x48_32 = v9->f0x48_32 | v14;
                    v8 = a1->f0x894_32;
                }
            }
        }
        v7 = v7 + 1;
        if (v7 >= v8) break;
    }
    return;
}

void sub_1450f8980(struct s_1450f8980_0 *a1, uint64_t a2)
{
    uint32_t v1;

    v1 = a1->f0x48_32;
    if (((((uint8_t)v1 & 1) == 0) | (*(uint32_u *)&g_14ab5cde0 != 2)) == 0) {
        a1->f0x48_32 = v1 & 0xfffffffe;
        return;
    }
    if ((v1 >> 18) & 1) {
        a1->f0x48_32 = v1 & 0xfffbffff;
        sub_145013b60(a1); return;
    }
    sub_1450f89c0(a1, (a2 & 0xffffffffffffff00) | 1); return;
}

void sub_1450f89c0(struct s_1450f89c0_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v5, v9, v10, v13;
    uint8_t v2, v3, v7, v11, v14;
    uint64_t v6;
    struct s_1450f89c0_32 *v8;
    int32_t v12, v15;

    sub_1450fcf40(1);
    sub_1450f8c10(a1);
    a1->f0x468_32 = 0;
    a1->f0x494_8 = a1->f0x494_8 & 0xe7;
    a1->f0xbf4_32 = 0;
    a1->f0x4c0_32 = 1;
    v1 = a1->f0x48_32;
    if (__builtin_expect(!!((uint8_t)sub_145228e20(((struct s_14023d040_32 *)(a1->f0x8_64)), v1) != 0), 0)) {
        sub_14024a970(a1, 0);
        v2 = a1->f0x48_32;
    } else {
        v2 = v1;
    }
    if (__builtin_expect(!!((v2 & 0x20) != 0), 0)) {
        sub_1431419e0(a1, 0);
    }
    sub_1450f8e60(a1);
    v3 = *(uint8_t *)&g_14ab5cdb1;
    if (__builtin_expect(!!((a1->f0x497_8 & 8) != 0), 0)) {
        v4 = a1->f0x440_32;
        if (a1->f0x43c_32 != v4 && v4 != 0) {
            sub_1450f8ce0(a1, v4, 3);
            sub_1450f8ce0(a1, a1->f0x43c_32, 0);
        }
    }
    v5 = a1->f0x80_64;
    v6 = 0;
    for (;;) {
        v7 = a1->f0x494_8;
        if (__builtin_expect(!!((v7 & 0x10) != 0), 0)) {
            a1->f0x494_8 = v7 & 0xef;
            sub_1450f8c10(a1);
            for (;;) {
                v8 = (struct s_1450f89c0_32 *)a1->f0xb50_64;
                if (v8 == NULL) break;
                a1->f0xb50_64 = v8->f0x20_64;
                v8->f0x20_64 = 0;
                v8->f0x31_8 = 0;
                v8->f0x8a_8 = v8->f0x8a_8 & 0xfb;
            }
        }
        a1->f0x497_8 = a1->f0x497_8 & 0xf7;
        v9 = a1->f0x43c_32;
        a1->f0x440_32 = v9;
        a1->f0x496_8 = a1->f0x496_8 | 1;
        sub_1450f8ce0(a1, v9, 1);
        if ((a1->f0x494_8 & 0x10) != 0) {
            sub_1450f8ce0(a1, a1->f0x43c_32, 2);
        }
        a1->f0x496_8 = a1->f0x496_8 & 0xfe;
        v10 = a1->f0x440_32;
        if (a1->f0x43c_32 != v10) {
            sub_1450f8ce0(a1, v10, 3);
            sub_1450f8ce0(a1, a1->f0x43c_32, 0);
        }
        v11 = a1->f0x497_8;
        if ((v5 >> 17) & 1) {
            v12 = a1->f0x43c_32;
            v13 = v12;
            v14 = ((int32_t)a1->f0x440_32 < 6) | (v12 < 6);
        } else if ((uint8_t)a2 == 0) {
            v15 = a1->f0x43c_32;
            v13 = v15;
            v14 = v15 < 3;
        } else {
            v13 = a1->f0x43c_32;
            v14 = (a1->f0x494_8 & 0x10) == 0;
        }
        if (((((v11 & 0x40) >> 6) | v3) & v14 & (a1->f0x440_32 != v13) & ((uint32_t)v6 < 99)) != 0) {
            v6 = (uint32_t)(v6 + 1);
        } else {
            break;
        }
    }
    sub_1450f9670(((struct s_140685fc0_0 *)(a1)));
    sub_1450fcf40(0); return;
}

uint64_t sub_1450f8c10(struct s_1450f8c10_0 *a1)
{
    struct s_1450f8c10_32 *v1;
    struct s_1450f8c10_33 *v2;
    uint64_t v3;

    a1->f0x38_64 = 0;
    v1 = (struct s_1450f8c10_32 *)a1->f0x18_64;
    while (v1 != NULL) {
        a1->f0x18_64 = v1->f0x18_64;
        v1->f0x18_64 = 0;
        v1->f0x40_8 = 0;
        v1 = (struct s_1450f8c10_32 *)a1->f0x18_64;
    }
    for (;;) {
        v2 = (struct s_1450f8c10_33 *)a1->f0x28_64;
        if (v2 == NULL) break;
        a1->f0x28_64 = v2->f0x18_64;
        v2->f0x18_64 = 0;
        v2->f0x30_8 = 0;
    }
    sub_1450f8cc0(a1, 0);
    sub_1450f8cc0(a1, 1);
    v3 = sub_1450f8cc0(a1, 2);
    a1->f0x888_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 2168) = 0;
    a1->f0x49_8 = a1->f0x49_8 & 0x7f;
    a1->f0x928_64 = 0;
    a1->f0x930_32 = 0;
    return v3;
}

uint64_t sub_1450f8cc0(void *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = (uint64_t)a2 << 5;
    *(uint32_u *)(((char *)(a1)) + v1 + 2228) = 0;
    return v1;
}

__regs_t sub_1450f8ce0(struct s_1450f8ce0_0 *a1, int32_t a2, uint64_t a3)
{
    uint64_t r9;
    uint128_t xmm0;
    uint64_t r10;
    uint64_t r11;
    uint64_t rax;
    int32_t v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9;

    if (a2 < 0) {
        return __regs(  rax,   xmm0);
    }
    v1 = a2 - 1;
    if (__builtin_expect(!!(v1 > 9), 0)) {
        return __regs(  rax,   xmm0);
    }
    switch ((uint64_t)v1) {
    case 0:
        if ((uint32_t)a3 != 1) {
            rax = (uint64_t)g_14675542c;
            return __regs(  rax,   xmm0);
        }
        if (a1->f0x5c_32 != 0 || (a1->f0x494_8 & 1) != 0) {
            return __tailcall(sub_14023cbb0(((struct class_1463cd830 *)(a1)), 2));
        }
        rax = (uint64_t)g_14675542c;
        break;
    case 1:
        if ((uint32_t)a3 == 1) {
            return __tailcall(sub_14023cba0(((struct class_1463cd830 *)(a1))));
        }
        if ((uint32_t)a3 == 0) {
            return __tailcall(sub_140243930(a1));
        }
        if ((uint32_t)a3 == 3) {
            return __tailcall(sub_14023d920(a1));
        }
        rax = (uint64_t)g_14675542c;
        break;
    case 2:
        if ((uint32_t)a3 == 1) {
            return __tailcall(sub_14023ce20(a1));
        }
        rax = (uint64_t)g_14675542c;
        break;
    case 3:
        if ((uint32_t)a3 == 1) {
            return __tailcall(sub_14023d070(a1));
        }
        if ((uint32_t)a3 == 2) {
            return __tailcall(sub_14023d520(((struct class_1463cd830 *)(a1))));
        }
        if ((uint32_t)a3 == 0) {
            return __tailcall(sub_14023d7c0(a1));
        }
        rax = (uint64_t)g_14675542c;
        break;
    case 4:
        if ((uint32_t)a3 == 1) {
            return __tailcall(sub_1402443d0(a1));
        }
        if ((uint32_t)a3 == 2) {
            return __tailcall(sub_14023cbe0(a1));
        }
        if ((uint32_t)a3 == 0) {
            return __tailcall(sub_14023d4e0(a1));
        }
        rax = (uint64_t)g_14675542c;
        break;
    case 5:
        v2 = (uint32_t)a3;
        v3 = *(int32_u *)(g_146755484 + (v2 << 2)) + (uint64_t)g_146755484;
        switch (v2) {
        case 0:
            return __tailcall(((void (*)(FD_ANYARGS))sub_140249490)(a1, 132));
        case 1:
            return __tailcall(((__regs_t (*)(FD_ANYARGS))sub_1450f9b00)(a1, 132));
        case 2:
            return __tailcall(((uint64_t (*)(FD_ANYARGS))sub_1450f9250)(a1, g_146755484));
        case 3:
            return __tailcall(((void (*)(FD_ANYARGS))sub_14023d8e0)(a1, g_146755484));
        default:
            __indirect_jump(__undef64(),   v3,   a1,   g_146755484,   a3,   r9,   r10,   r11);
        }
        break;
    case 6:
        v4 = (uint32_t)a3;
        v5 = *(int32_u *)(g_146755474 + (v4 << 2)) + (uint64_t)g_146755474;
        switch (v4) {
        case 0:
            return __tailcall(((void (*)(FD_ANYARGS))sub_140250010)(a1, 116));
        case 1:
            return __tailcall(((__regs_t (*)(FD_ANYARGS))sub_1456ac360)(a1, g_146755474));
        case 2:
            return __tailcall(((__regs_t (*)(FD_ANYARGS))sub_1456ac2a0)(a1, 116));
        case 3:
            return __tailcall(((void (*)(FD_ANYARGS))sub_1402503c0)(a1, 116));
        default:
            __indirect_jump(__undef64(),   v5,   a1,   g_146755474,   a3,   r9,   r10,   r11);
        }
        break;
    case 7:
        v6 = (uint32_t)a3;
        v7 = *(int32_u *)(g_146755464 + (v6 << 2)) + (uint64_t)g_146755464;
        switch (v6) {
        case 0:
            return __tailcall(((void (*)(FD_ANYARGS))sub_14024a620)(a1, 100));
        case 1:
            return __tailcall(((__regs_t (*)(FD_ANYARGS))sub_14024d7c0)(a1, 100));
        case 2:
            return __tailcall(((__regs_t (*)(FD_ANYARGS))sub_14024ae30)(a1, 100));
        case 3:
            return __tailcall(((void (*)(FD_ANYARGS))sub_14024b620)(a1, 100));
        default:
            __indirect_jump(__undef64(),   v7,   a1,   g_146755464,   a3,   r9,   r10,   r11);
        }
        break;
    case 8:
        v8 = (uint32_t)a3;
        v9 = *(int32_u *)(g_146755454 + (v8 << 2)) + (uint64_t)g_146755454;
        switch (v8) {
        case 0:
            return __tailcall(((void (*)(FD_ANYARGS))sub_14024c940)(a1, 84));
        case 1:
            return __tailcall(((void (*)(FD_ANYARGS))sub_14024a040)(a1, 84));
        case 2:
            return __tailcall(((void (*)(FD_ANYARGS))sub_140242950)(a1, 84));
        case 3:
            return __tailcall(((void (*)(FD_ANYARGS))sub_140245290)(a1, 84));
        default:
            __indirect_jump(__undef64(),   v9,   a1,   g_146755454,   a3,   r9,   r10,   r11);
        }
        break;
    case 9:
        if ((uint32_t)a3 == 1) {
            return __tailcall(sub_14023d650(a1));
        }
        if ((uint32_t)a3 == 0) {
            return __tailcall(sub_14023d750(a1));
        }
        rax = (uint64_t)g_14675542c;
        break;
    default:
        __unreachable();
    }
    return __regs(  rax,   xmm0);
}

void sub_1450f8e60(struct s_1450f8e60_0 *a1)
{
    uint32_t v1, v2, v3, v4, v11;
    void *v5, *v8, *v13, *v14;
    uint64_t v6, v7, v10, v15;
    uint8_t v9, v12;

    a1->f0x496_8 = a1->f0x496_8 & 0x7f;
    v1 = a1->f0x48_32;
    if ((v1 >> 8) & 1) {
        sub_14023d830(a1);
        v2 = a1->f0x48_32 & 0xfffffeff;
        a1->f0x48_32 = v2;
        v3 = v2;
    } else {
        v3 = v1;
    }
    a1->f0x4c_32 = a1->f0x4c_32 & 0xffffbbf7;
    v4 = a1->f0xb94_32;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = (void *)a1->f0xb98_64;
        v6 = (uint64_t)v4 << 3;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(((char *)(v5)) + v7);
            VCALL(v8, 41)(v8, a1);
            v7 = v7 + 8;
        } while (v6 != v7);
        v3 = a1->f0x48_32;
    }
    a1->f0x48_32 = v3 & 0xffffffef;
    if (__builtin_expect(!!(((uint8_t)v3 & 8) != 0), 0)) {
        sub_1431458f0(a1);
        a1->f0x48_32 = (a1->f0x48_32 & 0xffffffe7) | 0x10;
    }
    if ((int32_t)a1->f0x43c_32 <= 5) {
        sub_1450fb3b0(a1, 0);
    }
    sub_1450f8fd0(((struct s_1450f8fd0_0 *)(((char *)((void *)a1)) + 3648)), a1->f0x497_8);
    if (a1->f0x43c_32 == 10) {
        v9 = 0;
    } else {
        v10 = sub_1450f9000(a1);
        v9 = (uint8_t)v10 ^ 1;
    }
    if ((uint8_t)sub_144f89f80(a1) != 0) {
        sub_14023cbc0(a1, 10);
    } else {
        v11 = a1->f0xb1c_32;
        if (v11 != 0) {
            v12 = v9 | (v11 < (uint32_t)sub_145228e90(a1->f0x497_8));
        } else {
            v12 = v9;
        }
        if (v12 != 0) {
            sub_14023cbc0(a1, 10);
        } else if ((a1->f0x495_8 & 1) != 0) {
            if (__builtin_expect(!!(a1->f0x43c_32 - 2 <= 3), 1)) {
                sub_14023cbc0(a1, 10);
            }
        }
    }
    if ((a1->f0xb28_8 & 4) != 0) {
        v13 = ((char *)((void *)a1)) + 2848;
        for (;;) {
            v14 = *(ptr_u *)v13;
            v15 = VCALL(v14, 1)(v14);
            v13 = ((char *)(v14)) + 8;
            if ((uint32_t)v15 == 2) break;
        }
    }
    return;
}

int32_t sub_1450f8fd0(struct s_1450f8fd0_0 *a1, uint8_t a2)
{
    uint64_t v1;

    v1 = sub_145228e90(a2);
    a1->f0x4_32 = v1;
    a1->f0x20_16 = 0;
    a1->f0x22_8 = 0;
    a1->f0x24_8 = a1->f0x24_8 & 0xf8;
    return v1;
}

int32_t sub_1450f9000(struct s_1450f9000_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v5;
    struct s_1450f9000_32 *v2;
    struct s_1450f9000_33 *v3;
    void *v4, *v7, *v9, *v10;
    uint64_t v6, v8, v11;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((a1->f0x84_8 & 2) != 0), 1)) {
        return v1;
    }
    v2 = (struct s_1450f9000_32 *)a1->f0x8_64;
    if (v2 == NULL) {
        return v1;
    }
    v3 = (struct s_1450f9000_33 *)v2->f0x8_64;
    if (v3 == NULL) {
        return v1;
    }
    v4 = (void *)v3->f0x8_64;
    v5 = v3->f0x4_32;
    if (__builtin_expect(!!(v5 == 0), 0)) {
        v6 = 0;
        v7 = v4;
    } else {
        v8 = (uint64_t)v5 << 3;
        v9 = ((char *)(v4)) + v8;
        v10 = ((char *)((void *)a1)) + 1936;
        for (;;) {
            v11 = *(uint64_u *)v4;
            if (v11 != 0) {
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)a1->f0x7a8_64))(v10, v11, a1->f0x788_64)   == 0) break;
            }
            if (v8 == 8) {
                v4 = v9;
                break;
            }
            v4 = ((char *)(v4)) + 8;
            v8 = v8 - 8;
        }
        v6 = v3->f0x4_32;
        v7 = v4;
        v4 = (void *)v3->f0x8_64;
    }
    if ((uint64_t)v7 != (uint64_t)v4 + (v6 << 3) && (((uint64_t)v7 - (uint64_t)v4) & 0x7fffffff8) != 0x7fffffff8) {
        v1 = 0;
    }
    return v1;
}

int8_t sub_1450f90d0(struct s_1450f90d0_0 *a1)
{
    int64_t v1, v3, v4, v8;
    void *v2, *v7;
    struct s_1450f90d0_35 *v5;
    struct s_1450f90d0_38 *v6;
    struct s_1450f90d0_36 *v9;

    v1 = sub_144dd79e0();
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = *(uint64_u *)v2 + 5120;
        v4 = *(uint64_u *)v3;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 0)) {
            v5 = (struct s_1450f90d0_35 *)a1->f0x48_64;
            *(uint64_u *)v3 = v1;
        } else {
            sub_1455db994();
            v6 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint64_u *)v3 = v1;
            v5 = (struct s_1450f90d0_35 *)a1->f0x48_64;
            if (v6->f0x8_8 == 0) {
                sub_1455db994();
            }
        }
    } else {
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5120;
        v4 = *(uint64_u *)v3;
        *(uint64_u *)v3 = v1;
        v5 = (struct s_1450f90d0_35 *)a1->f0x48_64;
    }
    v7 = (void *)*(uint64_t __seg_gs *)0x58;
    v8 = *(uint64_u *)v7 + 4072;
    *(ptr_u *)v8 = v5;
    ((struct class_1463cddf0 *)((struct class_1463cddf0 *)v5->f0x80_64))->vf4(((struct s_140141810_42 *)(v5)), (uint64_t)(0));
    sub_144fab4b0(0x100000);
    sub_1450f9240(((struct s_14023cc30_0 *)(a1->f0x38_64)), a1->f0x40_32, __noarg, __noarg);
    sub_144da28d0(0x100000);
    sub_1450f88a0();
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v9 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint64_u *)v8 = 0;
        if (v9->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint64_u *)v8 = 0;
    }
    *(uint64_u *)v3 = v4;
    return 1;
}

void sub_1450f9240(struct s_14023cc30_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    sub_14023cc30(a1, a2, a3, a4); return;
}

uint64_t sub_1450f9250(struct s_1450f9250_0 *a1)
{
    uint32_t v1, v3;
    uint8_t v2, v5, v6;
    struct s_1450f9250_32 *v4;
    uint64_t v7;
    struct s_1450f9250_35 *v8;
    struct s_1450f9250_33 *v9;
    struct s_1450f9250_34 *v10;
    uint64_t local_20;

    a1->f0x934_f32 = a1->f0x934_f32 + a1->f0x468_f32;
    v1 = a1->f0x4c0_32;
    if (((uint8_t)v1 & 4) != 0) {
        sub_1431451e0(a1, a1->f0xb18_8);
        v2 = a1->f0x4c0_32;
    } else {
        v2 = v1;
    }
    if ((v2 & 8) != 0) {
        sub_1400053d0(((struct class_1463cd830 *)(a1)));
    }
    v3 = a1->f0x7ec_32;
    a1->f0x460_32 = a1->f0x784_32;
    a1->f0x47c_32 = v3;
    sub_1450f9470(a1, v3);
    sub_1450f9410(a1);
    if ((a1->f0x495_8 & 4) != 0) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14023cbb0)(((struct class_1463cd830 *)(a1)), 8)));
    }
    v4 = (struct s_1450f9250_32 *)a1->f0x8_64;
    if (v4 == NULL || (int8_t)v4->f0x158_8 >= 0) {
        v5 = a1->f0x497_8;
        v6 = v5 >> 2;
        a1->f0x497_8 = v5 | 4;
    } else {
        v7 = sub_143145270();
        sub_144eda870(&local_20, (uint32_t)v7, 0);
        v8 = (struct s_1450f9250_35 *)local_20;
        if (v8 == NULL) {
            v6 = 1;
        } else if (v8->f0x43c_32 == 10) {
            v6 = 1;
        } else {
            v6 = a1->f0x7fd_8 ^ 1;
        }
    }
    if ((v6 & 1) != 0) {
        if (a1->f0x7fd_8 != 0 || (a1->f0x495_8 & 1) != 0) {
            sub_14023cbb0(((struct class_1463cd830 *)(a1)), 10);
        }
    }
    if ((a1->f0x83_8 & 0x10) == 0) {
        a1->f0x4b_8 = a1->f0x4b_8 & 0xfd;
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1450f9550)(a1, 1)));
    }
    if (a1->f0x50_8 != 1) {
        a1->f0x4b_8 = a1->f0x4b_8 & 0xfd;
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1450f9550)(a1, 1)));
    }
    if ((uint8_t)sub_143142dd0(((struct s_143142dd0_0 *)(a1))) != 0) {
        a1->f0x4b_8 = a1->f0x4b_8 & 0xfd;
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1450f9550)(a1, 1)));
    }
    a1->f0x52_8 = 1;
    if ((a1->f0x83_8 & 0x20) == 0) {
        a1->f0x4b_8 = a1->f0x4b_8 & 0xfd;
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1450f9550)(a1, 1)));
    }
    v9 = ((struct s_143146250_32 *)(((char *)((void *)a1)) + 2848));
    if (__builtin_expect(!!((a1->f0xb28_8 & 4) == 0), 0)) {
        sub_1456ac4d0(v9, a1);
    }
    for (;;) {
        v10 = (struct s_1450f9250_34 *)v9->f0x0_64;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v10, 1))(v10)   != 2) {
            v9 = ((struct s_143146250_32 *)(((char *)((void *)v10)) + 8));
        } else {
            break;
        }
    }
    sub_1431453c0(v10);
    a1->f0x4b_8 = a1->f0x4b_8 & 0xfd;
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1450f9550)(a1, 1)));
}

void sub_1450f9410(void *a1)
{
    void *v1, *v2;
    struct s_1450f9410_32 *v3;

    v1 = ((char *)(a1)) + 1175;
    if (__builtin_expect(!!((*(uint8_t *)v1 & 0x10) == 0 || (*(uint8_t *)(((char *)(a1)) + 2856) & 4) == 0), 1)) {
        return;
    }
    v2 = ((char *)(a1)) + 2848;
    for (;;) {
        v3 = ((struct s_1400535c0_34 *)(*(ptr_u *)v2));
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3)   != 2) {
            v2 = ((char *)((void *)v3)) + 8;
        } else {
            break;
        }
    }
    if ((uint8_t)sub_143142c70(((struct s_140003730_35 *)(v3))) != 0) {
        *(uint8_t *)v1 = *(uint8_t *)v1 & 0xef;
    }
    return;
}

void sub_1450f9470(struct s_1450f9470_0 *a1, uint128_t a2)
{
    void *v1;
    struct s_1450f9470_32 *v2;
    uint64_t v3;
    float v4, v5;
    uint8_t local_3c[13];

    if (__builtin_expect(!!((a1->f0xb28_8 & 4) == 0), 1)) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 2848;
    for (;;) {
        v2 = ((struct s_1401b9610_34 *)(*(ptr_u *)v1));
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2)   != 2) {
            v1 = ((char *)((void *)v2)) + 8;
        } else {
            break;
        }
    }
    if ((a1->f0x497_8 & 0x10) == 0) {
        return;
    }
    if ((uint8_t)sub_143145250(v2->f0x10_32, v2->f0x18_32) == 0) {
        return;
    }
    sub_143142e10(((struct class_1463cd830 *)(a1)), ((struct s_143142e10_1 *)(local_3c)), a1->f0x9a8_32);
    v3 = a1->f0x90_64;
    if (v3 != 0) {
        if ((uint8_t)sub_1422252c0(v3, ((struct s_1402443d0_38 *)(a1->f0x98_64))) != 0) {
            if (*(uint8_t *)&local_3c[12] != 1) {
                v4 = 0.0f;
                v5 = *(float_u *)&local_3c[4] - v4;
                sub_140518880(a1, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v5 < as_f32((uint32_t)a2)), a2, (uint128_t)as_u32(f32_min_x86(a1->f0x480_f32, v5))), 0, 1);
                return;
            }
        }
    }
    v4 = 0.1f;
    v5 = *(float_u *)&local_3c[4] - v4;
    sub_140518880(a1, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v5 < as_f32((uint32_t)a2)), a2, (uint128_t)as_u32(f32_min_x86(a1->f0x480_f32, v5))), 0, 1);
    return;
}

void sub_1450f9550(void *a1, uint8_t a2)
{
    struct s_1450f9550_32 *v1;
    uint32_t v2, v4, v5, v6, v12;
    void *v3;
    uint64_t v7, v8, v9, v10;
    struct s_144e7b8c0_0 *v11;
    bool v13;
    uint8_t local_40[16];

    sub_145359990(sub_145359980(a1), ((struct s_1453599b0_0 *)(local_40)));
    v1 = ((struct s_140284c70_34 *)(*(ptr_u *)&local_40[8]));
    sub_14515ada0(((struct s_140004b40_0 *)(*(uint64_u *)local_40)));
    v3 = (void *)v1->f0x20_64;
    v2 = v1->f0x10_32;
    v4 = v2 << 4;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 272 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 272;
    v8 = (uint64_t)(v5 >> 4) * 272 + (uint8_t)(v5 << 4);
    if (v8 == v7) {
        return;
    }
    v9 = v7 + 16;
    v10 = v8 + 16;
    do {
        v11 = ((struct s_144e7b820_0 *)(*(ptr_u *)(((char *)(v3)) + v10 + 8)));
        if (v11 != NULL) {
            sub_144e7b8c0(v11, 0, a2);
        }
        if (v5 == v4) {
            v12 = v4;
            goto continue_b15;
        }
        v12 = v5 + 1;
        for (;;) {
            v13 = v12 == v4;
            if (__builtin_expect(!!(v12 >= v4), 1)) {
                if (v13) {
                    v12 = v4;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v12 >> 4) * 272 + (v12 & 0xf)))) break;
            v12 = v12 + 1;
        }
    continue_b15:
        v10 = (uint64_t)(v12 >> 4) * 272 + (uint8_t)(v12 << 4) + 16;
        v5 = v12;
    } while (v10 != v9);
    return;
}

void sub_1450f9670(struct s_1450f9670_0 *a1)
{
    uint32_t v1, v2, v3, v7, v9, v10, v11, v16, v19, v20, v21, v23, v24;
    void *v4, *v8, *v22, *v25;
    struct s_1450f9670_35 *v5;
    uint64_t v6, v12, v13, v17;
    struct s_1450f9670_32 *v14;
    struct s_1450f9670_33 *v15;
    struct s_1450f9670_34 *v18;

    a1->f0x497_8 = a1->f0x497_8 & 0xf7;
    a1->f0x494_8 = a1->f0x494_8 | 8;
    if (__builtin_expect(!!(a1->f0x78_32 == 1), 0)) {
        if ((uint8_t)sub_14023d9c0(a1) != 0) {
            v1 = a1->f0x4c_32;
            if (__builtin_expect(!!(((uint8_t)v1 & 0x40) != 0), 0)) {
                if (__builtin_expect(!!((uint8_t)sub_141db2940(((struct s_14023cbc0_0 *)(a1))) == 0), 1)) {
                    v2 = v1;
                    v3 = 128;
                    goto L_b42;
                }
            }
            if (__builtin_expect(!!((int8_t)v1 < 0), 0)) {
                sub_14024b020(((struct s_14023cbc0_0 *)(a1)), 22, 0);
                v2 = a1->f0x4c_32;
                v3 = 0;
            } else {
                v2 = v1;
                v3 = 0;
            }
        L_b42:
            a1->f0x4c_32 = (v2 & 0xffffff7f) | v3;
        }
    }
    if ((a1->f0xb28_8 & 4) != 0) {
        v4 = ((char *)((void *)a1)) + 2848;
        for (;;) {
            v5 = ((struct s_1400535c0_34 *)(*(ptr_u *)v4));
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5)   != 2) {
                v4 = ((char *)((void *)v5)) + 8;
            } else {
                break;
            }
        }
        sub_14024e270(((struct class_1463cde88 *)(v5)));
    }
    if (__builtin_expect(!!(a1->f0x43c_32 == 10), 0)) {
        v6 = sub_145228e90(a1->f0x497_8);
        if (__builtin_expect(!!((uint32_t)v6 == a1->f0xad8_32), 0)) {
            v7 = a1->f0x4d0_32;
            v9 = v7 << 4;
            v8 = (void *)a1->f0x4e0_64;
            if (__builtin_expect(!!(v9 == 0), 0)) {
                v10 = 0;
            } else {
                v10 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)(v10 >> 4) * 272 + (v10 & 0xf)))) break;
                    v11 = v10 + 1;
                    if (v9 == v11) {
                        v10 = v9;
                        break;
                    }
                    v10 = v11;
                }
            }
            v12 = (uint8_t)(v10 << 4);
            v13 = (uint64_t)(v10 >> 4) * 272 + v12;
            if (v13 != (uint64_t)(v7 & 0xfffffff) * 272) {
                v14 = ((struct s_1450f9670_32 *)(((char *)(v8)) + (v13 + 16)));
                do {
                    v15 = (struct s_1450f9670_33 *)v14->f0x8_64;
                    if (__builtin_expect(!!(v15 != NULL), 0)) {
                        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v15, 18))(v15, v12, v13)   != 0 && (v15->f0x6c_8 & 8) == 0), 1)) {
                            v16 = v15->f0x110_32;
                            v17 = (uint64_t)v16 & 0x1ffff;
                            if (v17 != 0x1ffff) {
                                v18 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
                                if (v18 != NULL) {
                                    v19 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
                                    if (((v19 >> 17) & 0x3ff) == v16 >> 22 && (v20 = v18->f0x30_32, (v19 & v20) == v20) && v18->f0x0_64 != 0) {
                                        sub_140246160(((struct s_140246160_0 *)(a1)), ((struct s_140246160_1 *)(v15)));
                                    }
                                }
                            }
                        }
                    }
                    if (v10 == v9) {
                        v21 = v9;
                        goto continue_b28;
                    }
                    v21 = v10 + 1;
                    for (;;) {
                        if (v21 >= v9) {
                            if (__builtin_expect(!!(v21 == v9), 1)) {
                                v21 = v9;
                                break;
                            }
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)(v21 >> 4) * 272 + (v21 & 0xf)))) break;
                        v21 = v21 + 1;
                    }
                continue_b28:
                    v13 = (v21 & 0xf) << 4;
                    v12 = (uint64_t)(a1->f0x4d0_32 & 0xfffffff) * 272 + a1->f0x4e0_64;
                    v22 = ((char *)(v8)) + (uint64_t)(v21 >> 4) * 272 + v13;
                    v14 = ((struct s_1450f9670_32 *)(((char *)(v22)) + 16));
                    v10 = v21;
                } while ((uint64_t)v22 != v12);
            }
        }
    }
    if ((uint8_t)sub_144f89e80(((struct s_14023cbc0_0 *)(a1)), 0) != 0) {
        sub_145013f10(a1, 0);
    }
    if ((uint8_t)sub_144f89e80(((struct s_14023cbc0_0 *)(a1)), 1) != 0) {
        sub_145013f10(a1, 1);
    }
    if ((uint8_t)sub_144f89e80(((struct s_14023cbc0_0 *)(a1)), 8) != 0) {
        sub_145013f10(a1, 8);
    }
    sub_1450f99d0(((struct s_140006c10_32 *)(((char *)((void *)a1)) + 3648)), a1);
    v23 = a1->f0x48_32;
    if ((v23 >> 29) & 1) {
        sub_14023ce10(((struct s_14023cff0_1 *)(a1)));
        v24 = a1->f0x48_32 & 0xdfffffff;
    } else {
        v24 = v23;
    }
    a1->f0x48_32 = v24 & 0xefffffff;
    a1->f0x4c_8 = a1->f0x4c_8 & 0xbf;
    v25 = (void *)a1->f0xe70_64;
    if (__builtin_expect(!!(v25 != NULL), 0)) {
        VCALL(v25, 1)(v25); return;
    }
    return;
}

void sub_1450f99d0(struct s_1450f99e0_0 *a1, struct s_1450f99e0_1 *a2)
{
    sub_1450f99e0(a1, a2); return;
}

void sub_1450f99e0(struct s_1450f99e0_0 *a1, struct s_1450f99e0_1 *a2)
{
    int32_t v1, v2, v3, v6;
    uint32_t v4;
    uint64_t v5, v7;

    v1 = a2->f0x43c_32;
    v2 = v1 - 2;
    if (__builtin_expect(!!(v2 > 7), 1)) {
        a1->f0xc_32 = 0;
        return;
    }
    switch ((uint64_t)v2) {
    case 0:
        v3 = v1;
        break;
    case 1: case 5: case 6:
        a1->f0xc_32 = 0;
        return;
    case 2: case 3:
        if ((uint8_t)sub_1450fe3e0(((struct s_14023cbc0_0 *)(a2))) != 0 || (a2->f0x497_8 & 0x40) != 0) {
            a1->f0xc_32 = 0;
            return;
        }
        if (a2->f0x78_32 != 4) {
            v3 = 6;
        } else {
            if ((a2->f0x4c_8 & 2) != 0) {
                a1->f0xc_32 = 0;
                return;
            }
            v4 = a2->f0xe20_32;
            if (v4 == 7) {
                a1->f0xc_32 = 0;
                return;
            }
            if (v4 == -1 || v4 > 4) {
                v3 = 6;
            } else {
                v3 = v4 > 2 ? (uint32_t)10 : 20;
            }
        }
        break;
    case 4:
        v3 = 4;
        break;
    case 7:
        v3 = 30;
        break;
    default:
        __unreachable();
    }
    v5 = *(uint64_u *)&g_146df5b88;
    v6 = v3 < 10 ? v3 : 10;
    v7 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
    *(uint64_u *)&g_146df5b88 = v7;
    a1->f0xc_32 = (v6 >> 1) + v3 - f32_to_i32_trunc((float)(int32_t)v6 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v7 & 0x7fff));
    return;
}

__regs_t sub_1450f9b00(struct s_1450f9b00_0 *a1)
{
    uint64_t rbx;
    uint64_t v1, v3, v13, v22, v33, v34, v37, v38, v44, v45, v50, v55, v56, v69, v73, v81, v83, v84, v94,
        v95;
    uint128_t v2, v49, v76;
    float v4, v5, v6, v8, v19, v20, v39, v41, v42, v47, v48, v51, v52, v53, v54, v57, v58, v59, v60, v77;
    struct s_1450f9b00_0 *v7;
    uint8_t v9, v10, v11, v14, v15, v17, v24, v25, v29, v30, v31, v35, v46, v61, v63, v80, v86, v87;
    struct s_1450f9b00_32 *v12;
    struct s_1450f9b00_33 *v16, *v26, *v36;
    uint32_t v18, v21, v23, v28, v40, v64, v66, v67, v68, v72, v75, v88, v89, v91, v92, v93;
    void *v27, *v65, *v90, *v97, *v99;
    struct s_1450f9b00_36 *v32;
    struct s_1450f9b00_44 *v43;
    struct s_1450f9b00_37 *v62;
    struct s_1450f9b00_38 *v70;
    struct s_1450f9b00_39 *v71;
    struct s_143141a90_2 *v74;
    bool v78, v98;
    struct s_1450f9b00_34 *v79, *v82;
    struct s_1450f9b00_43 *v85;
    struct s_1450f9b00_35 *v96;
    uint8_t local_d1;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint8_t local_c0[16];
    uint8_t local_b0[53];

    local_d1 = 0;
    v1 = ((int8_t (*)(FD_ANYARGS))sub_1450fa850)(a1,   &v2);
    if ((uint8_t)v1 != 0) {
        return __regs(  v1,   v2);
    }
    if (!((a1->f0x495_8 & 4) != 0)) {
        if ((uint8_t)sub_1450fa790(a1) == 0) {
            local_d0 = 0;
            v4 = a1->f0x460_f32;
            local_c4 = as_u32(v4);
            if (__builtin_expect(!!((a1->f0x4a_8 & 2) != 0), 0)) {
                v5 = 0.0f;
                v6 = v4;
                v7 = a1;
            } else {
                sub_14023db00(((struct s_14023cbc0_0 *)(a1)), &local_d0, &local_c4);
                v5 = as_f32(local_d0);
                v4 = a1->f0x460_f32;
                v6 = as_f32(local_c4);
                rbx = (uint64_t)&local_c4;
                v7 = (struct s_1450f9b00_0 *)__clobbered_rcx;
            }
            a1->f0x478_f32 = v5 + a1->f0x478_f32;
            if (a1->f0x78_32 == 1) {
                v8 = a1->f0x480_f32;
                if (v8 - v4 > 2.0f) {
                    if (__builtin_expect(!!(2.0f >= v8 - v6), 0)) {
                        if ((uint8_t)sub_14024c3f0(((struct s_14023cbc0_0 *)(a1))) == 0) {
                            v7 = (struct s_1450f9b00_0 *)__clobbered_rcx;
                        } else {
                            a1->f0x496_8 = a1->f0x496_8 & 0xdf;
                            sub_14024fd90(a1, 17, 0);
                            v7 = (struct s_1450f9b00_0 *)__clobbered_rcx;
                        }
                    }
                }
            }
            if (1e-5f >= f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5)) {
                v9 = 0;
            } else if (a1->f0xb18_8 == 1) {
                if (__builtin_expect(!!(!(v5 > 0.0f)), 0)) {
                    v9 = 0;
                } else {
                    v10 = 0;
                    a1->f0xb18_8 = v10;
                    v9 = 1;
                }
            } else if (0.0f > v5) {
                v11 = 1;
                a1->f0xb18_8 = v11;
                v9 = 1;
            } else {
                v9 = 0;
            }
            v12 = (struct s_1450f9b00_32 *)a1->f0x4b8_64;
            if (v12 != NULL) {
                if (__builtin_expect(!!((v9 & (uint8_t)sub_144da4370(((uint64_t)v7 & 0xffffffffffffff00) | v12->f0xc0_8)) == 1), 0)) {
                    a1->f0xb18_8 = a1->f0xb18_8 ^ 1;
                }
                ((struct class_1465a74a0 *)(v12))->sub_1450fa760();
            }
            v13 = a1->f0x90_64;
            v14 = a1->f0xb18_8;
            v15 = a1->f0x438_8;
            v16 = (struct s_1450f9b00_33 *)a1->f0x98_64;
            v17 = v6 >= a1->f0x480_f32;
            v18 = a1->f0x48_32 & 0x12;
            ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)local_b0))->ctor_4(((struct s_14023cbc0_0 *)(a1)), __noarg, ((void *)(__noarg)));
            if (v13 != 0 && v18 != 18) {
                if ((v14 & 1) == 0 && (v15 & 1) == 0) {
                    sub_1450faa20(a1, &local_c4);
                    v19 = as_f32(local_c4);
                    v20 = a1->f0x480_f32;
                    v17 = v19 >= v20;
                    if (!(v19 >= v20)) {
                        v21 = 0;
                    } else {
                        v21 = a1->f0x9a8_32;
                    }
                    *(uint32_u *)&local_b0[32] = v21;
                    sub_14023da70(((struct s_14023da70_0 *)(((char *)((void *)a1)) + 144)), local_c0);
                    *(uint32_u *)&local_b0[36] = *(uint32_u *)local_c0;
                    sub_1450fbcd0(((struct s_14023da70_0 *)(((char *)((void *)a1)) + 144)), ((struct s_140001830_35 *)(local_b0)));
                    v6 = v19;
                    v13 = (uint64_t)local_c0;
                }
            }
            if (__builtin_expect(!!(a1->f0x90_64 == 0), 1)) {
                v22 = (uint64_t)&a1->f0x90_64;
            } else {
                v23 = a1->f0x4c_32;
                v24 = a1->f0x438_8;
                v25 = v24;
                if (__builtin_expect(!!(v24 == 1), 0)) {
                    v26 = (struct s_1450f9b00_33 *)a1->f0x98_64;
                    if (v26 != NULL) {
                        v27 = (void *)v26->f0x38_64;
                        if (v27 != NULL) {
                            v28 = *(uint32_u *)(VCALL(v27, 5)(v27)   + 104);
                            if (v28 == *(uint32_u *)(*(uint64_u *)&g_146de96b8 + 104)) {
                                a1->f0x438_8 = 0;
                                v29 = a1->f0x80_64;
                                if ((v29 & 0x10) != 0 && ((v29 & 4) != 0 || (int8_t)a1->f0x494_8 < 0 || (int32_t)a1->f0x43c_32 >= 6)) {
                                    v30 = a1->f0x495_8;
                                    if ((v30 & 8) != 0) {
                                        v22 = (uint64_t)&a1->f0x90_64;
                                        goto L_b24;
                                    }
                                    v31 = (v30 & 0x47) | 0x10;
                                } else {
                                    v31 = a1->f0x495_8 | 1;
                                }
                                a1->f0x495_8 = v31;
                                v22 = (uint64_t)&a1->f0x90_64;
                                goto L_b24;
                            }
                            v25 = a1->f0x438_8;
                        }
                    }
                    if ((v25 & 1) == 0) {
                        v22 = (uint64_t)&a1->f0x90_64;
                    } else {
                        *(uint64_u *)&local_c0[8] = a1->f0xb0_64;
                        sub_14023da70(((struct s_14023da70_0 *)(((char *)((void *)a1)) + 144)), &local_c8);
                        sub_14023e330(a1->f0x93c_32, ((void *)(a1->f0x940_64)), local_c0, local_c8, 0, 1, 0, 0);
                        v32 = ((struct s_140244da0_34 *)(*(ptr_u *)local_c0));
                        if (v32 != NULL) {
                            v33 = sub_145356660(((struct s_145356660_0 *)(v32)));
                            if ((a1->f0x85_8 & 4) != 0 && (int8_t)a1->f0x4d_8 >= 0) {
                                v34 = v32->f0x68_64;
                                v35 = (uint32_t)(v34 >> 33) & 1;
                                if ((((v15 ^ 1) | v35) & 1) == 0) {
                                    v32->f0x68_64 = v34 | 0x200000000;
                                    goto L_b144;
                                }
                                v33 = (v33 & 0xffffffffffffff00) | ((uint8_t)v33 & v35);
                            }
                            if ((uint8_t)v33 != 0) goto L_b69;
                        }
                    L_b144:
                        if (*(uint8_t *)&local_b0[52] == 0) goto L_b145;
                    L_b69:
                        a1->f0x438_8 = 0;
                        a1->f0x430_64 = 0;
                        v36 = (struct s_1450f9b00_33 *)a1->f0x98_64;
                        if (v36 == NULL) {
                            v37 = 0;
                        } else {
                            v37 = v36->f0x0_32;
                        }
                        v38 = *(uint64_u *)&local_c0[8];
                        if ((uint8_t)sub_140249360(((struct s_14003eee0_32 *)(a1->f0x90_64)), v37) != 0) {
                            a1->f0xe60_8 = 1;
                        }
                        if (v17 != 0) {
                            v39 = f32_max_x86(0.0f, v6 - a1->f0x480_f32);
                            local_d0 = as_u32(v39);
                            v5 = v39;
                        } else {
                            local_d0 = as_u32(v5);
                            if ((uint8_t)sub_14023ddb0(((struct s_14023cbc0_0 *)(a1))) != 0) {
                                a1->f0x4b_8 = a1->f0x4b_8 | 2;
                            }
                        }
                        v40 = a1->f0x468_32;
                        sub_14024ba00(((struct s_14023cbc0_0 *)(a1)), local_c8);
                        if (v38 == 0) {
                            v22 = (uint64_t)&a1->f0x90_64;
                        } else {
                            sub_14023e330(a1->f0x93c_32, ((void *)(a1->f0x940_64)), local_c0, a1->f0x9a8_32, 1, 0, 0, 0);
                            v41 = v5 + *(float_u *)(*(uint64_u *)local_c0 + 88);
                            v6 = v41;
                            local_c4 = as_u32(v41);
                            v42 = a1->f0x480_f32;
                            if (v41 >= v42 && v42 > 0.0f) {
                                a1->f0x497_8 = a1->f0x497_8 & 0xfb;
                            }
                            if (v17 == 0) {
                                v22 = (uint64_t)local_c0;
                            } else {
                                a1->f0x468_32 = v40;
                                v22 = (uint64_t)local_c0;
                            }
                        }
                    }
                } else {
                    v22 = (uint64_t)&a1->f0x90_64;
                }
            L_b24:
                if (((uint8_t)v23 & 0x10) == 0) {
                    v13 = v23;
                    goto L_b25;
                }
            L_b145:
                sub_14023e330(a1->f0x93c_32, ((void *)(a1->f0x940_64)), local_c0, a1->f0x9a8_32, 1, 0, 0, 0);
                v43 = ((struct s_14029c7e0_56 *)(*(ptr_u *)local_c0));
                if (v43 != NULL) {
                    v43->f0x69_8 = v43->f0x69_8 | 2;
                    a1->f0x497_8 = a1->f0x497_8 & 0xfb;
                }
                if (((~a1->f0x438_8 | v15) & 1) == 0) {
                    sub_1450fb3b0(((struct s_14023cbc0_0 *)(a1)), v16);
                }
                v44 = a1->f0x430_64;
                v45 = *(uint32_u *)&g_14a943768;
                if (v44 == 0) {
                    a1->f0x430_64 = v45;
                    v44 = v45;
                }
                if (v45 - v44 > 5000) {
                    a1->f0x430_64 = 0;
                    v22 = (uint64_t)local_c0;
                    v13 = v23;
                } else if (!(v6 >= a1->f0x480_f32)) {
                    v22 = (uint64_t)local_c0;
                    v13 = v23;
                } else {
                    local_c4 = a1->f0x464_32;
                    v22 = (uint64_t)local_c0;
                    v13 = v23;
                }
            }
        L_b25:
            a1->f0x4c_8 = a1->f0x4c_8 & 0xef;
            sub_1450faa20(a1, &local_c4);
            v46 = a1->f0x494_8;
            a1->f0x494_8 = v46 & 0xdf;
            v47 = as_f32(local_c4);
            v48 = a1->f0x480_f32;
            if (v47 >= v48) {
                if ((uint8_t)sub_144f609b0(a1->f0x80_64) != 0) {
                    v49 = (uint128_t)as_u32(v47);
                    v50 = 0;
                    for (;;) {
                        v51 = as_f32((uint32_t)v49) - v48;
                        v49 = insert128(v49, as_u32(v51), 0, 32);
                        if (((v51 >= v48) & ((uint32_t)v50 < 9)) == 0) goto L_b78;
                        v50 = (uint32_t)(v50 + 1);
                    }
                }
                if (v18 != 18) {
                    a1->f0x468_f32 = v48 - a1->f0x464_f32;
                    local_d1 = 1;
                    v49 = (uint128_t)as_u32(v48);
                    goto L_b28;
                }
                v52 = a1->f0x464_f32;
                v53 = f32_max_x86(v52, v48 + -0.001f);
                v54 = v53 - v52;
                local_d0 = as_u32(v54);
                v5 = v54;
                v49 = (uint128_t)as_u32(v53);
            } else if (0.0f > v47) {
                if ((uint8_t)sub_144f609b0(a1->f0x80_64) != 0) {
                    v55 = 0;
                if (__builtin_expect(!!((uint8_t)sub_144f609b0(a1->f0x80_64) != 0), 0)) {
                        v47 = v48 + v47;
                        v56 = (uint32_t)(v55 + 1);
                        if (((0.0f > v47) & ((uint32_t)v55 < 9)) == 0) {
                            v49 = (uint128_t)as_u32(v47);
                            goto L_b78;
                        }
                        v55 = v56;
                    }
                }
                if (v18 != 18) {
                    v49 = 0;
                    goto L_b28;
                }
                v57 = a1->f0x464_f32;
                v58 = f32_min_x86(v57, 0.001f);
                v5 = v58 - v57;
                v49 = (uint128_t)as_u32(v58);
            } else {
                v59 = a1->f0x464_f32;
                v60 = f32_max_x86(v59, v48 + -0.001f);
                if (__builtin_expect(!!(!(v47 > v60)), 1)) {
                    v49 = (uint128_t)as_u32(v47);
                    goto L_b28;
                }
                v5 = v60 - v59;
                v49 = (uint128_t)as_u32(v60);
            }
            a1->f0x468_f32 = v5;
            goto L_b28;
        L_b78:
            v61 = v46 | 0x20;
            a1->f0x494_8 = v61;
            if (a1->f0x4b8_64 == 0) {
                sub_14023e330(a1->f0x93c_32, ((void *)(a1->f0x940_64)), local_c0, a1->f0x9a8_32, 1, 0, 0, 0);
                v62 = ((struct class_1463cdad0 *)(*(ptr_u *)local_c0));
                if (v62 == NULL) {
                    *(uint64_u *)&local_c0[8] = 0;
                    v63 = 0;
                } else {
                    v63 = (int32_t)v62->f0x2c_32 > 1;
                    sub_1450fce70(v62, local_c0, v49);
                    *(uint64_u *)&local_c0[8] = *(uint64_u *)local_c0;
                }
                v64 = a1->f0x4d0_32;
                v65 = (void *)a1->f0x4e0_64;
                v66 = v64 << 4;
                if (v66 == 0) {
                    v67 = 0;
                } else {
                    v67 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v65)) + (uint64_t)(v67 >> 4) * 272 + (v67 & 0xf)))) break;
                        v68 = v67 + 1;
                        if (v66 == v68) {
                            v67 = v66;
                            break;
                        }
                        v67 = v68;
                    }
                }
                v69 = (uint64_t)(v67 >> 4) * 272 + (uint8_t)(v67 << 4);
                if (v69 != (uint64_t)(v64 & 0xfffffff) * 272) {
                    v70 = ((struct s_1450f9b00_38 *)(((char *)(v65)) + (v69 + 16)));
                    do {
                        v71 = (struct s_1450f9b00_39 *)v70->f0x8_64;
                        sub_14023dac0(((struct s_14023dac0_0 *)(v71)));
                        if (v63 != 0) {
                            VCALL(v71, 24)(v71, *(uint64_u *)&local_c0[8], v69);
                        }
                        if (v67 == v66) {
                            v72 = v66;
                            goto continue_b94;
                        }
                        v72 = v67 + 1;
                        for (;;) {
                            if (v72 >= v66) {
                                if (v72 == v66) {
                                    v72 = v66;
                                    break;
                                }
                            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v65)) + (uint64_t)(v72 >> 4) * 272 + (v72 & 0xf)))) break;
                            v72 = v72 + 1;
                        }
                    continue_b94:
                        v69 = (v72 & 0xf) << 4;
                        v73 = v69 + ((uint64_t)(v72 >> 4) * 272 + (uint64_t)v65);
                        v70 = (struct s_1450f9b00_38 *)(v73 + 16);
                        v67 = v72;
                    } while (v73 != (uint64_t)(a1->f0x4d0_32 & 0xfffffff) * 272 + a1->f0x4e0_64);
                }
                if (v63 != 0) {
                    if ((uint8_t)sub_14023ddb0(((struct s_14023cbc0_0 *)(a1))) != 0) {
                        sub_1450fce70(v62, local_c0, v49);
                        v74 = ((struct s_14000e2a0_40 *)(*(ptr_u *)local_c0));
                        if (v74 == NULL) {
                        } else {
                            sub_143141a90(((struct s_14024bbb0_32 *)(v62->f0x8_64)), ((struct class_1463cd830 *)(v62->f0x18_64)), v74);
                        }
                    }
                }
            }
        L_b28:
            v75 = a1->f0x47c_32;
            local_c8 = v75;
            ((void (*)(FD_ANYARGS))sub_1450fb430)(a1, v75, v49,   &v76);
            local_cc = v76;
            v77 = v5 + (as_f32((uint32_t)v76) - as_f32((uint32_t)v49));
            if (!(v5 >= 0.0f)) {
                v78 = !(0.0f > v77);
            } else {
                v78 = !(v77 > 0.0f);
            }
            if (v78) {
                v77 = 0.0f;
            }
            local_d0 = as_u32(v77);
            sub_1450fa7b0(a1, &local_cc, &local_c8, &local_d0, ((uint64_t)(&local_d1)));
            sub_1450fa770(a1);
            a1->f0x784_32 = v49;
            if ((uint8_t)sub_1450fa850(a1) == 0) {
                v79 = (struct s_1450f9b00_34 *)a1->f0x8_64;
            if (__builtin_expect(!!((uint8_t)sub_1450fa850(a1) == 0), 0)) {
                    if ((a1->f0x495_8 & 1) != 0) {
                        v80 = (a1->f0x494_8 & 0x20) >> 5;
                        v81 = ((uint64_t)v79 & 0xffffffffffffff00) | 1;
                        goto L_b39;
                    }
                    v82 = (struct s_1450f9b00_34 *)(((uint64_t)v79 & 0xffffffffffffff00) | local_d1);
                } else {
                    v83 = sub_143145270();
                    v84 = sub_144eda870(local_c0, (uint32_t)v83, 0);
                    v85 = ((struct s_1402422a0_32 *)(*(ptr_u *)local_c0));
                    v86 = local_d1;
                    v82 = (struct s_1450f9b00_34 *)((v84 & 0xffffffffffffff00) | v86);
                    if (v85 != NULL) {
                        v87 = v85->f0x43c_32 != 10;
                        if ((v87 & v86) == 1) {
                            local_cc = as_u32(a1->f0x480_f32 + -1e-6f);
                            v80 = (a1->f0x494_8 & 0x20) >> 5;
                            v81 = sub_144f89f80(((struct s_14023cbc0_0 *)(a1)));
                            goto L_b39;
                        }
                        if (((v87 | v86) & 1) == 0) {
                            local_cc = a1->f0x480_32;
                            v80 = (a1->f0x494_8 & 0x20) >> 5;
                            v81 = ((uint64_t)v82 & 0xffffffffffffff00) | 1;
                            goto L_b39;
                        }
                    }
                }
                v80 = (a1->f0x494_8 & 0x20) >> 5;
                if (((uint8_t)(uint64_t)v82 & 1) != 0) {
                    v81 = ((uint64_t)v82 & 0xffffffffffffff00) | 1;
                } else {
                    v81 = sub_144f89f80(((struct s_14023cbc0_0 *)(a1)));
                }
            L_b39:
                ((void (*)(FD_ANYARGS))sub_1450fafd0)(a1, local_c8, local_cc, local_d0, (uint8_t)v81, v80, 0, 1, 1,   &v2,   &v1);
                return __regs(  v1,   v2);
            }
            a1->f0x460_32 = local_cc;
            v88 = local_c8;
            a1->f0x47c_32 = v88;
            v89 = a1->f0x4d0_32;
            v90 = (void *)a1->f0x4e0_64;
            v91 = v89 << 4;
            if (v91 != 0) {
                v92 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v90)) + (uint64_t)(v92 >> 4) * 272 + (v92 & 0xf)))) break;
                    v93 = v92 + 1;
                    if (v91 == v93) {
                        v92 = v91;
                        break;
                    }
                    v92 = v93;
                }
            } else {
                v92 = 0;
            }
            v1 = (uint64_t)(v89 & 0xfffffff) * 272;
            v94 = (uint8_t)(v92 << 4);
            v95 = (uint64_t)(v92 >> 4) * 272 + v94;
            if (v95 == v1) {
                return __regs(  v1,   v88);
            }
            v96 = ((struct s_140001140_32 *)(((char *)(v90)) + (v95 + 16)));
            v2 = v88;
            for (;;) {
                v97 = (void *)v96->f0x8_64;
                if (v97 != NULL) {
                    VCALL(v97, 23)(v97, v94, v95,   &v2);
                }
                if (v92 != v91) {
                    v1 = v92 + 1;
                    for (;;) {
                        v98 = (uint32_t)v1 == v91;
                        if ((uint32_t)v1 >= v91) {
                            if (v98) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v90)) + (uint64_t)((uint32_t)v1 >> 4) * 272 + ((uint32_t)v1 & 0xf)))) goto L_b48;
                        v1 = (uint32_t)v1 + 1;
                    }
                    v1 = v91;
                } else {
                    v1 = v91;
                }
            L_b48:
                v95 = ((uint32_t)v1 & 0xf) << 4;
                v94 = (uint64_t)(a1->f0x4d0_32 & 0xfffffff) * 272 + a1->f0x4e0_64;
                v99 = ((char *)(v90)) + (uint64_t)((uint32_t)v1 >> 4) * 272 + v95;
                v96 = ((struct s_140001140_32 *)(((char *)(v99)) + 16));
                if ((uint64_t)v99 == v94) {
                    return __regs(  v1,   v2);
                }
                v92 = v1;
            }
        }
        v3 = 7;
    } else {
        v3 = 8;
    }
    return __tailcall(sub_14023cbb0(a1, v3));
}

void class_1465a74a0::sub_1450fa760()
{
    this->f0xc0_8 = this->f0xc0_8 & 0xfe;
    return;
}

int8_t sub_1450fa770(void *a1)
{
    void *v1;
    uint8_t v2;

    v1 = ((char *)(a1)) + 1201;
    v2 = *(uint8_t *)v1;
    *(uint8_t *)(((char *)(a1)) + 1200) = v2;
    *(uint8_t *)v1 = 0;
    return v2;
}

int8_t sub_1450fa790(void *a1)
{
    uint8_t v1;

    v1 = 1;
    if ((*(uint8_t *)(((char *)(a1)) + 1173) & 2) == 0 && (*(uint8_t *)(((char *)(a1)) + 1174) & 4) == 0) {
        v1 = *(uint8_t *)(((char *)(a1)) + 82);
    }
    return v1;
}

uint64_t sub_1450fa7b0(struct s_1450fa7b0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    int64_t v1, v2;
    float v3, v4;

    v1 = a5;
    v2 = sub_1450fa840(a1->f0x80_64);
    if (__builtin_expect(!!((uint8_t)v2 == 0 && (a1->f0x497_8 & 4) != 0), 1)) {
        return v2;
    }
    *(uint8_t *)v1 = 0;
    v3 = a1->f0x480_f32;
    v4 = v3 + -0.0001f;
    if (0.0f > v4) {
        return v1;
    }
    if (__builtin_expect(!!(*(float_u *)a2 >= v3), 0)) {
        *(float_u *)a2 = v4;
        *(float_u *)a4 = v4 - *(float_u *)a3;
    }
    if (!(*(float_u *)a3 >= v4)) {
        v2 = v1;
    } else {
        *(float_u *)a3 = v4;
        *(float_u *)a4 = *(float_u *)a2 - v4;
        v2 = v1;
    }
    return v2;
}

int32_t sub_1450fa840(uint32_t a1)
{
    return (a1 & 2) >> 1;
}

int8_t sub_1450fa850(struct s_1450fa850_0 *a1)
{
    uint64_t rax;
    uint8_t v1, v4;
    uint32_t v2, v5;
    struct s_14488f1e0_0 *v3;
    struct s_1450fa850_32 *v6;
    float v7;
    uint32_t local_44;
    uint64_t local_40;

    v1 = a1->f0x495_8;
    v2 = (rax & 0xffffffffffffff00) | v1;
    if (__builtin_expect(!!((v1 & 0x10) == 0), 1)) {
        return ((uint8_t)v2 & 0x10) >> 4;
    }
    a1->f0x495_8 = (v1 & 0xe7) | 8;
    if ((a1->f0x80_8 & 0x10) != 0) {
        sub_145103c10(((struct s_14023cbc0_0 *)(a1)), &local_40);
        if (local_40 != 0 && (a1->f0x495_8 & 0x20) == 0) {
            sub_145103c10(((struct s_14023cbc0_0 *)(a1)), &local_40);
            sub_14488ec40(((struct s_14488ec40_0 *)(local_40)));
        }
    }
    local_44 = 0;
    sub_145103c10(((struct s_14023cbc0_0 *)(a1)), &local_40);
    v3 = (struct s_14488f1e0_0 *)local_40;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = (uint8_t)sub_14488f1e0(v3, &local_44);
    } else {
        v4 = 0;
    }
    v5 = a1->f0x9a8_32;
    sub_14023e330(a1->f0x93c_32, ((void *)(a1->f0x940_64)), &local_40, v5, 0, 0, 0, 1);
    v6 = (struct s_1450fa850_32 *)local_40;
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        sub_140c64ca0(a1, v5, -1.0f, 0, 0, 1, 0, 1);
        sub_14023e330(a1->f0x93c_32, ((void *)(a1->f0x940_64)), &local_40, a1->f0x9a8_32, 0, 0, 0, 1);
        v6 = (struct s_1450fa850_32 *)local_40;
        if (__builtin_expect(!!(v6 == NULL), 1)) {
            sub_14023cbb0(a1, 9);
            return ((uint8_t)v2 & 0x10) >> 4;
        }
    }
    v7 = as_f32(local_44);
    if (__builtin_expect(!!((~v4 & !(v7 > v6->f0x58_f32)) == 0), 0)) {
        v6->f0x58_32 = ~(uint128_t)(uint32_t)-(int32_t)(v7 < 0.0f) & (uint128_t)as_u32(f32_min_x86(v6->f0x50_f32, v7));
    }
    sub_14023cbb0(a1, 9);
    return ((uint8_t)v2 & 0x10) >> 4;
}

void sub_1450faa20(struct s_1450faa20_0 *a1, void *a2)
{
    struct s_1450faa20_32 *v1;
    int32_t v2, v7;
    float v3;
    uint32_t v4, v9, v11, v12, v14, v15, v16, v21;
    uint128_t v5;
    int64_t v6;
    struct s_1450faa20_33 *v8;
    uint64_t v10, v17, v22;
    void *v13;
    uint8_t v18, v19;
    struct s_1450faa20_34 *v20;
    uint32_t local_74;
    uint64_t local_70;

    sub_14023e330(a1->f0x93c_32, ((void *)(a1->f0x940_64)), &local_70, a1->f0x9a8_32, 1, 0, 0, 0);
    v1 = (struct s_1450faa20_32 *)local_70;
    if (v1 == NULL || (v1->f0x68_8 & 1) == 0) {
        return;
    }
    v2 = v1->f0x2c_32;
    if (v2 < 1) {
        return;
    }
    v3 = *(float_u *)a2;
    v4 = a1->f0x460_32;
    v5 = ~(uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f) & (uint128_t)as_u32(f32_min_x86(v1->f0x50_f32, v3));
    v6 = 0;
    v7 = v2;
    do {
        v8 = ((struct s_140241470_32 *)(*(ptr_u *)(v1->f0x30_64 + (v6 << 3))));
        if (v8 == NULL) goto continue_b9;
        v9 = a1->f0x4c0_32;
        v10 = sub_1450facd0(v8, v4, a2, v5, a1->f0xb18_8);
        v11 = (uint32_t)v10 | a1->f0x4c0_32;
        a1->f0x4c0_32 = v11;
        if (__builtin_expect(!!((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | v8->f0xc0_8) != 0), 0)) {
            v12 = a1->f0x4d0_32;
            v13 = (void *)a1->f0x4e0_64;
            v14 = v12 << 4;
            if (__builtin_expect(!!(v14 == 0), 0)) {
                v15 = 0;
            } else {
                v15 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v13)) + (uint64_t)(v15 >> 4) * 272 + (v15 & 0xf)))) break;
                    v16 = v15 + 1;
                    if (v14 == v16) {
                        v15 = v14;
                        break;
                    }
                    v15 = v16;
                }
            }
            v17 = (uint64_t)(v15 >> 4) * 272 + (uint8_t)(v15 << 4);
            if (__builtin_expect(!!(v17 == (uint64_t)(v12 & 0xfffffff) * 272), 1)) {
                v18 = v11;
                v19 = v9;
            } else {
                local_74 = v9;
                v20 = ((struct s_1450faa20_34 *)(((char *)(v13)) + (v17 + 16)));
                do {
                    sub_14023dac0(((struct s_14023dac0_0 *)(v20->f0x8_64)));
                    if (v15 == v14) {
                        v21 = v14;
                        goto continue_b16;
                    }
                    v21 = v15 + 1;
                    for (;;) {
                        if (v21 >= v14) {
                            if (__builtin_expect(!!(v21 == v14), 1)) {
                                v21 = v14;
                                break;
                            }
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v13)) + (uint64_t)(v21 >> 4) * 272 + (v21 & 0xf)))) break;
                        v21 = v21 + 1;
                    }
                continue_b16:
                    v22 = ((v21 & 0xf) << 4) + ((uint64_t)(v21 >> 4) * 272 + (uint64_t)v13);
                    v20 = (struct s_1450faa20_34 *)(v22 + 16);
                    v15 = v21;
                } while (v22 != (uint64_t)(a1->f0x4d0_32 & 0xfffffff) * 272 + a1->f0x4e0_64);
                v18 = a1->f0x4c0_32;
                v19 = local_74;
            }
        } else {
            v18 = v11;
            v19 = v9;
        }
        if (__builtin_expect(!!((v18 & 2) != 0), 0)) {
            if ((v19 & 8) != 0) {
                sub_1400053d0(a1);
                a1->f0x4c0_8 = a1->f0x4c0_8 & 0xf7;
            }
            sub_14023dda0(a1, ((struct class_1465a74a0 *)(v8)));
            a1->f0x4c0_8 = a1->f0x4c0_8 & 0xfd;
        }
        if (a1->f0x4b8_64 == (uint64_t)v8) {
            return;
        }
        v7 = v1->f0x2c_32;
    continue_b9:
        v6 = v6 + 1;
    } while (v6 < v7);
    return;
}

int32_t sub_1450facd0(struct s_1450facd0_0 *a1, float a2, void *a3, float a4, uint8_t a5)
{
    struct s_1450facd0_32 *v1, *v28;
    uint8_t v2, v8, v9;
    struct s_1450facd0_33 *v3;
    int32_t v4, v12, v13, v16, v22;
    void *v5;
    double v6, v14, v20;
    float v7, v11, v15, v17, v18, v21, v23, v24;
    uint64_t v10, v19, v25;
    bool v26, v27;
    uint128_t v29;
    uint64_t local_60;

    v1 = (struct s_1450facd0_32 *)a1->f0x18_64;
    v2 = a5;
    sub_1450fe130(v1, &local_60);
    v3 = (struct s_1450facd0_33 *)local_60;
    v4 = a1->f0xb4_32;
    v5 = (void *)v3->f0x4b8_64;
    if (__builtin_expect(!!(v4 != 1), 0)) {
        v6 = a1->f0x28_f64;
        v7 = (float)v6;
        if (v7 >= a2) {
            v8 = *(float_u *)a3 >= (float)(v6 + a1->f0x20_f64);
        } else {
            v8 = 0;
        }
        if (v2 != 0) {
            if (!(a4 > v7)) {
                v9 = 0;
            } else {
                v9 = (float)(v6 + a1->f0x20_f64) >= a4;
            }
        } else if (!(a4 >= v7)) {
            v9 = 0;
        } else {
            v9 = (float)(v6 + a1->f0x20_f64) > a4;
        }
        if ((v8 | v9) == 1 && v5 == NULL) {
            if ((uint8_t)sub_145228e70(v3->f0x497_8, v3->f0xaac_32) == 0) {
                if (a1->f0x1c1_8 != 1) {
                    v10 = 3;
                    goto L_b9;
                }
            }
        }
    }
    if (v5 != a1) {
        return 1;
    }
    v10 = 1;
L_b9:
    v11 = *(float_u *)a3;
    v12 = a1->f0xb8_32;
    if (v4 - 1 < v12) {
        v13 = v12;
    } else {
        v14 = a1->f0x28_f64;
        if (v2 != 0) {
            v15 = (float)v14;
            if (__builtin_expect(!!(!(v15 > v11)), 0)) {
                if (!(1e-5f > v11 - v15)) {
                    v13 = v12;
                } else {
                    v13 = v12;
                    v11 = v15 + 1e-5f;
                }
            } else {
                v16 = v12 + 1;
                a1->f0xb8_32 = v16;
                if (__builtin_expect(!!(v4 != v16), 0)) {
                    v17 = (float)a1->f0x20_f64;
                    v18 = v11;
                    v19 = 0;
                    for (;;) {
                        v11 = v18 + v17;
                        v18 = v11;
                        if (!(v15 > v11)) {
                            v13 = v16;
                            a1->f0xc0_8 = a1->f0xc0_8 | 1;
                            goto L_b13;
                        }
                        if ((uint32_t)v19 < 9) {
                            v19 = (uint32_t)(v19 + 1);
                        } else {
                            break;
                        }
                    }
                    v13 = v16;
                    a1->f0xc0_8 = a1->f0xc0_8 | 1;
                } else {
                    v13 = v4;
                }
            }
        } else {
            v20 = a1->f0x20_f64;
            v21 = (float)(v20 + v14);
            if (v11 >= v21) {
                v22 = v12 + 1;
                a1->f0xb8_32 = v22;
                if (__builtin_expect(!!(v4 == v22), 0)) {
                    v13 = v4;
                } else {
                    v23 = (float)v20;
                    v24 = v11;
                    v25 = 0;
                    for (;;) {
                        v11 = v24 - v23;
                        if (((v11 >= v21) & ((uint32_t)v25 < 9)) != 0) {
                            v24 = v11;
                            v25 = (uint32_t)(v25 + 1);
                        } else {
                            v13 = v22;
                            break;
                        }
                    }
                    a1->f0xc0_8 = a1->f0xc0_8 | 1;
                }
            } else if (1e-5f > v21 - v11) {
                v13 = v12;
                v11 = v21 + -1e-5f;
            } else {
                v13 = v12;
            }
        }
    }
L_b13:
    v26 = v4 != 0;
    v27 = v4 == v13;
    if (__builtin_expect(!!((uint8_t)sub_1450faf70(a1) != 0), 0)) {
        if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | a1->f0xc0_8) != 0) {
            v28 = (struct s_1450facd0_32 *)a1->f0x18_64;
            if (v28 == NULL || (v28->f0x69_8 & 2) == 0) {
                v29 = v_fconvert64to32x2(*(uint128_u *)&a1->f0x20_64);
                v10 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))) > *(float_u *)a3) ? (uint32_t)v10 : (uint32_t)(v10 + 4);
                return (uint64_t)((uint32_t)v10 | 8);
            }
        }
    }
    if (__builtin_expect(!!((v26 & v27) != 0), 0)) {
        return (uint64_t)((uint32_t)v10 | 8);
    }
    *(float_u *)a3 = v11;
    return v10;
}

int8_t sub_1450faf70(struct s_1450faf70_0 *a1)
{
    struct s_1450faf70_32 *v1;
    uint64_t v2;
    uint64_t local_20;
    uint64_t local_18;

    sub_1450fe130(((struct class_1463cdad0 *)(a1->f0x18_64)), &local_20);
    sub_140240750(((struct class_1463cd830 *)(local_20)), &local_18, a1->f0xbc_32, 1, 0);
    v1 = (struct s_1450faf70_32 *)local_18;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = VCALL(v1, 6)(v1);
        if ((uint32_t)v2 == 5) {
            return v1->f0x108_8;
        }
    }
    return 0;
}

void sub_1450fafd0(struct s_1450fafd0_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint8_t a9)
{
    int8_t v1, v3, v5, v7;
    uint32_t v2, v8, v11, v13;
    void *v4, *v10, *v14;
    uint64_t v6, v12;
    uint128_t v9;
    struct s_1450fafd0_32 *v15;
    uint64_t local_68;
    uint8_t local_60[54];

    v1 = a5;
    v2 = a1->f0x43c_32;
    v3 = a1->f0xb18_8;
    sub_1450fe5d0(((struct s_140242a80_0 *)(local_60)), a2, a3, a4, v1, a6, a7, a8, a9, v3, v2 - 6 < 4);
    v4 = ((char *)((void *)a1)) + 2024;
    *(v256_u *)v4 = *(v256_u *)local_60;
    a1->f0x808_64 = *(uint64_u *)&local_60[32];
    v5 = ~v1 & !((a1->f0x4c_32 >> 9) & 1);
    a1->f0x80a_8 = v5;
    a1->f0x7fe_8 = a1->f0x7fe_8 & ~v5;
    a1->f0x7ff_8 = a1->f0x7ff_8 & (v5 ^ 1);
    if ((a1->f0x497_8 & 0x40) != 0) {
        if (__builtin_expect(!!(*(uint8_t *)&g_14abbe2e0 == 0), 0)) {
            v6 = sub_144f7b6a0();
            if ((uint8_t)v6 == 0) {
                v7 = *(uint8_t *)&g_14abbe2e1 ^ 1;
                goto L_b20;
            }
        }
        v7 = 0;
    L_b20:
        a1->f0x808_8 = v7;
    }
    if (v2 == 8) {
        if (v3 != (uint8_t)(0.0f > a1->f0x474_f32 * a1->f0x470_f32)) {
            a1->f0x804_8 = 1;
        }
    }
    a1->f0x806_8 = v2 == 4;
    a1->f0x805_8 = (uint8_t)sub_144f609b0(a1->f0x80_64);
    v8 = a1->f0x48_32;
    a1->f0x807_8 = (uint8_t)(v8 >> 27) & 1;
    a1->f0x809_8 = ((uint8_t)v8 >> 1) & 1;
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)local_60))->ctor_4(a1, __noarg, ((void *)(__noarg)));
    a1->f0x7b8_32 = *(uint32_u *)&local_60[8];
    a1->f0x7c4_32 = *(uint32_u *)&local_60[20];
    a1->f0x7bc_64 = *(uint64_u *)&local_60[12];
    v9 = *(uint128_u *)&local_60[38];
    v10 = ((char *)((void *)a1)) + 1928;
    *(uint128_u *)(((char *)((void *)a1)) + 1992) = *(uint128_u *)&local_60[24];
    *(uint128_u *)(((char *)((void *)a1)) + 2006) = v9;
    sub_1451020a0(((struct s_14023dde0_1 *)(v4)), v10, ((struct class_146707380 *)(a1->f0xb30_64)));
    a1->f0x7e0_8 = 1;
    sub_1450fb710(a1, ((struct s_14256e610_34 *)(v10)));
    a1->f0x7e0_8 = 0;
    v11 = a1->f0x4c_32;
    if (__builtin_expect(!!((v11 >> 13) & 1), 0)) {
        sub_140241500(((struct class_1462fe9e8 *)(local_60)), a1);
        v12 = *(uint64_u *)&local_60[32];
        sub_140198500(v12, &local_68);
        if (local_68 == 0) {
            v13 = v11;
        } else {
            do {
                sub_140198500(v12, &local_68);
                v14 = (void *)local_68;
                VCALL(v14, 11)(v14, &local_68);
                sub_14023dae0(((struct class_1462fe9e8 *)(local_60)));
                v12 = *(uint64_u *)&local_60[32];
                sub_140198500(v12, &local_68);
            } while (local_68 != 0);
            v13 = a1->f0x4c_32;
        }
    } else {
        v13 = v11;
    }
    a1->f0x4c_32 = v13 & 0xffffdfff;
    v15 = (struct s_1450fafd0_32 *)a1->f0xb68_64;
    for (;;) {
        if (v15 == NULL) break;
        sub_14023f840(v15);
        if ((*(uint8_t *)(v15->f0x8_64 + 60) & 1) != 0) {
            a1->f0xe64_8 = a1->f0xe64_8 | 4;
        }
        v15 = (struct s_1450fafd0_32 *)v15->f0x1b8_64;
    }
    if (a1->f0x43c_32 - 6 <= 3) {
        sub_1450fb3b0(a1, 0);
    }
    sub_1450fc0e0(((struct s_1450fc0e0_0 *)(a1)));
    return;
}

struct class_1462fe9e8 *class_1462fe9e8::ctor_4(struct s_14023cbc0_0 *a2, uint64_t a3, void *a4)
{
    struct s_1450fb2a0_32 *v1;
    uint64_t v2;
    uint64_t local_18;

    this->f0x8_64 = 0xbf80000000000000;
    this->f0x10_64 = 0;
    this->vt = ((struct class_1462fe9e8_vtbl *)((void *)&g_1462fe9e8));
    this->f0x18_64 = (uint64_t)a2;
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    this->f0x2e_64 = 0;
    if (a2->f0x78_32 != 4) {
        return this;
    }
    sub_140240750(((struct class_1463cd830 *)(a2)), &local_18, 0x34d90761, 1, 0);
    v1 = (struct s_1450fb2a0_32 *)local_18;
    if (v1 == NULL) {
        return this;
    }
    v2 = *(uint64_u *)(v1->f0x0_64 + 48);
    if (__builtin_expect(!!(v2 != (uint64_t)sub_1452ff150), 0)) {
        if (((uint32_t (*)(FD_ANYARGS))((fn_t)v2))(v1)   != 2) {
            return this;
        }
    }
    this->f0x28_64 = ((uint64_t)(sub_1450fb340(v1->f0x110_32)));
    return this;
}

void *sub_1450fb340(uint32_t a1)
{
    uint32_t v1, v3, v4;
    struct s_1450fb340_32 *v2;

    v1 = a1 & 0x1ffff;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
        if (v2 != NULL) {
            v3 = v2->f0x30_32;
            v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
            return (void *)((((a1 >> 22) ^ ((v4 >> 17) & 0x3ff)) | ((v4 & v3) ^ v3)) == 0 ? v1 * v2->f0x8_32 + v2->f0x0_64 : 0);
        }
    }
    return NULL;
}

void sub_1450fb3b0(struct s_1450fb3b0_0 *a1, struct s_143141eb0_1 *a2)
{
    uint32_t v1, v2;
    void *v3;
    uint64_t v4, v5, v6, v7;

    v1 = a1->f0x4c_32;
    if (__builtin_expect(!!((int16_t)v1 <= -1), 1)) {
        return;
    }
    if ((uint8_t)sub_140241470(a1) != 0) {
        sub_143141c00(a1, a2); return;
    }
    v2 = a1->f0x93c_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x940_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        for (;;) {
            v6 = v5 + 8;
            v7 = *(uint64_u *)(((char *)(v3)) + v5) + 104;
            *(uint64_u *)v7 = *(uint64_u *)v7 | 0x200000000;
            if (v4 == v6) break;
            v5 = v6;
        }
    }
    a1->f0x4c_32 = v1 | 0x8000;
    return;
}

void sub_1450fb430(struct s_1450fb430_0 *a1, uint128_t a2, uint128_t a3)
{
    struct s_1450fb430_33 *v1;
    struct s_1450fb430_34 *v2;
    uint16_t v3;
    void *v4;
    uint64_t v5, v7, v16, v18, v19, v20, v21;
    uint128_t v6, v10, v13, v22, v23;
    struct s_1450fb430_35 *v8;
    struct s_1450fb430_36 *v9;
    struct s_1450fb430_37 *v11, *v25;
    float v12, v17, v26;
    struct s_1450fb430_39 *v14;
    uint32_t v15;
    bool v24;
    uint8_t v27;
    uint64_t local_98;
    uint64_t local_90;

    if (__builtin_expect(!!(a1->f0xb48_16 == 0), 0)) {
        return;
    }
    if (__builtin_expect(!!(as_f32((uint32_t)a3) >= a1->f0x480_f32), 1)) {
        return;
    }
    sub_14023e330(a1->f0x93c_32, ((void *)(a1->f0x940_64)), &local_90, a1->f0x9a8_32, 1, 0, 1, 0);
    v1 = (struct s_1450fb430_33 *)local_90;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return;
    }
    sub_1450fce70(((struct class_1463cdad0 *)(v1)), &local_90, a3);
    v2 = (struct s_1450fb430_34 *)local_90;
    if (v2 == NULL) {
        return;
    }
    nexttowardf(v1->f0x50_32, 0.0);
    v3 = a1->f0xb48_16;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)a1->f0xb40_64;
    v5 = (uint32_t)v3 << 3;
    v6 = insert128(a3, as_u32(as_f32((uint32_t)a3) - (float)v2->f0x28_f64), 0, 32);
    v7 = 0;
    do {
        v8 = ((struct class_146707380 *)(*(ptr_u *)(((char *)(v4)) + v7)));
        sub_145100c20(((struct class_1463cda20 *)(v8->f0x48_64)), &local_98);
        if (local_98 != (uint64_t)v2) goto continue_b9;
        if ((uint8_t)sub_145100710(v8, v6) == 0) goto continue_b9;
        v9 = (struct s_1450fb430_36 *)VCALL(v8, 51)(v8, 0);
        v10 = sub_140a22eb0(v8);
        if (v9 == NULL) break;
        v11 = (struct s_1450fb430_37 *)v8->f0x8_64;
        v12 = as_f32((uint32_t)a3) - as_f32((uint32_t)v10) + v11->f0xac_f32;
        v13 = insert128(a3, as_u32(v12), 0, 32);
        if (__builtin_expect(!!((uint8_t)sub_1450fe3e0(((struct s_14023cbc0_0 *)(a1))) == 0), 1)) {
            if ((uint8_t)sub_144c62b50(((struct s_141b6d930_32 *)(v11)), 29) != 0) {
                if ((uint8_t)sub_141395f20(v9, a2, a3) != 0) {
                    sub_1431419c0(a1, 1);
                }
            }
        }
        if (__builtin_expect(!!(*(int32_u *)&g_14a02cf34 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_14a02cf34);
            if (*(uint32_u *)&g_14a02cf34 == -1) {
                *(uint32_u *)&g_14a02cf30 = 0xe433d77d;
                sub_1455db934(&g_14a02cf34);
            }
        }
        v14 = (struct s_1450fb430_39 *)v9->f0x40_64;
        v15 = *(uint32_u *)&g_14a02cf30;
        if (v15 != 0xe433d77d) {
            v16 = (uint64_t)v14->f0x1c_32 & 0x7fffffff;
            if (v16 == 0) {
                v17 = v12;
            } else {
                v18 = v14->f0x20_64;
                v20 = (v16 << 4) + (v16 << 6);
                v19 = v18 == 1 ? 0 : v18 + (uint64_t)v14 + 32;
                v21 = 0;
                while (*(uint32_u *)(v19 + v21 + 64) != v15) {
                    v21 = v21 + 80;
                    if (v20 == v21) {
                        v17 = v12;
                        goto L_b20;
                    }
                }
                ((void (*)(FD_ANYARGS))sub_143ed1b90)(v9, v13,   &v22);
                v17 = as_f32((uint32_t)v22);
            }
        } else if (v14->f0x28_8 != 1) {
            v17 = v12;
        } else {
            ((void (*)(FD_ANYARGS))sub_143ed1b90)(v9, v13,   &v23);
            v17 = as_f32((uint32_t)v23);
        }
    L_b20:
        v24 = f32_unordered(v17, v12);
        if (f32_lessgreater(v17, v12) || v24) {
            v25 = (struct s_1450fb430_37 *)v8->f0x8_64;
            v26 = as_f32((uint32_t)v10) + (v17 - v25->f0xac_f32);
            if (f32_lessgreater(v26, as_f32((uint32_t)a3)) || f32_unordered(v26, as_f32((uint32_t)a3))) {
                v27 = 1;
            } else {
                v27 = 0;
            }
        } else {
            v27 = 0;
        }
        a1->f0xab4_8 = v27;
        return;
    continue_b9:
        v7 = v7 + 8;
    } while (v5 != v7);
    return;
}

void sub_1450fb710(struct s_1450fb710_0 *a1, struct s_1450fb710_1 *a2)
{
    struct s_1450fb710_32 *v1;
    uint64_t v2, v3, v10, v12, v14, v22, v28, v34, v35, v38, v41, v58;
    void *v4, *v5, *v6, *v9, *v11, *v13, *v16, *v20;
    uint32_t v7, v8, v17, v21, v24, v25, v26, v27, v31, v32, v36, v37, v56, v60, v61;
    struct s_14024b510_1 *v15;
    struct s_1450fb710_33 *v18;
    struct s_140dc4530_1 *v19;
    struct s_1450fb710_3 *v23, *v29;
    struct s_1450fb710_34 *v30;
    struct s_140dc4530_0 *v33;
    struct s_140240750_0 *v39;
    int32_t v40;
    uint128_t v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55;
    int64_t v57;
    struct s_1450fb710_36 *v59;
    struct s_140dc4530_1 *v62, *v63;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[64];

    a1->f0x4a_8 = a1->f0x4a_8 & 0xf7;
    v1 = (struct s_1450fb710_32 *)a1->f0x8_64;
    if (v1->f0x7c_32 != 0) {
        v2 = 0;
        for (;;) {
            v3 = v1->f0x80_64 + v2 * 240;
            v4 = (void *)(v3 + 16);
            v5 = *(ptr_u *)v4;
            v6 = (void *)(v3 + 12);
            v7 = *(uint32_u *)v6;
            if (__builtin_expect(!!(v7 == 0), 1)) {
                v8 = 0;
                v9 = v5;
            } else {
                v10 = (uint64_t)v7 << 3;
                v11 = ((char *)(v5)) + v10;
                for (;;) {
                    v12 = *(uint64_u *)v5;
                    if (v12 != 0) {
                        v13 = ((char *)((void *)a2)) + 8;
                        if (((uint8_t (*)(FD_ANYARGS))((fn_t)a2->f0x20_64))(v13, v12, a2->f0x0_64)   == 0) break;
                    }
                    v5 = ((char *)(v5)) + 8;
                    v14 = v10 - 8;
                    if (__builtin_expect(!!(v10 == 8), 1)) {
                        v5 = v11;
                        break;
                    }
                    v10 = v14;
                }
                v8 = *(uint32_u *)v6;
                v9 = v5;
                v5 = *(ptr_u *)v4;
            }
            if (__builtin_expect(!!((uint64_t)v9 == (uint64_t)v5 + ((uint64_t)v8 << 3) || (((uint64_t)v9 - (uint64_t)v5) & 0x7fffffff8) == 0x7fffffff8), 1)) {
                v15 = ((struct s_14024b510_1 *)(*(ptr_u *)(v3 + 24)));
                v16 = (void *)(v3 + 120);
                v17 = *(uint32_u *)v16;
                if (v17 == 0) {
                    v18 = NULL;
                    v19 = NULL;
                } else {
                    sub_1402499a0(((struct class_1463cd830 *)(a1)), local_b8, v17, 1, 0);
                    v18 = ((struct s_14065d800_32 *)(*(ptr_u *)local_b8));
                    if (v18 == NULL) {
                        v19 = NULL;
                        v18 = NULL;
                    } else {
                        v20 = (void *)v18->f0x8_64;
                        if (v20 == NULL) {
                            v19 = NULL;
                            v18 = NULL;
                        } else if ((uint8_t)sub_140607730(v20) == 0) {
                            v19 = NULL;
                            v18 = NULL;
                        } else {
                            v21 = v18->f0x110_32;
                            v22 = (uint64_t)v21 & 0x1ffff;
                            if (v22 == 0x1ffff) {
                                v19 = NULL;
                            } else {
                                v23 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3))));
                                if (v23 == NULL) {
                                    v19 = NULL;
                                } else {
                                    v24 = v23->f0x30_32;
                                    v25 = *(uint32_u *)(v23->f0x28_64 + (v22 << 2));
                                    v19 = (struct s_140dc4530_1 *)((((v21 >> 22) ^ ((v25 >> 17) & 0x3ff)) | ((v25 & v24) ^ v24)) != 0 ? 0 : v23->f0x8_32 * (uint32_t)v22 + v23->f0x0_64);
                                }
                            }
                        }
                    }
                }
                v26 = a1->f0xa68_32;
                if (__builtin_expect(!!(v2 == v26), 1)) {
                    v27 = a1->f0xa60_32;
                    v28 = (uint64_t)v27 & 0x1ffff;
                    if (v28 == 0x1ffff) {
                        v29 = NULL;
                    } else {
                        v30 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v27 >> 17) & 0x1f) << 3))));
                        if (v30 == NULL) {
                            v29 = NULL;
                        } else {
                            v31 = *(uint32_u *)(v30->f0x28_64 + (v28 << 2));
                            v32 = v30->f0x30_32;
                            v29 = (struct s_1450fb710_3 *)((((v27 >> 22) ^ ((v31 >> 17) & 0x3ff)) | ((v31 & v32) ^ v32)) != 0 ? 0 : v30->f0x8_32 * (uint32_t)v28 + v30->f0x0_64);
                        }
                    }
                    if (v19 == NULL && *(uint32_u *)v16 != 0) goto L_b31;
                    if (v15 == NULL) {
                        if ((void *)v29 == v19) {
                            return;
                        }
                    }
                }
                local_c8 = (uint64_t)a1;
                if (__builtin_expect(!!(v26 == -1), 0)) {
                    sub_1456ac240(((struct s_1456ac240_0 *)(local_c8)));
                    a1 = (struct s_1450fb710_0 *)local_c8;
                }
                local_c0 = (uint64_t)a2;
                if (__builtin_expect(!!(v15 == NULL), 0)) {
                    if (*(uint32_u *)v16 == 0) {
                        if (*(uint32_u *)(v3 + 224) == 1) {
                            sub_141ffca90(((struct s_14023cbc0_0 *)(local_c8)));
                            break;
                        }
                        v33 = (struct s_140dc4530_0 *)local_c8;
                        sub_140dc46b0(v33);
                    } else {
                        if (v18 == NULL) {
                            a1 = (struct s_1450fb710_0 *)local_c8;
                            a2 = (struct s_1450fb710_1 *)local_c0;
                            goto L_b31;
                        }
                        if ((uint8_t)sub_1456ac200(v19) == 0) {
                            v34 = VCALL(v18, 66)(v18, 0);
                            a1 = (struct s_1450fb710_0 *)local_c8;
                            if ((uint8_t)v34 == 0) {
                                a2 = (struct s_1450fb710_1 *)local_c0;
                                goto L_b31;
                            }
                            a1->f0x4a_8 = a1->f0x4a_8 | 8;
                            return;
                        }
                        v33 = (struct s_140dc4530_0 *)local_c8;
                        sub_140dc4530(v33, v19, *(uint32_u *)(v3 + 128));
                    }
                    v35 = v3 + 48;
                } else {
                    v36 = a1->f0x44c_32;
                    v37 = a1->f0x43c_32 - 10;
                    v38 = sub_145228e90(a1->f0x497_8);
                    if (v37 >= 0xfffffffc && v36 != (uint32_t)v38) break;
                    v39 = (struct s_140240750_0 *)local_c8;
                    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
                    *(v256_u *)&local_b8[32] = v256(0, 0, 0, 0);
                    *(uint32_u *)local_b8 = 0x3f800000;
                    *(uint32_u *)&local_b8[20] = 0x3f800000;
                    *(uint32_u *)&local_b8[40] = 0x3f800000;
                    if ((uint8_t)sub_14024b510(v39, v15, ((struct s_1400847e0_1 *)(local_b8))) == 0) {
                        a1 = (struct s_1450fb710_0 *)local_c8;
                        a2 = (struct s_1450fb710_1 *)local_c0;
                        goto L_b31;
                    }
                    v33 = (struct s_140dc4530_0 *)local_c8;
                    v35 = (uint64_t)local_b8;
                }
                sub_140e2c6d0(v33, ((void *)(v35)));
                break;
            }
        L_b31:
            v1 = (struct s_1450fb710_32 *)a1->f0x8_64;
            v2 = v2 + 1;
            if (v2 >= v1->f0x7c_32) goto L_b1;
        }
        *(uint32_u *)(local_c8 + 2664) = v2;
        return;
    }
L_b1:
    v40 = a1->f0xa68_32;
    if (v40 <= -1) {
        return;
    }
    v41 = v1->f0x80_64 + (int64_t)v40 * 240;
    if (*(uint32_u *)(v41 + 224) != 1 || *(uint32_u *)(v41 + 120) == 0) {
        v42 = *(uint128_t *)(((char *)((void *)a1)) + 2672);
        v43 = a1->f0xa7c_32;
        v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
        v45 = *(uint128_t *)(((char *)((void *)a1)) + 2704);
        v46 = v_fadd32x4(v42, v42);
        v47 = v_shuffle32x4(v42, v42, 1, 2, 4, 7);
        v48 = v_shuffle32x4(v42, v42, 2, 0, 5, 7);
        v49 = v_shuffle32x4(v46, v46, 1, 2, 4, 7);
        v50 = v_shuffle32x4(v46, v46, 2, 0, 5, 7);
        v51 = v_fmuladd32x4(v48, v46, v_fmul32x4(v49, v44));
        v52 = v_fmuladd32x4(v_fneg32x4(v44), v50, v_fmul32x4(v47, v46));
        v53 = v_fmuladd32x4(v_fneg32x4(v50), v48, v_fneg32x4(v_fmuladd32x4(v47, v49, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        *(uint128_t *)local_b8 = v_fmul32x4(v_shuffle32x4(v52, v_shuffle32x4(v53, v51, 0, 5, 2, 3), 4, 5, 2, 3), v45);
        *(uint128_t *)&local_b8[16] = v_fmul32x4(v_shuffle32x4(v51, v_shuffle32x4(v52, v53, 0, 5, 2, 3), 4, 5, 2, 3), v45);
        *(uint128_t *)&local_b8[32] = v_fmul32x4(v_shuffle32x4(v53, v_shuffle32x4(v51, v52, 0, 5, 2, 3), 4, 5, 2, 3), v45);
        v54 = *(uint128_t *)(((char *)((void *)a1)) + 2688);
        v55 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v54, v54, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_b8[48] = v_fmuladd32x4(v_shuffle64x2(v55, v55, 1, 3), 0x4200000042000000, v54);
        sub_140e2c6d0(a1, local_b8);
        v56 = a1->f0xaa0_32;
        v57 = a1->f0xaa4_32;
        v58 = (uint64_t)v56 & 0x1ffff;
        if (__builtin_expect(!!(v58 != 0x1ffff), 0)) {
            v59 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v56 >> 17) & 0x1f) << 3))));
            if (v59 != NULL) {
                v60 = v59->f0x30_32;
                v61 = *(uint32_u *)(v59->f0x28_64 + (v58 << 2));
                v62 = (struct s_140dc4530_1 *)((((v56 >> 22) ^ ((v61 >> 17) & 0x3ff)) | ((v61 & v60) ^ v60)) == 0 ? v59->f0x8_32 * (uint32_t)v58 + v59->f0x0_64 : 0);
                sub_140dc4530(a1, v62, v57);
                a1->f0xa68_32 = 0xffffffff;
                return;
            }
            v63 = NULL;
        } else {
            v63 = NULL;
        }
        sub_140dc4530(a1, v63, v57);
    } else {
        sub_141ffca90(a1);
    }
    a1->f0xa68_32 = 0xffffffff;
    return;
}

void sub_1450fbcd0(struct s_1450fbcd0_0 *a1, struct s_1450fbcd0_1 *a2)
{
    uint64_t v1, v3, v4, v5, v6, v13, v15, v18, v22, v35, v41, v42, v46;
    void *v2, *v19, *v24, *v28, *v36, *v44, *v45;
    int32_t v7, v10, v11, v20, v23, v25, v27, v29, v31, v33, v37, v39;
    struct s_1450fbcd0_34 *v8, *v32, *v38;
    struct s_1450fbcd0_35 *v9, *v12, *v16, *v17, *v21, *v34, *v40;
    uint8_t v14;
    struct s_1450fbcd0_36 *v26;
    struct s_1450fbcd0_33 *v30;
    struct s_1450fbcd0_32 *v43;
    uint8_t local_6c[4];
    uint8_t local_68[40];

    *(ptr_u *)local_68 = a2;
    *(v256_u *)&local_68[8] = *(v256_u *)(((char *)((void *)a1)) + 160);
    if (__builtin_expect(!!(a1->f0xe0_8 == 1), 0)) {
        if ((a1->f0x50_64 | a1->f0x40_64) != 0) {
            v1 = a1->f0x8_64;
            if (v1 != 0) {
                ((fn_t)a1->f0x58_64)(((char *)((void *)a1)) + 64, 0, v1, 0);
                v2 = (void *)a1->f0x10_64;
                if (__builtin_expect(!!(v2 != NULL), 0)) {
                    VCALL(v2, 4)(v2, a1);
                }
            }
        }
        a1->f0xe0_8 = 0;
    }
    v4 = a1->f0x70_64;
    v3 = a1->f0x60_64;
    if ((v3 | v4) != 0) {
        v5 = a1->f0x8_64;
        if (v5 != 0) {
            v6 = a1->f0x78_64;
            if (__builtin_expect(!!(v6 != (uint64_t)sub_1456ac1c0), 0)) {
                ((fn_t)v6)(((char *)((void *)a1)) + 96, v5, v6, sub_1456ac1c0);
            } else if (v3 != (uint64_t)sub_144e89130) {
                ((fn_t)v3)(v4, v5, sub_144e89130, sub_1456ac1c0);
            }
        }
    }
    v7 = a1->f0x18_32;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        v8 = (struct s_1450fbcd0_34 *)a1->f0x0_64;
        v9 = (struct s_1450fbcd0_35 *)v8->f0x18_64;
        v10 = v8->f0x14_32;
        if (v10 == 0) {
            v11 = 0;
            v12 = v9;
            v13 = ((uint64_t)v11 << 6) + (uint64_t)v9;
            v9 = v12;
            v14 = (uint64_t)v12 == v13;
        } else {
            v15 = (uint64_t)v10 << 6;
            v16 = ((struct s_14024c460_32 *)(((char *)((void *)v9)) + v15));
            v17 = v9;
            v18 = v15;
            do {
                if (__builtin_expect(!!(v17->f0x0_32 == v7), 0)) {
                    v9 = v17;
                    v14 = 0;
                    goto L_b50;
                }
                v17 = ((struct s_14024c460_32 *)(((char *)((void *)v17)) + 64));
                v18 = v18 - 64;
            } while (v18 != 0);
            for (;;) {
                v19 = (void *)v9->f0x38_64;
                if (v19 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v19, 1))(v19, v7)   != 0) break;
                }
                if (v15 == 64) {
                    v9 = v16;
                    break;
                }
                v9 = ((struct s_14024c460_32 *)(((char *)((void *)v9)) + 64));
                v15 = v15 - 64;
            }
            v20 = v8->f0x14_32;
            v21 = (struct s_1450fbcd0_35 *)v8->f0x18_64;
            v22 = ((uint64_t)v20 << 6) + (uint64_t)v21;
            v14 = (uint64_t)v9 == v22;
        }
    L_b50:
        if (__builtin_expect(!!(((v9 == NULL) | v14) == 0), 1)) {
            v23 = v9->f0x0_32;
            v24 = (void *)a1->f0x30_64;
            v25 = (uint32_t)sub_141abd610(a1->f0x28_32, v24, v23);
            if (v25 != -1) {
                v26 = ((struct s_1450fbcd0_36 *)(*(ptr_u *)(((char *)(v24)) + (uint64_t)(v25 >> 4) * 272 + ((v25 & 0xf) << 4) + 24)));
                if (v26 != NULL) {
                    v27 = a1->f0x18_32;
                    if (v23 != v27) {
                        v28 = *(ptr_u *)(v26->f0x8_64 + 56);
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v28, 1))(v28, v27, v23)   != 0) {
                            VCALL(v26, 6)(v26, a1, a1->f0x18_32);
                            a1->f0x18_32 = v9->f0x0_32;
                        }
                    }
                    VCALL(v26, 1)(v26, local_6c, a1);
                }
            }
        }
        v29 = a1->f0x18_32;
        if (__builtin_expect(!!(v29 == 0), 1)) {
            a1->f0x18_32 = 0;
            v30 = NULL;
            v31 = v29;
        } else {
            v32 = (struct s_1450fbcd0_34 *)a1->f0x0_64;
            v33 = v32->f0x14_32;
            if (v33 == 0) {
                a1->f0x18_32 = 0;
                v30 = NULL;
                v31 = v29;
            } else {
                v34 = (struct s_1450fbcd0_35 *)v32->f0x18_64;
                v35 = (uint64_t)v33 << 6;
                while (v34->f0x0_32 != v29) {
                    if (__builtin_expect(!!(v35 == 64), 1)) {
                        a1->f0x18_32 = 0;
                        v30 = NULL;
                        v31 = v29;
                        goto L_b57;
                    }
                    v34 = ((struct s_14024c460_32 *)(((char *)((void *)v34)) + 64));
                    v35 = v35 - 64;
                }
                v36 = (void *)v34->f0x38_64;
                if (v36 == NULL) {
                    a1->f0x18_32 = 0;
                    v30 = NULL;
                    v31 = v29;
                } else if (((uint32_t (*)(FD_ANYARGS))VCALL(v36, 3))(v36)   != 1) {
                    a1->f0x18_32 = 0;
                    v30 = NULL;
                    v31 = v29;
                } else {
                    v30 = (struct s_1450fbcd0_33 *)sub_1451028f0(a1, v34, ((struct s_141f67f30_3 *)(local_68)), 0);
                    if (__builtin_expect(!!(v30 == NULL), 1)) {
                        a1->f0x18_32 = 0;
                        v30 = NULL;
                        v31 = v29;
                    } else {
                        v31 = v30->f0x4_32;
                    }
                }
            }
        }
    L_b57:
        a1->f0x20_64 = (uint64_t)v30;
        if (v31 == 0) {
            return;
        }
    } else {
        v30 = (struct s_1450fbcd0_33 *)sub_1451028f0(a1, ((struct s_14024c460_32 *)(a1->f0x8_64)), ((struct s_141f67f30_3 *)(local_68)), 0);
        if (__builtin_expect(!!(v30 == NULL), 1)) {
            return;
        }
        v37 = v30->f0x4_32;
        if (v37 == 0) {
            a1->f0x20_64 = (uint64_t)v30;
            return;
        }
        if (__builtin_expect(!!((a1->f0xd0_64 | a1->f0xc0_64) != 0), 1)) {
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))((fn_t)a1->f0xd8_64))(((char *)((void *)a1)) + 192, v37, a2)   == 0), 0)) {
                if (a2 == NULL) {
                    return;
                }
                a2->f0x10_64 = 0;
                return;
            }
        }
        a1->f0x20_64 = (uint64_t)v30;
        v31 = v37;
    }
    v38 = (struct s_1450fbcd0_34 *)a1->f0x0_64;
    v39 = v38->f0x14_32;
    if (v39 == 0) {
        return;
    }
    v40 = (struct s_1450fbcd0_35 *)v38->f0x18_64;
    v41 = (uint64_t)v39 << 6;
    while (v40->f0x0_32 != v31) {
        if (v41 == 64) {
            return;
        }
        v40 = ((struct s_14024c460_32 *)(((char *)((void *)v40)) + 64));
        v41 = v41 - 64;
    }
    if ((a1->f0x90_64 | a1->f0x80_64) != 0) {
        v42 = a1->f0x8_64;
        if (v42 == 0) {
            v43 = NULL;
            goto L_b26;
        }
        ((fn_t)a1->f0x98_64)(((char *)((void *)a1)) + 128, v42, v40, v30);
        v44 = (void *)a1->f0x10_64;
        if (v44 != NULL) {
            VCALL(v44, 5)(v44, a1);
        }
    }
    v43 = (struct s_1450fbcd0_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(v43 != NULL), 0)) {
        a1->f0x38_32 = v43->f0x0_32;
    }
L_b26:
    sub_14024ac20(a1, v40);
    if ((a1->f0x50_64 | a1->f0x40_64) != 0) {
        ((fn_t)a1->f0x58_64)(((char *)((void *)a1)) + 64, v43, a1->f0x8_64, v30);
        v45 = (void *)a1->f0x10_64;
        if (__builtin_expect(!!(v45 != NULL), 0)) {
            VCALL(v45, 4)(v45, a1);
        }
    }
    if ((a1->f0x70_64 | a1->f0x60_64) == 0) {
        return;
    }
    v46 = a1->f0x8_64;
    if (v46 == 0) {
        return;
    }
    ((fn_t)a1->f0x78_64)(((char *)((void *)a1)) + 96, v46);
    return;
}

void sub_1450fc0e0(struct s_1450fc0e0_0 *a1)
{
    uint8_t v1, v2, v20, v30, v62, v63;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    float v15, v16, v17, v18, v19;
    uint32_t v21, v22, v24, v25, v26, v33, v34, v35, v38, v46, v48, v49, v50, v55, v56, v57;
    void *v23, *v28, *v29, *v40, *v41, *v47, *v61;
    uint64_t v27, v37, v42, v43, v44, v51, v54, v59;
    struct s_1450fc0e0_32 *v31;
    struct s_14023dde0_0 *v32;
    bool v36, v58;
    struct s_143141a90_2 *v39;
    struct s_1450fc0e0_33 *v45;
    struct s_1450fc0e0_34 *v52;
    struct class_1466851e0 *v53;
    struct s_1450fc0e0_35 *v60;
    v256_t v64;
    uint8_t local_d0[8];
    uint128_t local_c8;
    uint8_t local_b8[48];

    v1 = a1->f0x494_8;
    if ((v1 & 0x10) != 0) {
        v2 = v1;
    } else {
        sub_1450fcbe0(a1, local_b8);
        v3 = *(uint128_t *)(((char *)((void *)a1)) + 2624);
        v4 = *(uint128_t *)&local_b8[16];
        local_c8 = v_sub16x8(v4, v3);
        v5 = v_shuffle32x4(v_fsub32x4(v4, v3), local_c8, 0, 1, 2, 7);
        v6 = *(uint128_t *)local_b8;
        v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v8 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v5);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = *(uint128_t *)(((char *)((void *)a1)) + 2608);
        v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        if (__builtin_expect(!!((v_fcmp_une32x4(v6, v10) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
            v12 = v_fmul32x4(v6, v10);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = as_f32((uint32_t)v14 & 0x7fffffff);
            v16 = as_f32((uint32_t)v14) * as_f32((uint32_t)v14);
            v17 = 1.0f - v15;
            v18 = as_f32(rsqrtss(as_u32(v17)));
            v19 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v17), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v18 * v18 * v17, -0.5f, 0.5f), v18, v18) * v17), 0, 32)));
            v20 = as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v15), 0, 32) & insert128(v14, as_u32(f32_fma(f32_fma(v15, f32_fma(v15, f32_fma(v15, -0.0012624911f, 0.00667009f), -0.017088126f), 0.03089188f), v16 * v16, f32_fma(v15, f32_fma(v15, f32_fma(v15, -0.050174303f, 0.08897899f), -0.2145988f), 1.5707963f)) * (v19 + v19)), 0, 32))) > 0.0017453292f;
        } else {
            v20 = 0;
        }
        v21 = (uint32_t)((as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > 1e-5f) | v20) << 23;
        v2 = a1->f0x494_8;
        a1->f0x48_32 = (a1->f0x48_32 & 0xff7fffff) | v21;
    }
    a1->f0x494_8 = v2 | 0x10;
    if (a1->f0x78_32 != 4) {
        if (sub_1450fc9c0(((struct s_14023cbc0_0 *)(a1))) != 0) {
            a1->f0xe60_8 = 1;
        }
    }
    v22 = a1->f0x4d0_32;
    v23 = (void *)a1->f0x4e0_64;
    v24 = v22 << 4;
    if (v24 == 0) {
        v25 = 0;
    } else {
        v25 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v23)) + (uint64_t)(v25 >> 4) * 272 + (v25 & 0xf)))) break;
            v26 = v25 + 1;
            if (v24 == v26) {
                v25 = v24;
                break;
            }
            v25 = v26;
        }
    }
    v27 = (uint64_t)(v25 >> 4) * 272 + (uint8_t)(v25 << 4);
    if (v27 != (uint64_t)(v22 & 0xfffffff) * 272) {
        v28 = ((char *)((void *)a1)) + 1928;
        v29 = ((char *)((void *)a1)) + 2024;
        v30 = *(uint8_t *)&g_1492d7cb0 & 1;
        v31 = ((struct s_143146020_32 *)(((char *)(v23)) + (v27 + 16)));
        do {
            v32 = (struct s_14023dde0_0 *)v31->f0x8_64;
            if (v32 != NULL) {
                sub_14023dde0(v32, ((struct s_14023dde0_1 *)(v29)), ((struct s_14256e610_34 *)(v28)), (a1->f0x497_8 & 4) >> 2, v30);
            }
            if (v25 == v24) {
                v33 = v24;
                goto continue_b16;
            }
            v34 = v25;
            for (;;) {
                v35 = v34 + 1;
                if (v35 >= v24) {
                    v36 = v35 == v24;
                    v33 = v35;
                    if (v36) {
                        v33 = v24;
                        break;
                    }
                } else {
                    v33 = v35;
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v23)) + (uint64_t)(v33 >> 4) * 272 + (v33 & 0xf)))) break;
                }
                v34 = v33;
            }
        continue_b16:
            v37 = ((v33 & 0xf) << 4) + ((uint64_t)(v33 >> 4) * 272 + (uint64_t)v23);
            v31 = (struct s_1450fc0e0_32 *)(v37 + 16);
            v25 = v33;
        } while (v37 != (uint64_t)(a1->f0x4d0_32 & 0xfffffff) * 272 + a1->f0x4e0_64);
    }
    v38 = a1->f0x93c_32;
    if (__builtin_expect(!!(v38 == 0), 0)) {
        v39 = NULL;
    } else {
        v40 = ((char *)((void *)a1)) + 1928;
        v41 = ((char *)((void *)a1)) + 2024;
        v42 = 0;
        v43 = 0;
        v39 = NULL;
        v44 = v38;
        do {
            *(uint64_u *)local_d0 = v42;
            for (;;) {
                v45 = ((struct s_14004a9e0_33 *)(*(ptr_u *)(a1->f0x940_64 + (v43 << 3))));
                if ((uint8_t)sub_1450fc830(((struct s_1450fc830_0 *)(v45))) != 0) break;
                if ((uint8_t)sub_1450fd220(((struct class_1463cdad0 *)(v45)), ((struct s_14023dde0_1 *)(v41)), v40) != 0) {
                    sub_1450fc870(((struct s_140244da0_34 *)(v45)));
                }
                if ((~v45->f0x68_32 & 0x1001) == 0) {
                    sub_14023e2d0(((struct class_1463cdad0 *)(v45)), local_b8, a1->f0x7ec_32);
                    v39 = ((struct s_14000e2a0_40 *)(*(ptr_u *)local_b8));
                }
                v44 = a1->f0x93c_32;
                v43 = v43 + 1;
                if (__builtin_expect(!!(v43 >= v44), 0)) {
                    if ((*(uint8_t *)local_d0 & 1) != 0) goto break_b42;
                    goto L_b34;
                }
            }
            v43 = v43 + 1;
            v42 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
        } while (v43 < (uint32_t)v44);
    break_b42:
        if ((uint8_t)sub_144f89f80(((struct s_14023cbc0_0 *)(a1))) == 0) {
            a1->f0x48_32 = a1->f0x48_32 | 0x20000400;
        }
    }
L_b34:
    v46 = a1->f0x4d0_32;
    v47 = (void *)a1->f0x4e0_64;
    v48 = v46 << 4;
    if (v48 == 0) {
        v49 = 0;
    } else {
        v49 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v47)) + (uint64_t)(v49 >> 4) * 272 + (v49 & 0xf)))) break;
            v50 = v49 + 1;
            if (__builtin_expect(!!(v48 == v50), 1)) {
                v49 = v48;
                break;
            }
            v49 = v50;
        }
    }
    v51 = (uint64_t)(v49 >> 4) * 272 + (uint8_t)(v49 << 4);
    if (v51 != (uint64_t)(v46 & 0xfffffff) * 272) {
        v52 = ((struct s_1450fc0e0_34 *)(((char *)(v47)) + (v51 + 16)));
        do {
            v53 = (struct class_1466851e0 *)v52->f0x8_64;
            if (v53 != NULL) {
                if (v39 != NULL) {
                    v53->vt->vf24(v53);
                }
                v54 = (uint64_t)v53->vt->vf21;
                if (v54 != (uint64_t)class_146687200__vf21) {
                    if (v54 != (uint64_t)class_1466851e0__vf21) {
                        ((fn_t)v54)(v53);
                    } else {
                        class_1466851e0__vf21(v53);
                    }
                } else {
                    class_146687200__vf21((struct class_146687200 *)v53);
                }
            }
            if (v49 == v48) {
                v55 = v48;
                goto continue_b46;
            }
            v56 = v49;
            for (;;) {
                v57 = v56 + 1;
                if (__builtin_expect(!!(v57 >= v48), 1)) {
                    v58 = v57 == v48;
                    v55 = v57;
                    if (__builtin_expect(!!(v58), 1)) {
                        v55 = v48;
                        break;
                    }
                } else {
                    v55 = v57;
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v47)) + (uint64_t)(v55 >> 4) * 272 + (v55 & 0xf)))) break;
                }
                v56 = v55;
            }
        continue_b46:
            v59 = ((v55 & 0xf) << 4) + ((uint64_t)(v55 >> 4) * 272 + (uint64_t)v47);
            v52 = (struct s_1450fc0e0_34 *)(v59 + 16);
            v49 = v55;
        } while (v59 != (uint64_t)(a1->f0x4d0_32 & 0xfffffff) * 272 + a1->f0x4e0_64);
    }
    v60 = (struct s_1450fc0e0_35 *)sub_14023ddb0(((struct s_14023cbc0_0 *)(a1)));
    if (__builtin_expect(!!((uint8_t)(uint64_t)v60 != 0 && v39 != NULL), 0)) {
        sub_14023e330(a1->f0x93c_32, ((void *)(a1->f0x940_64)), local_b8, a1->f0x9a8_32, 1, 0, 0, 0);
        v60 = ((struct s_1450fc0e0_35 *)(*(ptr_u *)local_b8));
        if (v60 != NULL) {
            ((void (*)(FD_ANYARGS))sub_143141a90)(v60->f0x8_64, v60->f0x18_64, v39,   &v60);
        }
    }
    if (__builtin_expect(!!(a1->f0x744_32 != 0), 0)) {
        v61 = ((char *)((void *)a1)) + 1832;
        sub_141662ea0(((struct s_141662ea0_0 *)(local_b8)), ((struct s_14023dde0_1 *)(((char *)((void *)a1)) + 2024)));
        sub_1450fe310(((struct s_140384c90_32 *)(v61)), a1, 0, ((struct s_14000bb40_32 *)(local_b8)), ((uint64_t)(((char *)((void *)a1)) + 1928)), 0, 0, 0);
        a1->f0x80b_8 = a1->f0x80b_8 | *(uint8_t *)&local_b8[35];
        v62 = a1->f0x80c_8 | *(uint8_t *)&local_b8[36];
        a1->f0x80c_8 = v62;
        a1->f0x80d_8 = a1->f0x80d_8 | *(uint8_t *)&local_b8[37];
        v63 = v62;
    } else {
        v63 = a1->f0x80c_8;
    }
    if (__builtin_expect(!!((v63 & 1) != 0 || a1->f0x80b_8 == 1), 0)) {
        a1->f0xe61_8 = 1;
    }
    if (a1->f0x80d_8 == 1) {
        a1->f0xe62_8 = 1;
    }
    if ((int8_t)a1->f0x4a_8 < 0) {
        sub_1450fcbe0(a1, local_b8);
        v64 = *(v256_u *)local_b8;
        *(v256_u *)(((char *)((void *)a1)) + 2624) = *(v256_u *)&local_b8[16];
        *(v256_u *)(((char *)((void *)a1)) + 2608) = v64;
    }
    return;
}

void class_146687200__vf21(struct class_146687200 *self)
{
    sub_1450fc800(self); return;
}

void sub_1450fc800(struct class_146687200 *a1)
{
    if (__builtin_expect(!!((a1->f0x6c_8 & 8) != 0), 0)) {
        sub_14023e2e0(((struct s_14023e2e0_0 *)(a1->f0x48_64)), a1);
        a1->f0x6e_8 = a1->f0x6e_8 & 0xfb;
    }
    return;
}

int8_t sub_1450fc830(struct s_1450fc830_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    if (__builtin_expect(!!((a1->f0x6a_8 & 4) != 0), 0)) {
        v1 = a1->f0x318_32;
        if (v1 != 0) {
            v2 = sub_145228e90(*(uint8_t *)(a1->f0x18_64 + 1175));
            return v1 < (uint32_t)v2;
        }
    }
    return 0;
}

void sub_1450fc870(struct s_1450fc870_0 *a1)
{
    uint64_t v1, v2, v3;

    v1 = a1->f0x68_64;
    v2 = v1 | 0x20;
    if (__builtin_expect(!!((int32_t)v1 > -1), 0)) {
        v3 = (((uint8_t)v1 & 4) == 0 ? v2 : v1 | 0x2020) & 0xffffffff7ffffffb;
    } else {
        v3 = (v2 & 0xffffffffffffdffb) | 4;
    }
    a1->f0x68_64 = (v3 & 0xfffffff77fffffff) | 0x80000000;
    return;
}

uint64_t class_1466851e0__vf21(struct class_1466851e0 *self)
{
    void *v1;
    uint64_t v2;

    if (__builtin_expect(!!(self->f0x310_8 != 1), 1)) {
        return ((struct class_146685d60 *)((struct class_146685d60 *)self))->vf21();
    }
    v1 = (void *)self->f0x48_64;
    if ((uint8_t)sub_1450fcb50(((struct s_14023dde0_0 *)(self))) == 0) {
        return ((struct class_146685d60 *)((struct class_146685d60 *)self))->vf21();
    }
    if (((uint8_t (*)(FD_ANYARGS))self->vt->vf84)(self)   == 0 && (*(uint8_t *)(((char *)(v1)) + 80) != 0 || (*(uint8_t *)(((char *)(v1)) + 1175) & 0x40) != 0)) {
        if ((self->f0x6c_8 & 8) != 0) {
            v2 = 1;
        } else {
            if (self->f0x108_32 != 1) {
                return ((struct class_146685d60 *)((struct class_146685d60 *)self))->vf21();
            }
            v2 = 0;
        }
        ((struct class_146685d60 *)(self))->sub_1407d00b0(v2);
        self->f0x317_8 = 0;
    }
    return ((struct class_146685d60 *)((struct class_146685d60 *)self))->vf21();
}

uint64_t class_146685d60::vf21()
{
    uint64_t v1;
    void *v2;

    if (__builtin_expect(!!((this->f0x6c_8 & 8) == 0), 1)) {
        class_146687200__vf21((struct class_146687200 *)this);
        return this->sub_1450fc9f0();
    }
    v1 = *(uint64_u *)(this->f0x8_64 + 64);
    if ((uint8_t)sub_144d9db40(((void *)(v1))) != 0 && *(uint8_t *)(this->f0x48_64 + 80) == 1) {
        v2 = (void *)this->f0x120_64;
        if (v2 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 12))(v2)   != 0) {
                VCALL(v2, 14)(v2);
                this->f0x175_8 = this->f0x175_8 | 4;
            }
        }
    }
    class_146687200__vf21((struct class_146687200 *)this);
    return this->sub_1450fc9f0();
}

uint64_t sub_1450fc9c0(struct s_1450fc9c0_0 *a1)
{
    uint64_t local_18;

    sub_1450fce00(a1, &local_18);
    return ((uint64_t)(sub_145228e40(a1->f0xa60_32, ((struct s_1400010f0_32 *)(local_18)))));
}

uint64_t class_146685d60::sub_1450fc9f0()
{
    uint32_t v1, v5;
    struct s_1450fc9f0_33 *v2;
    struct s_1450fce70_0 *v3;
    struct s_145228e40_1 *v4;
    uint64_t v6, v8, v9, v10;
    uint8_t v7;
    uint64_t local_30;
    uint64_t local_28;

    if (__builtin_expect(!!((this->f0x175_8 & 0x40) != 0), 0)) {
        if ((this->f0x6c_8 & 1) != 0) {
            v1 = (uint32_t)sub_14147b8a0(((void *)(*(uint64_u *)(this->f0x8_64 + 64))));
            if (__builtin_expect(!!(v1 > 11 || !(((uint32_t)3238 >> (v1 & 0x1f)) & 1)), 0)) {
                v2 = (struct s_1450fc9f0_33 *)this->f0x48_64;
                sub_14023e330(v2->f0x93c_32, ((void *)(v2->f0x940_64)), &local_28, v2->f0x9a8_32, 1, 0, 0, 0);
                v3 = (struct s_1450fce70_0 *)local_28;
                if (__builtin_expect(!!(v3 == NULL), 0)) {
                    v4 = NULL;
                } else {
                    sub_1450fce70(v3, &local_30, v2->f0x7ec_32);
                    v4 = (struct s_145228e40_1 *)local_30;
                }
                v5 = this->f0x110_32;
                v6 = ((uint64_t)(sub_1450fb340(v5)));
                if (v6 == 0) {
                    v7 = 1;
                } else {
                    v8 = ((uint64_t)(sub_145228e40(*(uint32_u *)(this->f0x48_64 + 2656), v4)));
                    v9 = ((uint64_t)(sub_1450fb340(v5)));
                    v7 = v8 != v9;
                }
                if (((v4 != NULL) & v7) == 1) {
                    if ((uint8_t)sub_144880e80(((struct s_14023dde0_0 *)(this)), v4) != 0) {
                        this->sub_1407d00b0(3);
                        goto L_b1;
                    }
                }
            }
            if ((this->f0x170_8 & 8) != 0) {
                this->sub_140344d10(3);
            }
        }
    }
L_b1:
    this->f0x175_8 = this->f0x175_8 & 0xbf;
    v10 = sub_1450fcb50(((struct s_14023dde0_0 *)(this)));
    if ((uint8_t)v10 != 0 && (this->f0x170_8 & 8) != 0) {
        return this->sub_140344d10(3);
    }
    return v10;
}

int8_t sub_1450fcb50(struct s_1450fcb50_0 *a1)
{
    uint64_t v1, v4;
    uint8_t v2;
    uint32_t v3;

    v1 = sub_1450fcba0(a1);
    if ((uint8_t)v1 != 0) {
        v2 = 1;
    } else {
        if (__builtin_expect(!!((a1->f0x6d_8 & 8) != 0), 0)) {
            v3 = a1->f0x74_32;
            if (v3 != 0) {
                v4 = sub_145228e90(*(uint8_t *)(a1->f0x48_64 + 1175));
                return v3 == (uint32_t)v4;
            }
        }
        v2 = 0;
    }
    return v2;
}

int8_t sub_1450fcba0(struct s_1450fcba0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1->f0x7c_32 != 0), 0)) {
        v1 = a1->f0x80_32;
        if (v1 != 0) {
            v2 = sub_145228e90(*(uint8_t *)(a1->f0x48_64 + 1175));
            return v1 == (uint32_t)v2;
        }
    }
    return 0;
}

struct s_1450fcbe0_16 *sub_1450fcbe0(void *a1, void *a2)
{
    struct s_1450fcbe0_16 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28;
    uint64_t v29;
    uint64_t local_70;

    sub_1450fcdd0(((struct s_14023cbc0_0 *)(a1)), &local_70);
    v1 = ((struct s_14023f840_38 *)(*(ptr_u *)(local_70 + 8)));
    v2 = *(uint128_t *)&v1->f0x10_32;
    v3 = *(uint128_t *)(((char *)((void *)v1)) + 32);
    v4 = *(uint128_t *)(((char *)((void *)v1)) + 48);
    v5 = *(uint128_t *)(((char *)((void *)v1)) + 64);
    v6 = v_shuffle32x4(v4, v_shuffle32x4(v2, v3, 0, 5, 2, 3), 4, 5, 2, 3);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 6), v_shuffle32x4(v6, v6, 1, 2, 4, 5));
    v8 = v_fadd32x4(v7, v_shuffle32x4(v6, v6, 0, 1, 6, 4));
    v9 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v6, v7), v8, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v10 = rsqrtps(v9);
    v11 = v_shuffle32x4(v_shuffle32x4(v3, v4, 4, 5, 2, 3), v2, 2, 0, 5, 4);
    v12 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v4, 0, 5, 2, 3);
    v13 = v_shuffle32x4(v12, v12, 1, 2, 4, 4);
    v14 = v_fadd32x4(v11, v13);
    v15 = v_fsub32x4(v11, v13);
    v16 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v17 = v1->f0x38_32;
    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    v19 = v_shuffle32x4(v14, v15, 4, 1, 2, 3);
    v20 = v_shuffle32x4(v14, v15, 0, 5, 2, 3);
    v21 = (uint32_t)v16;
    v22 = v1->f0x10_32;
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = v1->f0x24_32;
    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    v26 = (uint32_t)v_fcmp_olt32x4(0, v8);
    *(uint128_t *)a2 = v_select32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v16, v16, 3, 3, 7, 7), v_shuffle32x4(v15, v9, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v23, v18) & v_fcmp_olt32x4(v25, v18), v_fmul32x4(v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v14, v15, 1, 0, 6, 6), v9, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v23, v25), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v20, v20, 1, 2), v9, 0, 5, 2, 3), v_shuffle32x4(v16, v16, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v19, v19, 0, 2, 5, 4), v9, 4, 1, 2, 3)))));
    v27 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v28 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v27, v27), v5));
    v29 = v_truncsats32to16x4(v_ftosi_rtz32x4(v28));
    *(uint128_t *)(((char *)(a2)) + 16) = v_shuffle32x4(v_shuffle32x4(v5, v_fmuladd32x4(v_fneg32x4(v28), u128(0x4200000042000000, 0x4200000042000000), v5), 4, 5, 2, 3), ((uint128_t)v29 << 64) | v29, 0, 1, 2, 4);
    *(uint64_u *)(((char *)(a2)) + 32) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)(a2)) + 40) = 0x3f8000003f800000;
    return v1;
}

void sub_1450fcdd0(struct s_1450fce00_0 *a1, void *a2)
{
    uint64_t local_20;

    sub_1450fce00(a1, &local_20);
    sub_1450fcf60(a1, a2, ((void *)(local_20))); return;
}

void sub_1450fce00(struct s_1450fce00_0 *a1, void *a2)
{
    struct s_1450fce70_0 *v1;
    uint64_t local_20;

    sub_14023e330(a1->f0x93c_32, ((void *)(a1->f0x940_64)), &local_20, a1->f0x9a8_32, 1, 0, 0, 0);
    v1 = (struct s_1450fce70_0 *)local_20;
    if (v1 == NULL) {
        *(uint64_u *)a2 = 0;
        return;
    }
    sub_1450fce70(v1, a2, a1->f0x460_32); return;
}

int32_t sub_1450fce70(struct s_1450fce70_0 *a1, void *a2, uint128_t a3)
{
    uint64_t v1, v2;

    v1 = sub_1450fceb0(a1, a3);
    if ((int32_t)v1 < 0 || (int32_t)a1->f0x2c_32 <= (int32_t)v1) {
        v2 = 0;
    } else {
        v1 = (uint32_t)v1;
        v2 = *(uint64_u *)(a1->f0x30_64 + (v1 << 3));
    }
    *(uint64_u *)a2 = v2;
    return v1;
}

int32_t sub_1450fceb0(struct s_1450fceb0_0 *a1, float a2)
{
    uint32_t v1;
    uint64_t v2, v5;
    float v3, v8;
    void *v4;
    struct s_1450fceb0_32 *v6;
    double v7;

    sub_1450fcf40(1);
    v1 = a1->f0x2c_32;
    if (v1 == 0) {
        v2 = 0xffffffff;
        sub_1450fcf40(0);
        return v2;
    }
    v3 = a2 + 1e-5f;
    v4 = (void *)a1->f0x30_64;
    v2 = v1 - 1;
    v5 = 0;
    do {
        v6 = ((struct s_144f60410_32 *)(*(ptr_u *)(((char *)(v4)) + (v5 << 3))));
        v7 = v6->f0x28_f64;
        v8 = (float)(v7 + v6->f0x20_f64);
        if (__builtin_expect(!!(v3 >= (float)v7 && v8 > a2), 1)) {
            v2 = (uint32_t)v5;
            sub_1450fcf40(0);
            return v2;
        }
        if (v2 == v5 && a2 >= v8) {
            sub_1450fcf40(0);
            return v2;
        }
        v5 = v5 + 1;
    } while (v1 != v5);
    v2 = 0xffffffff;
    sub_1450fcf40(0);
    return v2;
}

void sub_1450fcf40(uint8_t a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5168;
    *(uint8_t *)v1 = *(uint8_t *)v1 + ((a1 - 1) | 1);
    return;
}

void sub_1450fcf60(struct s_1450fcf60_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v4, v5, v7;
    uint64_t v2, v26;
    struct s_1450fcf60_32 *v3;
    struct s_1450fcf60_33 *v6;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24;
    void *v25;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[64];

    if (__builtin_expect(!!(a3 == NULL), 0)) {
        v1 = a1->f0xa60_32;
        v2 = (uint64_t)v1 & 0x1ffff;
        if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
            *(ptr_u *)a2 = ((char *)((void *)a1)) + 2496;
            return;
        }
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 == NULL) {
            *(ptr_u *)a2 = ((char *)((void *)a1)) + 2496;
            return;
        }
        v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
        if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
            v5 = v3->f0x30_32;
            if ((v4 & v5) == v5 && v3->f0x0_64 != 0) {
                *(v256_u *)local_f8 = v256(0, 0, 0, 0);
                *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
                *(uint32_u *)local_f8 = 0x3f800000;
                *(uint32_u *)&local_f8[20] = 0x3f800000;
                v6 = (struct s_1450fcf60_33 *)a1->f0x9c8_64;
                *(uint32_u *)&local_f8[40] = 0x3f800000;
                v7 = a1->f0xa64_32;
                v8 = v6->f0x28_32;
                v9 = v6->f0x18_32;
                v10 = v6->f0x48_32;
                v11 = v6->f0x44_32;
                v12 = v6->f0x40_32;
                v13 = v6->f0x38_32;
                v14 = v6->f0x34_32;
                v15 = v6->f0x30_32;
                v16 = v6->f0x24_32;
                v17 = v6->f0x20_32;
                v18 = v6->f0x14_32;
                v19 = v6->f0x10_32;
                local_118 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
                local_108 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
                sub_1402406c0(v1, v7, ((struct s_140066da0_32 *)(local_f8)));
                v20 = *(uint128_t *)local_f8;
                v21 = *(uint128_t *)&local_f8[16];
                v22 = *(uint128_t *)&local_f8[32];
                v23 = v_fmuladd32x4(v22, local_118, v_fmuladd32x4(v21, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v20)));
                v24 = v_fmuladd32x4(v22, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)&local_f8[48])));
                *(uint128_t *)(((char *)((void *)a1)) + 3120) = v_fmuladd32x4(v22, local_108, v_fmuladd32x4(v21, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v20)));
                *(uint128_t *)(((char *)((void *)a1)) + 3136) = v23;
                *(uint128_t *)(((char *)((void *)a1)) + 3152) = v_fmuladd32x4(v22, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v20)));
                *(uint128_t *)(((char *)((void *)a1)) + 3168) = v24;
                v25 = ((char *)((void *)a1)) + 3072;
                *(ptr_u *)a2 = v25;
                return;
            }
        }
        *(ptr_u *)a2 = ((char *)((void *)a1)) + 2496;
        return;
    }
    v26 = *(uint64_u *)(*(uint64_u *)a3 + 80);
    if (__builtin_expect(!!(v26 != (uint64_t)class_1463cdb30__vf10), 0)) {
        ((fn_t)v26)(a3, local_f8);
    } else {
        class_1463cdb30__vf10((struct class_1463cdb30 *)a3, local_f8);
    }
    v25 = (void *)(*(uint64_u *)local_f8 + 112);
    *(ptr_u *)a2 = v25;
    return;
}

void *class_1463cdb30__vf10(struct class_1463cdb30 *self, void *a2)
{
    sub_14023f840(((struct s_14023f840_0 *)(self)));
    *(ptr_u *)a2 = ((char *)((void *)self)) + 208;
    return a2;
}

int32_t sub_1450fd220(struct s_1450fd220_0 *a1, struct s_1450fd220_1 *a2, void *a3)
{
    uint64_t rdi;
    uint64_t r9;
    uint64_t r10;
    uint64_t v1, v3, v7, v16, v19, v30, v66, v76, v80, v81, v90, v93, v99, v124;
    struct s_1450fd220_32 *v2, *v22, *v34;
    bool v4, v8, v10, v11, v24, v25, v26, v28, v42, v49, v89, v105, v114, v121, v122;
    uint32_t v5, v9, v40, v64, v120;
    uint8_t v6, v12, v13, v27, v29, v31, v32, v33, v35, v45, v62, v72, v73, v74, v75, v82, v84, v87, v91,
        v95, v101, v104, v128;
    uint32_t v14, v38, v43, v44, v47, v63, v79, v94, v106, v107, v115, v123, v125, v126, v127, v129, v130,
        v131, v132;
    void *v15, *v65;
    struct s_1450fd220_35 *v17;
    double v18, v96, v103, v109, v113, v117;
    float v20, v21, v23, v36, v69, v77, v78, v83, v85, v86, v88, v97, v98, v111, v119;
    struct s_1450fd220_36 *v37;
    struct s_1450fd220_37 *v39;
    struct s_1450fd220_38 *v41;
    uint128_t v46, v48, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v68, v70, v71, v110,
        v118;
    struct s_1450fd220_33 *v67;
    struct s_1450fd220_34 *v92;
    struct s_1450fd220_41 *v100;
    struct s_1450fd220_39 *v102;
    struct s_1450fd220_40 *v108;
    struct s_1450fd220_44 *v112;
    struct s_1450fd220_43 *v116;
    uint8_t local_15a;
    uint8_t local_159;
    uint8_t local_158[8];
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint32_t local_134;
    uint64_t local_130;
    uint8_t local_128[8];
    uint8_t local_120[80];
    uint64_t local_d0;

    v1 = a1->f0x68_64;
    v2 = (struct s_1450fd220_32 *)a1->f0x18_64;
    *(uint64_u *)local_128 = v1;
    v3 = v1 & 0xffffffffff7fefff;
    a1->f0x68_64 = v3;
    v4 = (v1 & 0x200000000) == 0;
    local_159 = v4;
    if (__builtin_expect(!!(a2->f0x21_8 == 1 && !v4), 1)) {
        if (__builtin_expect(!!((a2->f0x15_8 & 1) == 0), 0)) {
            if (__builtin_expect(!!(((uint32_t)*(uint64_u *)local_128 & 1) == 0 && a1->f0x2b4_32 == 0), 0)) {
                if ((uint8_t)sub_1450fdf70(v3) == 0) {
                    return 0;
                }
            }
        }
    }
    v5 = a1->f0x2c_32;
    v6 = a2->f0x1a_8;
    v7 = (rdi & 0xffffffffffffff00) | v6;
    v8 = v6 != 0;
    v9 = v8 ? v5 - 1 : 0;
    v10 = v9 > -1;
    v11 = v9 < v5;
    if (__builtin_expect(!!((uint8_t)(v8 ? (uint32_t)v10 : (uint32_t)v11) == 1), 1)) {
        local_15a = v6;
        *(uint32_u *)&local_120[68] = -(uint32_t)v6 | 1;
        v12 = v10;
        v13 = v11;
        v14 = v9;
        for (;;) {
            if (__builtin_expect(!!((v12 & 1) == 0), 0)) {
                v15 = NULL;
            } else if ((v13 & 1) == 0) {
                v15 = NULL;
            } else {
                v15 = *(ptr_u *)(a1->f0x30_64 + ((uint64_t)v14 << 3));
            }
            v16 = a1->f0x68_64;
            local_134 = v14;
            local_150 = (uint64_t)v15;
            if (((uint8_t)v16 & 1) != 0) {
                if (a2->f0x17_8 == 1) {
                    v17 = (struct s_1450fd220_35 *)v2->f0x4b8_64;
                    if (v17 != NULL && v17 != v15) {
                        v18 = v17->f0x28_f64;
                        v19 = sub_1450fceb0(a1, insert128((uint128_t)as_u64(v18), as_u32((float)v18), 0, 32));
                        v16 = a1->f0x68_64;
                        if ((uint32_t)v19 + 1 != v14) {
                            r9 = __clobbered_r9;
                            goto L_b12;
                        }
                        if (((uint8_t)v16 & 1) == 0) goto L_b45;
                    }
                    if ((uint8_t)sub_1450fdf70(v16) != 0 || a2->f0x17_8 != 1) goto L_b45;
                    v16 = v16 | 0x400;
                    a1->f0x68_64 = v16;
                    goto L_b45;
                }
            } else if (((((uint8_t)~(uint32_t)v16 & 0xa0) != 0) | ((uint8_t)sub_1450fdf70(v16) ^ 1)) == 0) {
                if (a2->f0x17_8 != 0) goto L_b45;
            }
        L_b12:
            v20 = a1->f0x5c_f32;
            v21 = a1->f0x60_f32;
            v22 = (struct s_1450fd220_32 *)a1->f0x18_64;
            v23 = a1->f0x54_f32;
            local_130 = (uint64_t)v2;
            *(ptr_u *)&local_120[72] = a3;
            v24 = v20 >= 0.0f;
            v25 = v21 >= 0.0f;
            v26 = 0.0f > v21;
            v27 = (v23 >= 0.0f) & ((v22->f0x497_8 >> 4) & (v22->f0x43c_32 == 8));
            v28 = v27 != 0;
            if (__builtin_expect(!!(v28), 1)) {
                v29 = 0;
            } else if (((uint32_t)v16 & 1) != 0) {
                v29 = 0;
            } else {
                v29 = ((uint32_t)v16 >> 22) & 1;
            }
            v30 = (uint32_t)v16 >> 19;
            v31 = (uint8_t)(v16 >> 19) & v24;
            v32 = ((uint32_t)v16 >> 20) & 1;
            v33 = v25 & v32;
            v34 = (struct s_1450fd220_32 *)((v7 & 0xffffffffffffff00) | v33);
            v35 = ((v31 | v33) ^ 1) | (v26 & v32);
            if ((((uint8_t)v16 | v35) & 1) == 0) {
                if (__builtin_expect(!!((!((v16 >> 14) & 1) & v31) != 1), 0)) {
                    v36 = -1.0f;
                } else {
                    v37 = (struct s_1450fd220_36 *)local_130;
                    v38 = v37->f0x9a8_32;
                    sub_14023e330(v37->f0x93c_32, ((void *)(v37->f0x940_64)), local_120, v38, 1, 0, 0, 0);
                    v39 = ((struct s_1450fd220_37 *)(*(ptr_u *)local_120));
                    if (v39 == NULL) {
                        r9 = v38;
                        v36 = -1.0f;
                    } else {
                        v40 = (uint32_t)sub_14023e440(a1);
                        if ((uint32_t)v40 != a1->f0x2c_32 - 1 || v40 < 0 || (int32_t)v39->f0x2c_32 <= v40) {
                            r9 = __clobbered_r9;
                            v36 = -1.0f;
                        } else {
                            v41 = ((struct s_140231120_104 *)(*(ptr_u *)(v39->f0x30_64 + ((uint64_t)(uint32_t)v40 << 3))));
                            if (v41 == NULL) {
                                r9 = __clobbered_r9;
                                v36 = -1.0f;
                            } else {
                                v42 = v41->f0xb4_32 == 1;
                                if (v42) {
                                    v36 = -1.0f;
                                } else {
                                    v36 = 0.0f;
                                }
                                if (((v42 | v29) & 1) == 0) {
                                    r9 = __clobbered_r9;
                                    v36 = v39->f0x50_f32;
                                } else {
                                    r9 = __clobbered_r9;
                                }
                            }
                        }
                    }
                    v21 = a1->f0x60_f32;
                    v20 = a1->f0x5c_f32;
                    v16 = a1->f0x68_64;
                }
            } else {
                v36 = -1.0f;
            }
            v43 = (r9 & 0xffffffffffffff00) | (a2->f0x1a_8 | v29);
            if (v33 != 0) {
                v44 = as_u32(v21) ^ 0x80000000;
            } else {
                v44 = 0xff7fffff;
            }
            v45 = (v31 ^ 1) | v29;
            if (v45 != 0) {
                v44 = 0xff7fffff;
            } else {
                v21 = v20;
            }
            if (((uint8_t)v16 & 1) != 0) {
                v46 = a2->f0x0_64;
                v2 = (struct s_1450fd220_32 *)local_130;
                v47 = (r10 & 0xffffffffffffff00) | a2->f0x16_8;
            } else {
                v48 = a1->f0x58_32;
                v46 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
                if (__builtin_expect(!!((v35 | v27) == 0), 1)) {
                    v49 = f32_unordered(v36, -1.0f);
                    if (__builtin_expect(!!(f32_lessgreater(v36, -1.0f) || v49), 0)) {
                        if (v29 != 0) {
                            v50 = (uint128_t)as_u32(v36 + v20);
                            v51 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
                            goto L_b142;
                        }
                        v52 = v_shuffle32x4((uint128_t)v44, (uint128_t)v44, 0, 0, 0, 0);
                        v53 = (uint128_t)as_u32(v36 - v21);
                        v54 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
                        v55 = v_fmin_x86_32x4(0, v54);
                        v56 = v_fcmp_olt32x4(v54, v52);
                    } else {
                        v57 = a2->f0x0_32;
                        v58 = a2->f0x4_32;
                        if (v29 != 0) {
                            v51 = v_fadd32x4(v_shuffle32x4(v57, v58, 0, 4, 2, 3), v_shuffle32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(v20), 0, 0, 0, 0));
                            goto L_b142;
                        }
                        v59 = v_fsub32x4(v_ashr32x4(v_shl32x4(v_shuffle8x16((uint128_t)v31, (uint128_t)v31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), 31) & v_shuffle32x4(v57, v58, 0, 4, 2, 3), v_shuffle32x4((uint128_t)as_u32(v21), (uint128_t)as_u32(v21), 0, 0, 0, 0));
                        v52 = v_shuffle32x4((uint128_t)v44, (uint128_t)v44, 0, 0, 0, 0);
                        v55 = v_fmin_x86_32x4(0, v59);
                        v56 = v_fcmp_olt32x4(v59, v52);
                    }
                    v60 = v_select32x4(v56, v52, v55);
                    goto L_b79;
                L_b142:
                    v60 = v_fmax_x86_32x4(v51, 0);
                L_b79:
                    v61 = v_fadd32x4(v60, v46);
                } else {
                    v61 = v46;
                }
                v62 = a2->f0x16_8;
                v47 = (r10 & 0xffffffffffffff00) | v62;
                v2 = (struct s_1450fd220_32 *)local_130;
                if (__builtin_expect(!!(((uint8_t)v16 & 0x40) == 0), 0)) {
                    if (__builtin_expect(!!(v28), 0)) {
                        v63 = (uint32_t)v16 >> 30;
                        v47 = ((uint64_t)v63 & 0xffffffffffffff00) | ((uint8_t)v63 & v62);
                        v46 = v_shuffle32x4(*(uint128_u *)&a1->f0x58_32, (uint128_t)a1->f0x54_32, 0, 4, 2, 3);
                    } else {
                        v64 = a1->f0x2c_32;
                        if (v64 != 0) {
                            v65 = (void *)a1->f0x30_64;
                            v66 = 0;
                            for (;;) {
                                if ((int32_t)v66 < 0) {
                                    v67 = NULL;
                                } else if (v64 <= (int32_t)v66) {
                                    v67 = NULL;
                                } else {
                                    v67 = ((struct s_1417876c0_32 *)(*(ptr_u *)(((char *)(v65)) + (v66 << 3))));
                                }
                                if (local_150 == (uint64_t)v67) break;
                                if (v67->f0xb4_32 != 1) {
                                    v68 = (uint128_t)as_u32((float)v67->f0x20_f64);
                                    v61 = v_fadd32x4(v61, v_shuffle32x4(v68, v68, 0, 0, 0, 0));
                                }
                                v66 = v66 + 1;
                                if ((uint32_t)v64 == v66) break;
                            }
                        }
                        v46 = v61;
                    }
                }
            }
            v69 = a2->f0x8_f32;
            v70 = v_shuffle32x4(v46, v46, 1, 1, 3, 3);
            if (__builtin_expect(!!(v28), 1)) {
                v71 = insert128(v70, as_u32(as_f32((uint32_t)v70) - as_f32((uint32_t)v46)), 0, 32);
            } else {
                v71 = (uint128_t)as_u32(v69);
            }
            v72 = a2->f0x1b_8;
            v73 = a2->f0x14_8;
            v74 = a2->f0x19_8;
            if (__builtin_expect(!!(a2->f0x15_8 != 0), 1)) {
                v75 = 1;
            } else {
                *(uint64_u *)local_158 = v16;
                v76 = sub_1450fdf80(a1);
                v75 = (uint8_t)v76 | local_159;
                v43 = v43;
                v47 = v47;
                v16 = *(uint64_u *)local_158;
                v34 = v2;
            }
            sub_1450fe460(((struct s_140242a80_0 *)(local_120)), v46, v70, v71, v75 & 1, v73, v74, (uint8_t)(*(uint64_u *)local_128 >> 33) & (uint8_t)v47, (uint8_t)v43, v72, ((uint64_t)(a1)));
            *(uint8_t *)&local_120[28] = a2->f0x1c_8;
            *(uint8_t *)&local_120[30] = a2->f0x1e_8;
            *(uint8_t *)&local_120[31] = a2->f0x1f_8;
            *(uint8_t *)&local_120[34] = a2->f0x22_8;
            if (__builtin_expect(!!(((((uint8_t)~(uint32_t)v16 & 0xa0) != 0) | ((uint8_t)sub_1450fdf70(v16) ^ 1)) == 0), 0)) {
                v77 = a1->f0x70_f32;
                *(float_u *)local_120 = v77;
                v78 = v69 + v77;
                *(uint32_u *)&local_120[4] = (uint32_t)~(int32_t)-(int32_t)(v78 < 0.0f) & as_u32(f32_min_x86(a1->f0x50_f32, v78));
            }
            a3 = *(ptr_u *)&local_120[72];
            sub_1450fdfc0(((struct s_1450fd220_34 *)(local_150)), v2, ((struct s_1450fdfc0_2 *)(local_120)), ((uint64_t)(a3)));
            v7 = ((uint64_t)v34 & 0xffffffffffffff00) | local_15a;
            v79 = local_134;
            if (*(uint8_t *)&local_120[35] == 1) {
                v80 = a1->f0x68_64;
                if (((uint8_t)v80 & 0x40) == 0) {
                    if ((v80 >> 28) & 1 || a2->f0x1e_8 == 0) {
                        a2->f0x23_8 = 1;
                    } else {
                        a2->f0x24_8 = 1;
                    }
                }
                a1->f0x68_64 = v80 & 0xffffffff7fffffff;
            }
            a2->f0x24_8 = a2->f0x24_8 | *(uint8_t *)&local_120[36];
            r9 = __clobbered_r9;
            goto L_b41;
        L_b45:
            sub_1450fe670(((struct s_1450fe670_0 *)(local_120)), a2, a1);
            v81 = sub_1450fdf70(v16);
            v82 = *(uint8_t *)&local_120[23];
            if ((uint8_t)v81 != 0) {
                v83 = a1->f0x70_f32;
                v84 = (((uint8_t)~(uint32_t)v16 & 0xa0) == 0) & v82;
                *(float_u *)local_120 = v83;
                v85 = a1->f0x74_f32;
                if (v84 != 1 || !(v85 >= 0.0f)) {
                    v86 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v85), (uint128_t)as_u32(v85), (uint128_t)a2->f0x8_32)) + v83;
                    *(uint32_u *)&local_120[4] = (uint32_t)~(int32_t)-(int32_t)(v86 < 0.0f) & as_u32(f32_min_x86(a1->f0x50_f32, v86));
                    if (v84 == 0) {
                        v87 = 0;
                    } else {
                        v87 = ((uint32_t)v16 >> 10) & 1;
                    }
                } else {
                    v88 = v85 + v83;
                    *(uint32_u *)&local_120[4] = (uint32_t)~(int32_t)-(int32_t)(v88 < 0.0f) & as_u32(f32_min_x86(a1->f0x50_f32, v88));
                    v87 = ((uint32_t)v16 >> 10) & 1;
                }
                *(uint8_t *)&local_120[24] = v87;
            }
            v89 = !((*(uint32_u *)local_128 >> 10) & 1);
            v90 = sub_1450fdf80(a1);
            v91 = (uint8_t)v81 ^ 1;
            *(uint8_t *)&local_120[21] = *(uint8_t *)&local_120[21] | (uint8_t)v90;
            *(uint8_t *)&local_120[22] = *(uint8_t *)&local_120[22] & v91;
            v92 = (struct s_1450fd220_34 *)local_150;
            *(uint8_t *)&local_120[23] = (v82 != 0) & v91;
            sub_1450fdfc0(v92, v2, ((struct s_1450fdfc0_2 *)(local_120)), ((uint64_t)(a3)));
            v93 = a1->f0x68_64;
            v94 = ((uint32_t)v93 >> 10) & 1;
            v95 = (uint8_t)v94 & v89;
            r9 = ((uint64_t)v94 & 0xffffffffffffff00) | v95;
            if (__builtin_expect(!!(v95 == 0), 0)) {
                v96 = v92->f0x28_f64;
                if (__builtin_expect(!!(a2->f0x1a_8 == 1), 0)) {
                    v97 = (float)(v96 + v92->f0x20_f64);
                    if (!(*(float_u *)local_120 > v97) || !(v97 >= *(float_u *)&local_120[4])) goto L_b48;
                } else {
                    v98 = (float)v96;
                    if (!(*(float_u *)&local_120[4] >= v98) || !(v98 > *(float_u *)local_120)) goto L_b48;
                }
                *(ptr_u *)local_158 = a1;
                local_140 = (uint64_t)a2;
                local_148 = v93;
                if ((v93 >> 12) & 1) {
                    v99 = local_148;
                    *(uint64_u *)(*(uint64_u *)local_158 + 104) = v99;
                } else {
                    v100 = ((struct s_140244da0_34 *)(*(ptr_u *)local_158));
                    sub_1402466e0(((struct s_1402466e0_0 *)(v100)), v2, ((struct s_140005030_32 *)(local_120)), v95);
                    v99 = v100->f0x68_64 | 0x1000;
                    local_148 = v99;
                    v100->f0x68_64 = v99;
                    r9 = __clobbered_r9;
                }
                v101 = 1;
            } else {
                if (!((v93 >> 12) & 1)) {
                    sub_1402466e0(((struct s_1402466e0_0 *)(a1)), v2, ((struct s_140005030_32 *)(local_120)), 1);
                    v93 = a1->f0x68_64 | 0x1000;
                    v102 = (struct s_1450fd220_39 *)local_150;
                    a1->f0x68_64 = v93;
                    v103 = v102->f0x28_f64;
                    v104 = a2->f0x1a_8;
                    if (v104 == 1) {
                        v105 = !((float)(v103 + v102->f0x20_f64) >= *(float_u *)&local_120[4]);
                    } else {
                        v105 = !(*(float_u *)&local_120[4] >= (float)v103);
                    }
                    if (v105 || ((uint32_t)v2->f0x80_64 & 0x10) == 0) {
                        r9 = __clobbered_r9;
                        goto L_b48;
                    }
                    v106 = v2->f0xe30_32;
                    *(uint8_t *)local_158 = v104;
                    if (v106 != 0) {
                        r9 = __clobbered_r9;
                    } else {
                        v107 = a1->f0x20_32;
                        sub_14023e330(v2->f0x93c_32, ((void *)(v2->f0x940_64)), &local_d0, v107, 0, 0, 0, 1);
                        v108 = (struct s_1450fd220_40 *)local_d0;
                        if (v108 != NULL) {
                            v109 = *(double_u *)(local_150 + 40);
                            if (*(uint8_t *)local_158 == 0) {
                                v110 = (uint128_t)as_u64(v109);
                            } else {
                                v110 = (uint128_t)as_u64(v109 + *(double_u *)(local_150 + 32));
                            }
                            v111 = (float)as_f64((uint64_t)v110);
                            v108->f0x58_32 = ~insert128(v110, (uint32_t)-(int32_t)(v111 < 0.0f), 0, 32) & (uint128_t)as_u32(f32_min_x86(v108->f0x50_f32, v111));
                            r9 = v107;
                        } else {
                            r9 = v107;
                        }
                    }
                    goto L_b48;
                }
                v112 = (struct s_1450fd220_44 *)local_150;
                a1->f0x68_64 = v93;
                local_148 = v93;
                *(ptr_u *)local_158 = a1;
                local_140 = (uint64_t)a2;
                v113 = v112->f0x28_f64;
                if (a2->f0x1a_8 == 1) {
                    v112 = (struct s_1450fd220_44 *)local_150;
                    v114 = !((float)(v113 + v112->f0x20_f64) >= *(float_u *)&local_120[4]);
                } else {
                    v114 = !(*(float_u *)&local_120[4] >= (float)v113);
                }
                v101 = !v114;
            }
            if (v101 != 0 && ((uint32_t)v2->f0x80_64 & 0x10) != 0 && v2->f0xe30_32 == 0) {
                v115 = *(uint32_u *)(*(uint64_u *)local_158 + 32);
                sub_14023e330(v2->f0x93c_32, ((void *)(v2->f0x940_64)), &local_d0, v115, 0, 0, 0, 1);
                v116 = (struct s_1450fd220_43 *)local_d0;
                if (v116 != NULL) {
                    v117 = *(double_u *)(local_150 + 40);
                    if (*(uint8_t *)(local_140 + 26) != 1) {
                        v118 = (uint128_t)as_u64(v117);
                    } else {
                        v118 = (uint128_t)as_u64(v117 + *(double_u *)(local_150 + 32));
                    }
                    v119 = (float)as_f64((uint64_t)v118);
                    v116->f0x58_32 = ~insert128(v118, (uint32_t)-(int32_t)(v119 < 0.0f), 0, 32) & (uint128_t)as_u32(f32_min_x86(v116->f0x50_f32, v119));
                    r9 = v115;
                } else {
                    r9 = v115;
                }
            }
            a2 = (struct s_1450fd220_1 *)local_140;
            v93 = local_148;
            a1 = ((struct class_1463cdad0 *)(*(ptr_u *)local_158));
        L_b48:
            if (a2->f0x19_8 == 1 && *(uint8_t *)&local_120[35] == 1) {
                a2->f0x23_8 = 1;
                a1->f0x68_64 = v93 & 0xffffffff7fffffff;
            }
            v7 = ((uint64_t)local_120 & 0xffffffffffffff00) | local_15a;
            v79 = local_134;
            a2->f0x25_8 = a2->f0x25_8 | *(uint8_t *)&local_120[37];
            a1->f0x31c_32 = 0;
        L_b41:
            v120 = v79 + *(uint32_u *)&local_120[68];
            v121 = v120 > -1;
            v122 = v120 < (int32_t)a1->f0x2c_32;
            if ((uint8_t)((uint8_t)v7 != 0 ? (uint32_t)v121 : (uint32_t)v122) == 0) break;
            v12 = v121;
            v13 = v122;
            v14 = v120;
            r10 = __clobbered_r10;
        }
    }
    v123 = a1->f0x30c_32;
    if (__builtin_expect(!!((uint8_t)sub_14023e6f0(((struct s_14023e6f0_0 *)(((char *)((void *)a1)) + 768))) == 0), 0)) {
        a2->f0x23_8 = 1;
        v124 = (a1->f0x68_64 & 0xfffffffe7fffffff) | 0x100000000;
        a1->f0x68_64 = v124;
    } else {
        v124 = a1->f0x68_64 & 0xfffffffeffffffff;
        a1->f0x68_64 = v124;
        if (v123 != 0) {
            a2->f0x24_8 = 1;
        }
    }
    if ((v124 >> 14) & 1) {
        v125 = 5000;
    } else {
        v125 = 0x4e20;
    }
    v126 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    if (((uint32_t)v124 & 0x80000041) != 0) {
        return v126;
    }
    if ((uint8_t)sub_1450fdf80(a1) != 0) {
        return v126;
    }
    v127 = v2->f0x43c_32 - 9;
    if (v127 > 0xfffffffc) {
        v128 = 1;
    } else {
        v129 = v2->f0x78_32 - 5;
        v128 = v129 < 0xfffffffe;
    }
    v130 = a1->f0x31c_32;
    if (v130 != 0) {
        v131 = v130;
    } else {
        v132 = *(uint32_u *)&g_14a943768;
        a1->f0x31c_32 = v132;
        v131 = v132;
    }
    if (v128 == 0 || *(uint32_u *)&g_14a943768 - v131 < v125) {
        return v126;
    }
    a1->f0x68_64 = v124 | 0x80000000;
    return v126;
}

int32_t sub_1450fdf70(uint32_t a1)
{
    return (a1 >> 18) & 1;
}

int8_t sub_1450fdf80(struct s_1450fdf80_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    if (__builtin_expect(!!((a1->f0x6a_8 & 4) == 0), 1)) {
        return 0;
    }
    v1 = a1->f0x318_32;
    if (v1 != 0) {
        if (__builtin_expect(!!(*(uint8_t *)&g_1492d7cb0 != 0), 0)) {
            return 1;
        }
        v2 = sub_145228e90(*(uint8_t *)(a1->f0x18_64 + 1175));
        return v1 == (uint32_t)v2;
    }
    return 0;
}

void sub_1450fdfc0(struct s_1450fdfc0_0 *a1, struct s_1450fe0a0_0 *a2, struct s_1450fdfc0_2 *a3, uint64_t a4)
{
    uint128_t xmm3;
    double v1;
    uint64_t v2;
    uint8_t local_78[38];

    sub_1450fe0e0(((struct s_1450fe0e0_0 *)(local_78)), ((struct s_1402402c0_1 *)(a3)), a1);
    v1 = (double)as_f32((uint32_t)sub_1450fe0a0(a2));
    sub_1450fe240(((struct s_1440512e0_16 *)(local_78)), (uint128_t)a1->f0x28_64 ^ u128(0x8000000000000000, 0x8000000000000000), v1, xmm3);
    v2 = sub_1450fe1e0(a1);
    *(uint8_t *)&local_78[21] = *(uint8_t *)&local_78[21] | (uint8_t)v2;
    if (__builtin_expect(!!((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | a1->f0xc0_8) != 0 && a3->f0x14_8 == 0), 0)) {
        sub_140242a80(((struct s_140242a80_0 *)(local_78)));
    }
    sub_1450fe310(((struct s_140384c90_32 *)(((char *)((void *)a1)) + 80)), a2, a1, ((struct s_14000bb40_32 *)(local_78)), a4, 0, 0, 0);
    if (__builtin_expect(!!(*(uint8_t *)&local_78[35] == 1), 0)) {
        a3->f0x23_8 = 1;
    } else if (*(uint8_t *)&local_78[36] == 1) {
        a3->f0x24_8 = 1;
    }
    a3->f0x25_8 = a3->f0x25_8 | *(uint8_t *)&local_78[37];
    return;
}

float sub_1450fe0a0(struct s_1450fe0a0_0 *a1)
{
    float v1;

    v1 = a1->f0x450_f32;
    if (__builtin_expect(!!(v1 > 0.0f), 1)) {
        return v1;
    }
    if (a1->f0x8_64 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_1450fe3e0(a1) != 0), 0)) {
            return 60.0f;
        }
    }
    return 30.0f;
}

struct s_1450fe0e0_0 *sub_1450fe0e0(struct s_1450fe0e0_0 *a1, struct s_1450fe150_1 *a2, struct s_1450fe0e0_2 *a3)
{
    uint64_t local_20;

    sub_1450fe150(((struct s_1450fe150_0 *)(a1)), a2);
    sub_1450fe130(((struct class_1463cdad0 *)(a3->f0x18_64)), &local_20);
    a1->f0x40_8 = *(uint64_u *)(local_20 + 1208) == (uint64_t)a3;
    a1->f0x48_f64 = (double)(float)a3->f0x28_f64;
    return a1;
}

void sub_1450fe130(struct s_1450fe130_0 *a1, void *a2)
{
    if (__builtin_expect(!!(a1 == NULL), 0)) {
        *(uint64_u *)a2 = 0;
        return;
    }
    *(uint64_u *)a2 = a1->f0x18_64;
    return;
}

struct s_1450fe150_0 *sub_1450fe150(struct s_1450fe150_0 *a1, struct s_1450fe150_1 *a2)
{
    sub_1450fe190(((struct s_1450fe190_0 *)(a1)), ((struct s_14023dde0_1 *)(a2)));
    a1->f0x28_8 = a2->f0x28_8;
    a1->f0x29_8 = a2->f0x29_8;
    a1->f0x30_64 = a2->f0x30_64;
    a1->f0x38_32 = a2->f0x38_32;
    return a1;
}

struct s_1450fe190_0 *sub_1450fe190(struct s_1450fe190_0 *a1, struct s_1450fe190_1 *a2)
{
    *(uint128_u *)a1 = *(uint128_u *)a2;
    a1->f0x10_32 = a2->f0x10_32;
    a1->f0x14_64 = a2->f0x14_64;
    a1->f0x1c_32 = a2->f0x1c_32;
    a1->f0x20_8 = a2->f0x20_8;
    a1->f0x21_8 = a2->f0x21_8;
    a1->f0x22_8 = a2->f0x22_8;
    a1->f0x23_16 = 0;
    a1->f0x25_8 = 0;
    return a1;
}

int8_t sub_1450fe1e0(struct s_1450fe1e0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    uint64_t local_18;

    if (__builtin_expect(!!(a1->f0x1c1_8 != 1), 1)) {
        return 0;
    }
    v1 = a1->f0x1c4_32;
    if (v1 != 0) {
        if (__builtin_expect(!!(*(uint8_t *)&g_1492d7cb0 != 0), 0)) {
            return 1;
        }
        sub_1450fe130(((struct class_1463cdad0 *)(a1->f0x18_64)), &local_18);
        v2 = sub_145228e90(*(uint8_t *)(local_18 + 1175));
        return v1 == (uint32_t)v2;
    }
    return 0;
}

int32_t sub_1450fe240(struct s_1450fe240_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4)
{
    uint64_t v1;
    uint128_t v2, v3, v4;

    v1 = sub_1450fe2d0(a2, a3);
    v2 = insert128(a4, as_u64((double)(int64_t)(uint64_t)(uint32_t)v1 / as_f64((uint64_t)a3)), 0, 64);
    v3 = (uint64_t)v_select64x2(insert128(a2, (uint64_t)-(int32_t)(as_f64((uint64_t)a2) < 0.0), 0, 64), v2 ^ u128(0x8000000000000000, 0x8000000000000000), v2);
    v4 = v_shuffle64x2(v3, v3, 0, 0);
    a1->f0x0_64 = v_fconvert64to32x2(v_fadd64x2(v4, v_fconvert32to64x2(a1->f0x0_64)));
    a1->f0xc_64 = v_fconvert64to32x2(v_fadd64x2(v4, v_fconvert32to64x2(a1->f0xc_64)));
    return v1;
}

uint64_t sub_1450fe2d0(uint128_t a1, double a2)
{
    double v1;

    v1 = f64_max_x86(as_f64((uint64_t)(a1 ^ u128(0x8000000000000000, 0x8000000000000000))), as_f64((uint64_t)a1)) * a2;
    return (uint32_t)f64_to_i64_trunc(v1) + 1 - !(v1 + 9.999999974752427e-7 - f64_round_trunc(v1) >= 0.5);
}

void sub_1450fe310(struct s_1450fe310_0 *a1, void *a2, void *a3, struct s_1450fe310_3 *a4, uint64_t a5, uint32_t a6, uint8_t a7, uint8_t a8)
{
    uint32_t v1, v6, v8, v10, v11, v12;
    uint8_t v2, v3, v5, v9, v13;
    uint64_t v4;
    bool v7;

    v1 = a6;
    v2 = a7;
    v3 = a8;
    v4 = a5;
    v5 = a4->f0x1a_8;
    v6 = a1->f0x1c_32;
    v7 = v5 != 0;
    if (__builtin_expect(!!(v7), 0)) {
        v8 = v6 - 1;
    } else {
        v8 = 0;
    }
    v9 = v8 < v6;
    if (v7) {
        v9 = (int32_t)v8 > -1;
    }
    if (v9 == 0) {
        return;
    }
    v10 = -(uint32_t)v5 | 1;
    do {
        sub_1450fe750(((struct class_146703e10 *)(*(uint64_u *)(a1->f0x20_64 + ((uint64_t)v8 << 3)))), ((struct s_1400b3550_56 *)(a2)), ((struct s_140014c60_34 *)(a3)), ((struct s_1402402c0_1 *)(a4)), v4, v1, v2, v3);
        v11 = v8 + v10;
        v12 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(v11 < a1->f0x1c_32);
        if (v7) {
            v13 = (int32_t)v11 > -1;
        } else {
            v13 = v12;
        }
        v8 = v11;
    } while (v13 != 0);
    return;
}

int8_t sub_1450fe3e0(struct s_1450fe3e0_0 *a1)
{
    struct s_1450fe3e0_32 *v1;
    int32_t v2;
    void *v3;
    int64_t v4, v6;
    struct s_1450fe3e0_33 *v5;

    v1 = (struct s_1450fe3e0_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL && (v1->f0x158_8 & 1) != 0), 0)) {
        return 1;
    }
    v2 = a1->f0xb08_32;
    if (__builtin_expect(!!(v2 <= 0), 1)) {
        return 0;
    }
    v3 = (void *)a1->f0xb00_64;
    v4 = 0;
    for (;;) {
        v1 = ((struct s_14023d040_32 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
        if (v1 != NULL) break;
        v4 = v4 + 1;
        if (__builtin_expect(!!(v2 == v4), 1)) {
            return 0;
        }
    }
    for (;;) {
        v5 = (struct s_1450fe3e0_33 *)v1->f0x8_64;
        if (v5 != NULL && (v5->f0x158_8 & 1) != 0) {
            return 1;
        }
        v1 = (struct s_1450fe3e0_32 *)v1->f0x20_64;
        if (v1 != NULL) continue;
        v6 = (int32_t)v4;
        do {
            v4 = v6 + 1;
            if (v4 >= v2) {
                return 0;
            }
            v1 = ((struct s_14023d040_32 *)(*(ptr_u *)(((char *)(v3)) + (v6 << 3) + 8)));
            v6 = v4;
        } while (v1 == NULL);
    }
}

struct s_1450fe460_0 *sub_1450fe460(struct s_1450fe460_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint8_t a9, uint8_t a10, uint64_t a11)
{
    struct s_1450fe460_32 *v1;
    uint8_t v2, v4;
    uint64_t v3, v5;
    uint32_t v6, v8, v9, v10;
    void *v7;
    float v11;

    v1 = (struct s_1450fe460_32 *)a11;
    v2 = a6;
    sub_1450fe5d0(a1, a2, a3, a4, a5, v2, a7, 0, a8, a9, a10);
    v3 = v1->f0x68_64;
    if (__builtin_expect(!!(((uint8_t)v3 & 1) != 0), 0)) {
        v4 = 0;
    } else {
        v5 = sub_1450fdf70(v3);
        if (__builtin_expect(!!((uint8_t)v5 != 0), 0)) {
            v4 = 0;
        } else {
            v6 = v1->f0x244_32;
            if (v6 > 1) {
                v4 = 1;
            } else if (v6 != 1) {
                v4 = 0;
            } else {
                v7 = (void *)v1->f0x250_64;
                v8 = v1->f0x240_32 << 4;
                if (v8 == 0) {
                    v9 = 0;
                } else {
                    v9 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v9 >> 4) * 80 + (v9 & 0xf)))) break;
                        v10 = v9 + 1;
                        if (v8 == v10) {
                            v9 = v8;
                            break;
                        }
                        v9 = v10;
                    }
                }
                v4 = 0.0f != *(float_u *)(((char *)(v7)) + (uint64_t)(v9 >> 4) * 80 + ((uint64_t)(v9 & 0xf) << 2) + 16);
            }
        }
    }
    a1->f0x28_8 = v4;
    a1->f0x29_8 = (uint8_t)(v3 >> 35) & 1;
    a1->f0x30_64 = (uint64_t)&v1->f0x240_32;
    a1->f0x38_32 = v1->f0x50_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        a1->f0x14_8 = 1;
        v11 = a1->f0x8_f32;
        a1->f0xc_f32 = a1->f0x4_f32 - v11;
        a1->f0x10_f32 = v11 + a1->f0x0_f32;
    }
    return a1;
}

struct s_1450fe5d0_0 *sub_1450fe5d0(struct s_1450fe5d0_0 *a1, float a2, float a3, float a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint8_t a9, uint8_t a10, uint8_t a11)
{
    uint8_t v1, v2, v3, v4, v5, v6, v7;

    v1 = a5;
    v2 = a9;
    v3 = a8;
    v4 = a7;
    v5 = a10;
    v6 = a11;
    v7 = a6;
    a1->f0x0_32 = as_u32(a2);
    a1->f0x4_32 = as_u32(a3);
    a1->f0x8_32 = as_u32(a4);
    a1->f0xc_64 = 0;
    a1->f0x14_8 = 0;
    a1->f0x15_8 = v1;
    a1->f0x16_8 = v2;
    a1->f0x17_8 = v3;
    a1->f0x18_8 = 0;
    a1->f0x19_8 = v4;
    a1->f0x1a_8 = v5;
    a1->f0x1b_8 = v6;
    a1->f0x1c_64 = 0;
    a1->f0x24_16 = 0;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        sub_140242a80(a1);
    }
    return a1;
}

struct s_1450fe670_0 *sub_1450fe670(struct s_1450fe670_0 *a1, struct s_1450fe190_1 *a2, struct s_1450fe670_2 *a3)
{
    uint64_t v1, v2;
    uint8_t v3;
    uint32_t v4, v6, v7, v8;
    void *v5;

    sub_1450fe190(((struct s_1450fe190_0 *)(a1)), a2);
    v1 = a3->f0x68_64;
    if (__builtin_expect(!!(((uint8_t)v1 & 1) == 0), 0)) {
        v2 = sub_1450fdf70(v1);
        if ((uint8_t)v2 != 0) {
            v3 = 0;
        } else {
            v4 = a3->f0x244_32;
            if (v4 > 1) {
                v3 = 1;
            } else if (v4 != 1) {
                v3 = 0;
            } else {
                v5 = (void *)a3->f0x250_64;
                v6 = a3->f0x240_32 << 4;
                if (v6 == 0) {
                    v7 = 0;
                } else {
                    v7 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v7 >> 4) * 80 + (v7 & 0xf)))) break;
                        v8 = v7 + 1;
                        if (v6 == v8) {
                            v7 = v6;
                            break;
                        }
                        v7 = v8;
                    }
                }
                v3 = 0.0f != *(float_u *)(((char *)(v5)) + (uint64_t)(v7 >> 4) * 80 + ((uint64_t)(v7 & 0xf) << 2) + 16);
            }
        }
    } else {
        v3 = 0;
    }
    a1->f0x28_8 = v3;
    a1->f0x29_8 = (uint8_t)(v1 >> 35) & 1;
    a1->f0x30_64 = (uint64_t)&a3->f0x240_32;
    a1->f0x38_32 = a3->f0x50_32;
    return a1;
}

void sub_1450fe750(struct class_146703e10 *a1, struct s_1450fe750_1 *a2, struct s_1450fe750_2 *a3, struct s_1450fe750_3 *a4, uint64_t a5, uint32_t a6, uint8_t a7, uint8_t a8)
{
    uint64_t r12;
    uint32_t v1, v3, v18, v20, v24, v26, v28, v33, v34, v39, v43, v44, v45, v47, v48, v49, v50, v51, v53,
        v55, v58, v66, v67, v74, v76, v77, v78, v80, v81, v83, v85, v87, v90, v95, v96, v115, v120, v121,
        v124, v126, v130, v139, v148, v151, v152, v153, v156, v164, v166, v167, v168, v169, v193, v194,
        v195, v200, v202, v203, v206, v215, v226, v227, v231, v234, v245, v252, v259, v270, v273;
    struct s_1450fe750_32 *v2, *v15, *v16;
    float v4, v6, v8, v9, v11, v104, v105, v106, v110, v111;
    bool v5, v22, v23, v62, v136, v149, v165, v173, v190, v235, v236, v255;
    uint128_t v7, v10, v12, v60, v108, v109, v112, v113, v114, v116, v117, v272, v274, v275, v276, v277,
        v278;
    void *v13, *v134, *v240, *v262;
    struct s_1450fe750_36 *v14, *v65, *v122, *v125, *v177, *v218;
    uint8_t v17, v25, v27, v31, v35, v40, v52, v56, v64, v69, v70, v71, v72, v73, v75, v79, v84, v88,
        v91, v97, v99, v100, v103, v107, v118, v119, v127, v128, v129, v131, v132, v133, v140, v142, v157,
        v158, v170, v172, v174, v175, v182, v189, v191, v196, v197, v198, v199, v207, v216, v224, v230,
        v239, v246, v247, v248, v249, v253, v261, v267;
    uint64_t v19, v21, v29, v30, v32, v36, v37, v42, v54, v59, v61, v63, v68, v82, v86, v89, v93, v94,
        v98, v137, v138, v143, v144, v145, v146, v147, v150, v154, v155, v159, v160, v161, v162, v163,
        v171, v176, v178, v179, v180, v181, v183, v184, v185, v186, v187, v204, v205, v208, v209, v210,
        v212, v213, v217, v219, v220, v221, v222, v228, v229, v232, v233, v237, v238, v241, v242, v243,
        v250, v251, v254, v256, v257, v258, v260, v263, v264, v265, v266, v268, v269, v271, v279, v280;
    struct s_1450fe750_33 *v38;
    struct s_1450fe750_34 *v41;
    struct s_1450fe750_35 *v46;
    struct s_1450fe750_51 *v57;
    struct s_1450fe750_49 *v92;
    struct s_1450fe750_40 *v101;
    double v102;
    struct s_1450fe750_37 *v123;
    struct s_14023f760_1 *v135;
    struct s_1450fe750_43 *v141;
    struct s_1450fe750_46 *v188;
    struct s_1450fe750_39 *v192;
    struct s_1450fe750_41 *v201;
    uint16_t v211;
    struct s_1450fe750_42 *v214;
    struct s_1450fe750_48 *v223;
    struct s_1450fe750_38 *v225;
    struct s_1450fe750_44 *v244;
    uint8_t local_146;
    uint8_t local_145;
    uint32_t local_144;
    uint64_t local_140;
    uint64_t local_138;
    uint32_t local_130;
    uint8_t local_12c[4];
    uint64_t local_128;
    uint8_t local_120[4];
    uint32_t local_11c;
    uint32_t local_118;
    uint8_t local_114[4];
    uint64_t local_110;
    uint8_t local_104[4];
    uint8_t local_100[8];
    uint32_t local_f4;
    uint64_t local_f0;
    uint8_t local_e8[37];

    a1->f0x88_32 = a1->f0x88_32 & 0xf7fffbc7;
    if (__builtin_expect(!!((int32_t)a6 > 2), 0)) {
        sub_140249fd0(((struct class_146707380 *)(a1)), 1);
    }
    v1 = a1->f0x80_32;
    sub_145100600(((struct s_1403805c0_0 *)(((char *)((void *)a1)) + 80)), local_e8);
    v2 = ((struct s_1450fe750_32 *)(*(ptr_u *)local_e8));
    local_130 = v1;
    v3 = v1 & 0x6000;
    local_f4 = v3;
    if (__builtin_expect(!!(v3 == 8192), 0)) {
        v4 = v2->f0x58_f32;
        v5 = f32_unordered(v4, -1.0f);
        if (__builtin_expect(!!(f32_lessgreater(v4, -1.0f)), 1)) {
            v6 = a4->f0x4_f32;
            ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v7);
            v8 = v6 - as_f32((uint32_t)v7);
        } else if (v5) {
            v9 = a4->f0x4_f32;
            ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v10);
            v8 = v9 - as_f32((uint32_t)v10);
        } else {
            v8 = 0.0f;
        }
    } else if ((v1 & 0x4000) != 0) {
        v8 = 0.0f;
    } else {
        v11 = a4->f0x4_f32;
        ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v12);
        v8 = v11 - as_f32((uint32_t)v12);
    }
    a1->f0x40_32 = as_u32(v8);
    v13 = (void *)a5;
    if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))a1->vt->vf6)(a1)   == 80), 0)) {
        v14 = (struct s_1450fe750_36 *)a1->f0x8_64;
        if (__builtin_expect(!!((v14->f0x40_8 & 4) != 0), 0)) {
            if (__builtin_expect(!!((v14->f0x44_8 & 1) != 0), 0)) {
                a2->f0xe64_8 = a2->f0xe64_8 | 2;
            }
            *(uint8_t *)local_e8 = 0;
            if ((uint8_t)sub_1402461a0(((struct class_146707380 *)(a1)), v13, local_e8, 0) != 0) {
                if ((int8_t)a1->f0x88_8 <= -1) {
                    sub_14024d180(((struct class_146707380 *)(a1)), 0);
                }
            } else if (*(uint8_t *)local_e8 != 0) {
                sub_140249fd0(((struct class_146707380 *)(a1)), 1);
            } else if ((int8_t)a1->f0x88_8 >= 0) {
                sub_14024d180(((struct class_146707380 *)(a1)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
            }
        }
    }
    if (a3 == NULL) {
        local_140 = 0;
    } else {
        local_140 = a3->f0x18_64;
    }
    v15 = (struct s_1450fe750_32 *)a1->f0x78_64;
    if (v15 != NULL) {
        v16 = v15;
    } else {
        v16 = v2;
    }
    v17 = a4->f0x20_8;
    local_f0 = (uint64_t)a3;
    if (v16 == NULL) {
        v18 = *(uint32_u *)(a1->f0x58_64 + 8);
        v19 = v17;
    } else {
        v20 = v16->f0x6c_32;
        v19 = (v20 & 0xc386000) == 0 ? (uint32_t)v17 : 1;
        if ((v20 & 0x1000000) != 0) {
            a4->f0x24_8 = 1;
        }
        v18 = v20 & 0x40000080;
        if ((v20 & 0x2000000) != 0) {
            a4->f0x23_8 = 1;
            v15 = (struct s_1450fe750_32 *)(uint64_t)v20;
        } else {
            v15 = (struct s_1450fe750_32 *)(uint64_t)v20;
        }
    }
    v21 = a1->f0x88_64;
    v22 = v18 != 0;
    v23 = (int8_t)v21 < 0;
    if (((uint32_t)v21 & 0x2000000) == 0) {
        v24 = (uint32_t)v21 & 0x40;
        v25 = (uint8_t)(v24 >> 6) | a8;
        v26 = ((uint64_t)v15 & 0xffffffffffffff00) | (v22 | v25);
        if (a4->f0x29_8 != 1) {
            v21 = ((uint64_t)(v24 >> 6) & 0xffffffffffffff00) | v25;
            goto L_b13;
        }
        v26 = v26;
        if (((uint32_t (*)(FD_ANYARGS))a1->vt->vf6)(a1)   != 29) {
            v21 = v26;
            goto L_b13;
        }
        v21 = a1->f0x88_64;
    }
    a1->f0x88_64 = ~sub_14534b590(8192, 256) & v21 & 0xfffffffffdffffff;
    v26 = 8193;
L_b13:
    v27 = a4->f0x1f_8;
    local_146 = v26;
    if (v27 == 1) {
        v26 = v26;
        if (((uint32_t (*)(FD_ANYARGS))a1->vt->vf6)(a1)   == 23) {
            v21 = v26;
        } else {
            if (((uint32_t (*)(FD_ANYARGS))a1->vt->vf6)(a1)   != 80) {
                v28 = (v19 & 0xffffffffffffff00) | 1;
                v29 = a1->f0x88_64 & 0xfffffffffffffeff;
                *(uint32_u *)local_104 = v28;
                v30 = v29 | 0x80000000;
                v21 = v26;
                goto L_b17;
            }
            v21 = v26;
        }
    }
    v31 = (uint8_t)v19 | a7 | v23;
    v28 = (v19 & 0xffffffffffffff00) | v31;
    v32 = a1->f0x88_64;
    if (v31 != 0) {
        *(uint32_u *)local_104 = v28;
        v30 = v32 | 0x80000000;
    } else if ((uint8_t)v26 != 0) {
        *(uint32_u *)local_104 = v28;
        v30 = v32 | 0x80000000;
    } else {
        *(uint32_u *)local_104 = 0;
        v30 = v32 & 0xffffffff7fffffff;
    }
L_b17:
    a1->f0x88_64 = v30;
    v33 = (r12 & 0xffffffffffffff00) | 1;
    v34 = (v21 & 0xffffffffffffff00) | 1;
    if (a4->f0x15_8 == 0) {
        if ((uint8_t)sub_1451006a0(((struct class_146707380 *)(a1))) == 0) {
            v34 = a4->f0x22_8;
        }
    }
    if (((uint32_t (*)(FD_ANYARGS))a1->vt->vf6)(a1)   != 15) {
        v33 = v34;
    }
    v35 = a4->f0x14_8;
    v36 = a1->f0x88_64;
    local_138 = (uint64_t)a2;
    local_144 = v28;
    if (__builtin_expect(!!(v35 == 1), 0)) {
        v37 = v36 | 0x800;
    } else {
        v37 = v36 & 0xfffffffffffff7ff;
    }
    a1->f0x88_64 = v37;
    v38 = (struct s_1450fe750_33 *)local_140;
    v39 = a4->f0x0_32;
    v40 = a4->f0x18_8 | a4->f0x17_8;
    v41 = (struct s_1450fe750_34 *)sub_1451005d0(v37);
    local_128 = (uint64_t)v2;
    local_145 = v34;
    if (__builtin_expect(!!((uint8_t)(uint64_t)v41 == 0), 0)) {
        *(uint32_u *)local_114 = 0;
        v42 = __clobbered_r8;
        v43 = local_130;
    } else {
        v41 = (struct s_1450fe750_34 *)(((uint64_t)v41 & 0xffffffffffffff00) | 1);
        *(uint32_u *)local_114 = (uint32_t)(uint64_t)v41;
        if (v2 == NULL) {
            v42 = __clobbered_r8;
            v43 = local_130;
        } else {
            v41 = ((struct s_14000b810_32 *)(*(ptr_u *)(v2->f0x0_64 + 248)));
            if (__builtin_expect(!!((void *)v41 != class_1466851e0__vf31), 0)) {
                if ((void *)v41 != sub_14503f490) {
                    v41 = (struct s_1450fe750_34 *)((fn_t)v41)(v2);
                    v43 = local_130;
                    if ((uint8_t)(uint64_t)v41 != 0) {
                        v42 = __clobbered_r8;
                        goto L_b39;
                    }
                    v42 = __clobbered_r8;
                } else {
                    v43 = local_130;
                    v42 = __clobbered_r8;
                }
            } else {
                if (v2->f0x312_8 != 0) {
                    v42 = __clobbered_r8;
                    v43 = local_130;
                    goto L_b39;
                }
                v44 = v2->f0x110_32;
                v45 = v44 & 0x1ffff;
                if (v45 == 0x1ffff) {
                    v42 = __clobbered_r8;
                } else {
                    v46 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v44 >> 17) & 0x1f) << 3))));
                    if (v46 == NULL) {
                        v42 = (uint64_t)g_14abbe7c0;
                    } else {
                        v47 = *(uint32_u *)(v46->f0x28_64 + ((uint64_t)v45 << 2));
                        v48 = (v47 >> 17) & 0x3ff;
                        if (v48 != v44 >> 22) {
                            v42 = v48;
                        } else {
                            v49 = v46->f0x30_32;
                            if ((v47 & v49) == v49 && v46->f0x0_64 != 0 && v2->f0x310_8 != 1) {
                                v41 = (struct s_1450fe750_34 *)(uint64_t)v49;
                                v42 = v48;
                                v43 = local_130;
                                goto L_b39;
                            }
                            v42 = v48;
                        }
                    }
                }
                v41 = (struct s_1450fe750_34 *)v2->f0x8_64;
                if (v41->f0x40_64 != 0) {
                    v43 = local_130;
                    goto L_b39;
                }
                v50 = v2->f0x6c_32 & 0x8000000;
                v43 = local_130;
                if (v50 != 0) {
                    v41 = (struct s_1450fe750_34 *)(uint64_t)v50;
                    goto L_b39;
                }
            }
            v51 = v2->f0x6c_32;
            if (__builtin_expect(!!(((uint8_t)v51 & 0x41) != 0), 1)) {
                v41 = (struct s_1450fe750_34 *)(uint64_t)v51;
            } else {
                v52 = a4->f0x19_8;
                *(uint32_u *)local_114 = 0;
                if (v52 != 1 || v38 == NULL) {
                    v41 = (struct s_1450fe750_34 *)(uint64_t)v51;
                } else if (((((v38->f0x68_8 & 1) == 0) | v40) & 1) == 0) {
                    v53 = (v51 >> 10) & 1;
                    *(uint32_u *)local_114 = v53;
                    v41 = (struct s_1450fe750_34 *)(uint64_t)v53;
                    v38 = (struct s_1450fe750_33 *)local_140;
                    v43 = local_130;
                } else {
                    *(uint32_u *)local_114 = 0;
                    v41 = (struct s_1450fe750_34 *)(uint64_t)v51;
                    v38 = (struct s_1450fe750_33 *)local_140;
                    v43 = local_130;
                }
            }
        }
    }
L_b39:
    v54 = a1->f0x88_64;
    if (__builtin_expect(!!((v43 & 0x4000) != 0), 0)) {
        *(uint64_u *)local_100 = v54;
        v55 = ((uint64_t)v41 & 0xffffffffffffff00) | 1;
        v56 = 1;
        local_118 = v55;
    } else if ((v43 & 0x2000) != 0) {
        if (local_128 == 0) {
            v38 = (struct s_1450fe750_33 *)local_140;
            *(uint64_u *)local_100 = v54;
            local_118 = 0;
            v56 = 0;
        } else {
            v57 = (struct s_1450fe750_51 *)local_128;
            v38 = (struct s_1450fe750_33 *)local_140;
            *(uint64_u *)local_100 = v54;
            v58 = v57->f0x6c_32;
            local_118 = ((uint64_t)v58 & 0xffffffffffffff00) | ((uint8_t)v58 & 1);
            v56 = (v58 >> 10) & 1;
        }
    } else {
        v59 = ((uint64_t)(sub_145100840(a1, a4->f0x4_32, a4, 1)));
        v60 = a4->f0x4_32;
        *(uint64_u *)local_100 = a1->f0x88_64;
        v61 = sub_145100710(((struct class_146707380 *)(a1)), v60);
        v42 = __clobbered_r8;
        v56 = v59;
        local_118 = v61;
    }
    v62 = ((uint8_t)v54 & 1) == 0;
    if (v62) {
        v63 = a1->f0x88_64;
    } else {
        v63 = a1->f0x88_64;
        v64 = (((uint32_t)v63 & 0x20000) == 0) & ((a1->f0x80_8 & 0xc0) != 0);
        v42 = (v42 & 0xffffffffffffff00) | v64;
        if (v64 == 1) {
            local_110 = (uint64_t)&a4->f0x19_8;
            *(uint32_u *)local_120 = 0;
            v65 = (struct s_1450fe750_36 *)(v63 & 0xffffffffbfffffff);
            goto L_b51;
        }
    }
    local_110 = (uint64_t)&a4->f0x19_8;
    if (((uint32_t)v63 & 0x4000000) != 0) {
        *(uint32_u *)local_120 = 0;
        v65 = (struct s_1450fe750_36 *)(v63 & 0xffffffffbfffffff);
    } else if (a4->f0x19_8 == 0) {
        *(uint32_u *)local_120 = 0;
        v65 = (struct s_1450fe750_36 *)(v63 & 0xffffffffbfffffff);
    } else {
        v66 = (uint32_t)*(uint64_u *)local_100 & 4;
        v67 = local_118;
        v68 = v66 >> 2;
        v69 = ((uint8_t)v67 ^ 1) & v56 & ((uint8_t)(v66 >> 2) & a4->f0x1c_8);
        v42 = ((uint64_t)v67 & 0xffffffffffffff00) | v69;
        if (v69 != 1) {
            v38 = (struct s_1450fe750_33 *)local_140;
            *(uint32_u *)local_120 = 0;
            v65 = (struct s_1450fe750_36 *)(v63 & 0xffffffffbfffffff);
        } else {
            v38 = (struct s_1450fe750_33 *)local_140;
            *(uint32_u *)local_120 = (v68 & 0xffffffffffffff00) | 1;
            v65 = (struct s_1450fe750_36 *)(v63 | 0x40000000);
        }
    }
L_b51:
    v70 = ((uint32_t)v30 >> 21) & 1;
    v71 = (uint8_t)*(uint64_u *)local_100 >> 2;
    v72 = ~(uint8_t)*(uint32_u *)local_114;
    a1->f0x88_64 = (uint64_t)v65;
    local_11c = 0;
    if (__builtin_expect(!!(((~v40 | (v72 | v71)) & 1) == 0), 0)) {
        v73 = a4->f0x1d_8;
        v74 = (v42 & 0xffffffffffffff00) | v73;
        v75 = a4->f0x40_8;
        v76 = (local_130 & 0x4000) | local_f4;
        if (__builtin_expect(!!(v76 != 0), 0)) {
            v77 = local_f4;
            local_11c = ((uint64_t)v76 & 0xffffffffffffff00) | 1;
            if (v77 == 0 && local_128 != 0 && (*(uint8_t *)(local_128 + 257) & 0x10) != 0) {
                v78 = ((uint32_t)(uint64_t)v65 >> 23) & 1;
                local_11c = ((uint64_t)v78 & 0xffffffffffffff00) | ((uint8_t)v78 | ((int8_t)a1->f0x81_8 > -1));
            }
            if (__builtin_expect(!!((local_130 >> 14) & 1), 1)) {
                v79 = local_144;
                v80 = local_11c;
                v38 = (struct s_1450fe750_33 *)local_140;
                local_11c = v80;
                v81 = (uint8_t)v80 == 0 ? 0 : (local_146 != 0 ? 0 : (uint32_t)(v79 ^ 1));
                v65 = NULL;
                goto L_b52;
            }
            if ((local_130 >> 13) & 1) {
                if (local_128 == 0) {
                    v82 = 0;
                } else {
                    v83 = *(uint32_u *)(local_128 + 108);
                    if (((uint8_t)v83 & 1) != 0) {
                        v84 = local_144;
                        v85 = local_11c;
                        v38 = (struct s_1450fe750_33 *)local_140;
                        local_11c = v85;
                        v81 = (uint8_t)v85 == 0 ? 0 : (local_146 != 0 ? 0 : (uint32_t)(v84 ^ 1));
                        v65 = NULL;
                        goto L_b52;
                    }
                    v82 = (v83 & 0x10) >> 4;
                }
            } else {
                v82 = sub_1402402c0(((struct class_146707380 *)(a1)), a4);
            }
            if (((~(uint8_t)local_11c | (uint8_t)v82 | v73 | v75) & 1) == 0) {
                v86 = v74;
                v87 = (v86 & 0xffffffffffffff00) | (a1->f0x89_8 & 1);
                v88 = local_144;
                v38 = (struct s_1450fe750_33 *)local_140;
                goto L_b235;
            }
            v89 = local_11c;
            v90 = (v89 & 0xffffffffffffff00) | ((uint8_t)v89 & (uint8_t)v82);
            v91 = local_144;
            v38 = (struct s_1450fe750_33 *)local_140;
        } else {
            v92 = (struct s_1450fe750_49 *)local_128;
            *(uint8_t *)local_12c = v73;
            if (v92 == NULL) {
                if ((local_130 >> 13) & 1) {
                    v93 = 1;
                    v94 = 0;
                } else {
                    v93 = 1;
                    v94 = sub_1402402c0(((struct class_146707380 *)(a1)), a4);
                }
            } else {
                if ((v92->f0x101_8 & 0x10) != 0) {
                    v95 = ((uint32_t)(uint64_t)v65 >> 23) & 1;
                    v93 = ((uint64_t)v95 & 0xffffffffffffff00) | ((uint8_t)v95 | ((int8_t)a1->f0x81_8 > -1));
                } else {
                    v93 = 1;
                }
                if ((local_130 >> 13) & 1) {
                    v96 = *(uint32_u *)(local_128 + 108);
                    if (((uint8_t)v96 & 1) != 0) {
                        v97 = local_144;
                        v38 = (struct s_1450fe750_33 *)local_140;
                        local_11c = v93;
                        v81 = (uint8_t)v93 == 0 ? 0 : (local_146 != 0 ? 0 : (uint32_t)(v97 ^ 1));
                        v65 = NULL;
                        goto L_b52;
                    }
                    v94 = (v96 & 0x10) >> 4;
                } else {
                    v94 = sub_1402402c0(((struct class_146707380 *)(a1)), a4);
                }
            }
            if (((~(uint8_t)v93 | (uint8_t)v94 | *(uint8_t *)local_12c | v75) & 1) == 0) {
                v87 = (v93 & 0xffffffffffffff00) | (a1->f0x89_8 & 1);
                v88 = local_144;
                v38 = (struct s_1450fe750_33 *)local_140;
                goto L_b235;
            }
            v90 = (v93 & 0xffffffffffffff00) | ((uint8_t)v93 & (uint8_t)v94);
            v91 = local_144;
            v38 = (struct s_1450fe750_33 *)local_140;
        }
        local_11c = v90;
        v81 = (uint8_t)v90 == 0 ? 0 : (local_146 != 0 ? 0 : (uint32_t)(v91 ^ 1));
        v65 = NULL;
        goto L_b52;
    L_b235:
        local_11c = v87;
        v81 = (uint8_t)v87 == 0 ? 0 : (local_146 != 0 ? 0 : (uint32_t)(v88 ^ 1));
        v65 = NULL;
    } else {
        v81 = 0;
    }
L_b52:
    *(uint32_u *)local_12c = v81;
    if (v38 == NULL) {
        v98 = v33;
        v99 = 0;
        v100 = 0;
    } else {
        v98 = v33;
        if ((v38->f0x68_8 & 1) != 0) {
            v101 = (struct s_1450fe750_40 *)local_138;
            if ((uint8_t)sub_144f609b0(v101->f0x80_64) != 0) {
                v100 = (uint8_t)sub_145100840(a1, a4->f0x4_f32 - v101->f0x480_f32, a4, 1);
            } else {
                v100 = 0;
            }
            v65 = (struct s_1450fe750_36 *)v101->f0x4b8_64;
            if (v65 != NULL) {
                if ((uint64_t)v65 != local_f0) {
                    v102 = v65->f0x20_f64 + v65->f0x28_f64;
                    v65 = (struct s_1450fe750_36 *)sub_145100840(a1, insert128((uint128_t)as_u64(v102), as_u32((float)v102 - (float)*(double_u *)(local_f0 + 40)), 0, 32), a4, 1);
                    v99 = (uint8_t)(uint64_t)v65;
                } else {
                    v103 = 1;
                    v65 = (struct s_1450fe750_36 *)sub_145100840(a1, a4->f0x4_f32 - (float)v65->f0x20_f64, a4, 1);
                    if ((uint8_t)(uint64_t)v65 == 0) {
                        v65 = (struct s_1450fe750_36 *)sub_1451005d0(a1->f0x88_64);
                        if (__builtin_expect(!!((uint8_t)(uint64_t)v65 != 0), 0)) {
                            v104 = a4->f0x8_f32;
                            v105 = a4->f0x0_f32;
                            v106 = a4->f0x4_f32;
                            v107 = a4->f0x14_8;
                            v108 = sub_145100b40(((struct class_146707380 *)(a1)));
                            ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v109);
                            v65 = (struct s_1450fe750_36 *)a1->f0x8_64;
                            v110 = v65->f0x30_f32;
                            v111 = as_f32((uint32_t)v109) - as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v110), (uint128_t)as_u32(v110), u128(0x4080000040800000, 0x4080000040800000)));
                            v112 = insert128(v109, as_u32(v111), 0, 32);
                            if (v107 == 1) {
                                if (0.0f > v104) {
                                    if (v106 - v104 >= as_f32((uint32_t)v108) && v111 > v106) {
                                        v100 = v103 & 1;
                                        v99 = 0;
                                        goto L_b54;
                                    }
                                    v113 = (uint128_t)as_u32(v105 + v104);
                                    v114 = v_fcmp_ole32x4(v108, (uint128_t)as_u32(v105));
                                } else {
                                    if (v105 + v104 >= as_f32((uint32_t)v108) && v111 > v105) {
                                        v100 = v103 & 1;
                                        v99 = 0;
                                        goto L_b54;
                                    }
                                    v113 = (uint128_t)as_u32(v106 - v104);
                                    v114 = v_fcmp_ole32x4(v108, (uint128_t)as_u32(v106));
                                }
                                v115 = v114 & v_fcmp_olt32x4(v113, v112);
                            } else {
                                if (0.0f > v104) {
                                    v116 = v_fcmp_ole32x4(v108, (uint128_t)as_u32(v105));
                                    v117 = v_fcmp_olt32x4((uint128_t)as_u32(v106), v112);
                                } else {
                                    v116 = v_fcmp_ole32x4(v108, (uint128_t)as_u32(v106));
                                    v117 = v_fcmp_olt32x4((uint128_t)as_u32(v105), v112);
                                }
                                v115 = v116 & v117;
                            }
                            v118 = v115;
                            v100 = v118 & 1;
                            v99 = 0;
                            goto L_b54;
                        }
                        v103 = 0;
                    }
                    v100 = v103 & 1;
                    v99 = 0;
                }
            } else {
                v99 = 0;
            }
        } else {
            v99 = 0;
            v100 = 0;
        }
    }
L_b54:
    v119 = (uint8_t)v98 | v70;
    v120 = (v98 & 0xffffffffffffff00) | v119;
    if (__builtin_expect(!!(*(uint8_t *)local_114 != 0), 0)) {
        if (__builtin_expect(!!(v62), 1)) {
            if (a4->f0x16_8 == 0 && a4->f0x18_8 != 1) {
                v121 = ((uint64_t)v65 & 0xffffffffffffff00) | local_146;
                v122 = (struct s_1450fe750_36 *)local_138;
                v123 = (struct s_1450fe750_37 *)local_140;
            } else {
                v124 = (local_130 >> 14) & 1;
                v125 = (struct s_1450fe750_36 *)(((uint64_t)v124 & 0xffffffffffffff00) | 1);
                if (__builtin_expect(!!(((uint8_t)v124 | v99) != 0 || v100 != 0), 1)) {
                    v126 = v120;
                } else {
                    v126 = v120;
                    if ((local_130 >> 13) & 1) {
                        if (local_128 == 0) {
                            v127 = local_146;
                            v128 = 0;
                            v120 = v126;
                            v129 = local_144;
                            v122 = (struct s_1450fe750_36 *)local_138;
                            v123 = (struct s_1450fe750_37 *)local_140;
                            goto L_b69;
                        }
                        v130 = *(uint32_u *)(local_128 + 108);
                        if (((uint8_t)v130 & 2) == 0) {
                            v125 = (struct s_1450fe750_36 *)(uint64_t)((v130 >> 10) & 1);
                        }
                    } else {
                        v125 = (struct s_1450fe750_36 *)sub_1451018f0(a1, a4->f0x0_32, a4->f0x4_32, a4, 1);
                    }
                }
                v131 = (uint8_t)v126 | (uint8_t)(uint64_t)v125;
                v120 = ((uint64_t)v126 & 0xffffffffffffff00) | v131;
                if ((uint8_t)(uint64_t)v125 == 0) {
                    v121 = ((uint64_t)v125 & 0xffffffffffffff00) | local_146;
                    v122 = (struct s_1450fe750_36 *)local_138;
                    v123 = (struct s_1450fe750_37 *)local_140;
                    v129 = local_144;
                    goto L_b497;
                }
                v132 = local_146;
                if (v132 == 0) {
                    if ((v99 | v100) != 0) {
                        v133 = 1;
                    } else {
                        v133 = v56 | *(uint8_t *)local_12c;
                    }
                    v134 = (void *)local_110;
                    v135 = (struct s_14023f760_1 *)local_138;
                    v123 = (struct s_1450fe750_37 *)local_140;
                    local_146 = v131;
                    v136 = ((((v133 | *(uint8_t *)v134) ^ 1) | local_145) & 1) != 0;
                    if (!v136 && local_128 != 0) {
                        sub_1451007a0(a1, v135, a4);
                        v137 = sub_14534b590(1, 0x8000000);
                        v138 = v137 | a1->f0x88_64;
                        a1->f0x88_64 = v138;
                        v139 = a1->f0x80_32;
                        if (((uint8_t)v139 & 1) == 0) {
                            v140 = v139;
                            v141 = (struct s_1450fe750_43 *)local_128;
                        } else {
                            v141 = (struct s_1450fe750_43 *)local_128;
                            if (((uint32_t)v138 & 2) != 0) {
                                v140 = v139;
                            } else {
                                sub_14023f760(a1, v135);
                                v138 = a1->f0x88_64;
                                v140 = a1->f0x80_32;
                            }
                        }
                        v142 = 1;
                        v143 = v138 | 1;
                        a1->f0x88_64 = v143;
                        if ((v140 & 2) != 0) {
                            if (((uint32_t)v138 & 0x2002) == 0) {
                                if (__builtin_expect(!!((uint8_t)((int8_t (*)(FD_ANYARGS))sub_145101020)(a1, local_138)   != 0), 0)) {
                                    v144 = a1->vt->vf30(a1);
                                    v145 = a1->f0x88_64;
                                    if ((uint8_t)v144 != 0) {
                                        v143 = v145 | 0x8000;
                                    } else {
                                        v143 = v145 & 0xffffffffefff7fff;
                                    }
                                    a1->f0x88_64 = v143;
                                } else {
                                    v143 = a1->f0x88_64;
                                    v142 = 0;
                                }
                            }
                        }
                        if ((int16_t)v143 < 0) {
                            v146 = sub_145101320(a1);
                            v147 = a1->f0x88_64;
                            v143 = (uint8_t)v146 == 0 ? v147 | 0x8000 : v147 & 0xffffffffefff7fff;
                            a1->f0x88_64 = v143;
                            v142 = v146;
                        }
                        v148 = (uint32_t)v143 & 0x40;
                        v149 = v148 == 0;
                        v127 = v148 >> 6;
                        if (__builtin_expect(!!((uint8_t)sub_145100650(v141) != 0), 0)) {
                            v150 = __clobbered_rcx;
                        } else {
                            v151 = v141->f0x6c_32;
                            v152 = v151 | 0x10000;
                            v141->f0x6c_32 = v152;
                            if (__builtin_expect(!!(((uint8_t)v151 & 8) != 0), 0)) {
                                v141->f0x6c_32 = (v152 & 0xffffebf7) | 0x400;
                                v150 = v151;
                            } else {
                                v150 = v151;
                            }
                        }
                        v153 = *(uint32_u *)local_12c;
                        v128 = 1;
                        *(uint32_u *)local_12c = ((uint64_t)v153 & 0xffffffffffffff00) | ((uint8_t)v153 & v149);
                        if (__builtin_expect(!!(v142 != 0), 1)) {
                            v122 = (struct s_1450fe750_36 *)local_138;
                            v120 = (v150 & 0xffffffffffffff00) | local_146;
                            v129 = local_144;
                            goto L_b69;
                        }
                        v122 = (struct s_1450fe750_36 *)local_138;
                        v129 = local_144;
                        v120 = (v150 & 0xffffffffffffff00) | local_146;
                        if ((int8_t)v141->f0x6d_8 < 0 || ((uint32_t)v143 & 0x200) != 0) {
                            a4->f0x24_8 = 1;
                            goto L_b69;
                        }
                        a4->f0x23_8 = 1;
                        goto L_b69;
                    }
                    if (v136) {
                        a1->f0x8a_8 = a1->f0x8a_8 | 4;
                        sub_14023e480(((struct s_14023e480_0 *)(local_138)), a1);
                    }
                    sub_1451007a0(a1, ((void *)(local_138)), a4);
                    v154 = sub_14534b590(1, 0x8000000);
                    v155 = v154 | a1->f0x88_64;
                    a1->f0x88_64 = v155;
                    v156 = a1->f0x80_32;
                    if (__builtin_expect(!!(((uint8_t)v156 & 1) == 0 || ((uint32_t)v155 & 2) != 0), 0)) {
                        v157 = v156;
                    } else {
                        sub_14023f760(a1, ((struct s_14023f760_1 *)(local_138)));
                        v155 = a1->f0x88_64;
                        v157 = a1->f0x80_32;
                    }
                    v158 = 1;
                    v159 = v155 | 1;
                    a1->f0x88_64 = v159;
                    if ((v157 & 2) != 0 && ((uint32_t)v155 & 0x2002) == 0) {
                        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_145101020)(a1, local_138)   != 0) {
                            v160 = a1->vt->vf30(a1);
                            v161 = a1->f0x88_64;
                            if (__builtin_expect(!!((uint8_t)v160 != 0), 0)) {
                                v159 = v161 | 0x8000;
                                a1->f0x88_64 = v159;
                            } else {
                                v159 = v161 & 0xffffffffefff7fff;
                                a1->f0x88_64 = v159;
                            }
                        } else {
                            v159 = a1->f0x88_64;
                            v158 = 0;
                        }
                    }
                    if ((int16_t)v159 < 0) {
                        v162 = sub_145101320(a1);
                        v163 = a1->f0x88_64;
                        v164 = *(uint32_u *)local_12c;
                        v165 = (uint8_t)v162 == 0;
                        v159 = v165 ? v163 | 0x8000 : v163 & 0xffffffffefff7fff;
                        a1->f0x88_64 = v159;
                        v166 = (uint32_t)v159 & 0x40;
                        v127 = v166 >> 6;
                        *(uint32_u *)local_12c = ((uint64_t)v164 & 0xffffffffffffff00) | ((uint8_t)v164 & (v166 == 0));
                        if (__builtin_expect(!!(!v165), 0)) {
                            v122 = (struct s_1450fe750_36 *)local_138;
                            v128 = 1;
                            v123 = (struct s_1450fe750_37 *)local_140;
                            v120 = (v159 & 0xffffffffffffff00) | local_146;
                            v129 = local_144;
                            goto L_b69;
                        }
                    } else {
                        v167 = *(uint32_u *)local_12c;
                        v168 = (uint32_t)v159 & 0x40;
                        v127 = v168 >> 6;
                        *(uint32_u *)local_12c = ((uint64_t)v167 & 0xffffffffffffff00) | ((uint8_t)v167 & (v168 == 0));
                        if (v158 != 0) {
                            v122 = (struct s_1450fe750_36 *)local_138;
                            v128 = 1;
                            v123 = (struct s_1450fe750_37 *)local_140;
                            v120 = (v159 & 0xffffffffffffff00) | local_146;
                            v129 = local_144;
                            goto L_b69;
                        }
                    }
                    if (local_128 == 0) {
                        if ((v159 >> 9) & 1) {
                            a4->f0x24_8 = 1;
                            v122 = (struct s_1450fe750_36 *)local_138;
                            v128 = 1;
                            v123 = (struct s_1450fe750_37 *)local_140;
                            goto L_b501;
                        }
                    } else {
                        if (*(int8_t *)(local_128 + 109) < 0) {
                            a4->f0x24_8 = 1;
                            v122 = (struct s_1450fe750_36 *)local_138;
                            v128 = 1;
                            v123 = (struct s_1450fe750_37 *)local_140;
                            goto L_b501;
                        }
                        v169 = (uint32_t)v159 & 0x200;
                        if (v169 != 0) {
                            v159 = v169;
                            a4->f0x24_8 = 1;
                            v122 = (struct s_1450fe750_36 *)local_138;
                            v128 = 1;
                            v123 = (struct s_1450fe750_37 *)local_140;
                            goto L_b501;
                        }
                        v159 = v169;
                    }
                    a4->f0x23_8 = 1;
                    v122 = (struct s_1450fe750_36 *)local_138;
                    v128 = 1;
                    v123 = (struct s_1450fe750_37 *)local_140;
                    v120 = (v159 & 0xffffffffffffff00) | local_146;
                    v129 = local_144;
                    goto L_b69;
                L_b501:
                    v120 = (v159 & 0xffffffffffffff00) | local_146;
                    v129 = local_144;
                    goto L_b69;
                }
                v121 = ((uint64_t)v125 & 0xffffffffffffff00) | v132;
                v122 = (struct s_1450fe750_36 *)local_138;
                v123 = (struct s_1450fe750_37 *)local_140;
            }
            v129 = local_144;
        L_b497:
            v127 = v121;
            v128 = 0;
            goto L_b69;
        }
        v170 = local_145;
        if (a4->f0x1e_8 == 1) {
            v171 = ((uint64_t)(sub_1451018f0(a1, a4->f0x0_32, a4->f0x4_32, a4, 1)));
        } else {
            v171 = 0;
        }
        v172 = local_146;
        v173 = ((v100 | (v56 | v99)) & 1) == 0;
        if (v173 || (uint8_t)v171 != 0) {
            if (v173) {
                v174 = (uint8_t)v171 | *(uint8_t *)local_12c;
            } else {
                v174 = 1;
            }
            if ((local_145 | *(uint8_t *)local_120) == 1) {
                a1->f0x8a_8 = a1->f0x8a_8 | 4;
                v175 = 1;
            } else if (*(uint8_t *)local_110 != 0 || (((v174 ^ 1) | v172) & 1) == 0) {
                v175 = 0;
            } else {
                a1->f0x8a_8 = a1->f0x8a_8 | 4;
                v175 = 1;
            }
            sub_1451007a0(a1, ((void *)(local_138)), a4);
            v176 = a1->f0x88_64;
            v177 = (struct s_1450fe750_36 *)(v176 | 1);
            a1->f0x88_64 = (uint64_t)v177;
            if (((((uint32_t)v176 & 0x2002) != 0) | ((a1->f0x80_8 & 2) == 0)) != 1) {
                if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_145101020)(a1, local_138)   != 0) {
                    v178 = a1->vt->vf30(a1);
                    v179 = a1->f0x88_64;
                    v177 = (struct s_1450fe750_36 *)((uint8_t)v178 == 0 ? v179 & 0xffffffffefff7fff : v179 | 0x8000);
                    a1->f0x88_64 = (uint64_t)v177;
                } else {
                    v177 = (struct s_1450fe750_36 *)a1->f0x88_64;
                    if ((int16_t)(uint64_t)v177 >= 0) goto L_b384;
                    v177 = (struct s_1450fe750_36 *)0xffffffffffffffff;
                }
            }
            if (__builtin_expect(!!((int16_t)(uint64_t)v177 < 0), 0)) {
                v180 = sub_145101320(a1);
                v181 = a1->f0x88_64;
                if ((uint8_t)v180 == 0) {
                    v177 = (struct s_1450fe750_36 *)(v181 | 0x8000);
                    a1->f0x88_64 = (uint64_t)v177;
                    goto L_b384;
                }
                v177 = (struct s_1450fe750_36 *)(v181 & 0xffffffffefff7fff);
                a1->f0x88_64 = (uint64_t)v177;
            }
            if (!(((uint64_t)v177 >> 8) & 1)) {
                v182 = v172;
                v122 = (struct s_1450fe750_36 *)local_138;
                v129 = local_144;
                v123 = (struct s_1450fe750_37 *)local_140;
                goto L_b111;
            }
            sub_140249fa0(a1, 0);
            v177 = (struct s_1450fe750_36 *)a1->f0x88_64;
            v182 = v172;
            v122 = (struct s_1450fe750_36 *)local_138;
            v129 = local_144;
            v123 = (struct s_1450fe750_37 *)local_140;
            goto L_b111;
        L_b384:
            if (local_128 != 0) {
                if (*(int8_t *)(local_128 + 109) < 0) {
                    a4->f0x24_8 = 1;
                    v182 = v172;
                    v122 = (struct s_1450fe750_36 *)local_138;
                    v129 = local_144;
                    v123 = (struct s_1450fe750_37 *)local_140;
                    goto L_b111;
                }
            }
            if (((uint32_t)(uint64_t)v177 & 0x10000200) == 0) {
                a4->f0x23_8 = 1;
                v182 = v172;
                v122 = (struct s_1450fe750_36 *)local_138;
                v129 = local_144;
                v123 = (struct s_1450fe750_37 *)local_140;
            } else {
                a4->f0x24_8 = 1;
                v182 = v172;
                v122 = (struct s_1450fe750_36 *)local_138;
                v129 = local_144;
                v123 = (struct s_1450fe750_37 *)local_140;
            }
        } else {
            v122 = (struct s_1450fe750_36 *)local_138;
            v123 = (struct s_1450fe750_37 *)local_140;
            v129 = local_144;
            if ((v170 | *(uint8_t *)local_120) != 0) {
                a1->f0x8a_8 = a1->f0x8a_8 | 4;
                v175 = 1;
            } else if (*(uint8_t *)local_110 != 0 || v172 == 0) {
                v175 = 0;
            } else {
                a1->f0x8a_8 = a1->f0x8a_8 | 4;
                v175 = 1;
            }
            sub_1451007a0(a1, v122, a4);
            v183 = a1->f0x88_64;
            v177 = (struct s_1450fe750_36 *)(v183 | 1);
            a1->f0x88_64 = (uint64_t)v177;
            if (((((uint32_t)v183 & 0x2002) != 0) | ((a1->f0x80_8 & 2) == 0)) == 0) {
                if ((uint8_t)sub_145101020(a1) != 0) {
                    v184 = a1->vt->vf30(a1);
                    v185 = a1->f0x88_64;
                    v177 = (struct s_1450fe750_36 *)((uint8_t)v184 == 0 ? v185 & 0xffffffffefff7fff : v185 | 0x8000);
                    a1->f0x88_64 = (uint64_t)v177;
                } else {
                    v177 = (struct s_1450fe750_36 *)a1->f0x88_64;
                    if ((int16_t)(uint64_t)v177 >= 0) goto L_b208;
                    v177 = (struct s_1450fe750_36 *)0xffffffffffffffff;
                }
            }
            if ((int16_t)(uint64_t)v177 < 0) {
                v186 = sub_145101320(a1);
                v187 = a1->f0x88_64;
                if (__builtin_expect(!!((uint8_t)v186 == 0), 1)) {
                    v177 = (struct s_1450fe750_36 *)(v187 | 0x8000);
                    a1->f0x88_64 = (uint64_t)v177;
                    goto L_b208;
                }
                v177 = (struct s_1450fe750_36 *)(v187 & 0xffffffffefff7fff);
                a1->f0x88_64 = (uint64_t)v177;
            }
            if (!(((uint64_t)v177 >> 8) & 1)) {
                v182 = v172;
                goto L_b111;
            }
            sub_140249fa0(a1, 0);
            v177 = (struct s_1450fe750_36 *)a1->f0x88_64;
            v182 = v172;
            goto L_b111;
        L_b208:
            v188 = (struct s_1450fe750_46 *)local_128;
            if (v188 != NULL) {
                if ((int8_t)v188->f0x6d_8 < 0) {
                    a4->f0x24_8 = 1;
                    v182 = v172;
                    goto L_b111;
                }
            }
            if (((uint32_t)(uint64_t)v177 & 0x10000200) == 0) {
                a4->f0x23_8 = 1;
                v182 = v172;
            } else {
                a4->f0x24_8 = 1;
                v182 = v172;
            }
        }
    L_b111:
        v189 = (((uint8_t)(uint64_t)v177 >> 6) & 1) | v182;
        v127 = v189;
        v190 = v189 == 0;
        if (*(uint8_t *)local_110 == 1) {
            v191 = 0;
        } else {
            v191 = v127;
        }
        if (((v175 | v191) & 1) != 0) {
            a1->f0x88_64 = (uint64_t)v177 | 0x40000;
            sub_14023e480(((struct s_14023e480_0 *)(v122)), a1);
            v177 = v122;
        } else {
            v192 = (struct s_1450fe750_39 *)local_128;
            if (v192 != NULL) {
                if ((uint8_t)sub_145100650(v192) != 0) {
                    v177 = (struct s_1450fe750_36 *)__clobbered_rcx;
                } else {
                    v193 = v192->f0x6c_32;
                    v194 = v193 | 0x10000;
                    v192->f0x6c_32 = v194;
                    if (((uint8_t)v193 & 8) != 0) {
                        v192->f0x6c_32 = (v194 & 0xffffebf7) | 0x400;
                        v177 = (struct s_1450fe750_36 *)(uint64_t)v193;
                    } else {
                        v177 = (struct s_1450fe750_36 *)(uint64_t)v193;
                    }
                }
            }
        }
        v195 = *(uint32_u *)local_12c;
        v196 = *(uint8_t *)local_120;
        *(uint32_u *)local_12c = ((uint64_t)v195 & 0xffffffffffffff00) | ((uint8_t)v195 & v190);
        v120 = ((uint64_t)v177 & 0xffffffffffffff00) | 1;
    } else {
        v197 = v99 | v100 | v56;
        if (__builtin_expect(!!(v62), 0)) {
            v123 = (struct s_1450fe750_37 *)local_140;
            v198 = local_145;
            if (__builtin_expect(!!(a4->f0x16_8 == 1), 1)) {
                v120 = (v98 & 0xffffffffffffff00) | (v119 | v197);
                if (__builtin_expect(!!(((~v197 | v198) & 1) == 0), 1)) {
                    v199 = local_146;
                    v122 = (struct s_1450fe750_36 *)local_138;
                    v129 = local_144;
                    if (__builtin_expect(!!(v199 != 0), 0)) {
                        v200 = ((uint64_t)v65 & 0xffffffffffffff00) | v199;
                        v127 = v200;
                        v128 = 0;
                        goto L_b69;
                    }
                    v201 = (struct s_1450fe750_41 *)local_128;
                    v120 = v120;
                    if (v201 != NULL) {
                        if ((uint8_t)sub_145100650(v201) == 0) {
                            v202 = v201->f0x6c_32;
                            v203 = v202 | 0x10000;
                            v201->f0x6c_32 = v203;
                            if (((uint8_t)v202 & 8) != 0) {
                                v201->f0x6c_32 = (v203 & 0xffffebf7) | 0x400;
                            }
                        }
                    }
                    sub_1451007a0(a1, v122, a4);
                    v204 = sub_14534b590(1, 0x8000000);
                    v205 = v204 | a1->f0x88_64;
                    a1->f0x88_64 = v205;
                    v206 = a1->f0x80_32;
                    if (((uint8_t)(((uint32_t)v205 & 2) >> 1) | (((uint8_t)v206 & 1) == 0)) != 0) {
                        v207 = v206;
                    } else {
                        sub_14023f760(a1, ((struct s_14023f760_1 *)(v122)));
                        v205 = a1->f0x88_64;
                        v207 = a1->f0x80_32;
                    }
                    v208 = v205 | 1;
                    a1->f0x88_64 = v208;
                    if ((v207 & 2) != 0 && ((uint32_t)v205 & 0x2002) == 0) {
                        if ((uint8_t)sub_145101020(a1) != 0) {
                            v209 = a1->vt->vf30(a1);
                            v210 = a1->f0x88_64;
                            v208 = (uint8_t)v209 == 0 ? v210 & 0xffffffffefff7fff : v210 | 0x8000;
                            a1->f0x88_64 = v208;
                        } else {
                            v211 = a1->f0x88_64;
                            if (v211 >= 0) {
                                v127 = (uint8_t)v211 >> 6;
                                goto L_b136;
                            }
                            v208 = 0xffffffffffffffff;
                        }
                    }
                    if ((int16_t)v208 >= 0) {
                        v127 = (uint8_t)v208 >> 6;
                        v128 = 1;
                        goto L_b69;
                    }
                    v212 = sub_145101320(a1);
                    v213 = a1->f0x88_64;
                    v127 = (uint8_t)v213 >> 6;
                    if ((uint8_t)v212 != 0) {
                        a1->f0x88_64 = v213 & 0xffffffffefff7fff;
                        v128 = 1;
                        v120 = v120;
                        v129 = local_144;
                        v122 = (struct s_1450fe750_36 *)local_138;
                        v123 = (struct s_1450fe750_37 *)local_140;
                        goto L_b69;
                    }
                    v122 = (struct s_1450fe750_36 *)local_138;
                    v123 = (struct s_1450fe750_37 *)local_140;
                    v129 = local_144;
                    a1->f0x88_64 = v213 | 0x8000;
                L_b136:
                    v214 = (struct s_1450fe750_42 *)local_128;
                    if (v214 == NULL || (int8_t)v214->f0x6d_8 >= 0) {
                        a4->f0x23_8 = 1;
                        v128 = 1;
                        goto L_b69;
                    }
                    a4->f0x24_8 = 1;
                    v128 = 1;
                    goto L_b69;
                }
            }
            v215 = ((uint64_t)v65 & 0xffffffffffffff00) | local_146;
            v122 = (struct s_1450fe750_36 *)local_138;
            v129 = local_144;
            v127 = v215;
            v128 = 0;
            goto L_b69;
        }
        v123 = (struct s_1450fe750_37 *)local_140;
        if ((local_145 | *(uint8_t *)local_120) != 0) {
            a1->f0x8a_8 = a1->f0x8a_8 | 4;
            v216 = 1;
        } else if (*(uint8_t *)local_110 != 0 || (((v197 ^ 1) | local_146) & 1) == 0) {
            v216 = 0;
        } else {
            a1->f0x8a_8 = a1->f0x8a_8 | 4;
            v216 = 1;
        }
        v122 = (struct s_1450fe750_36 *)local_138;
        sub_1451007a0(a1, v122, a4);
        v217 = a1->f0x88_64;
        v129 = local_144;
        v218 = (struct s_1450fe750_36 *)(v217 | 1);
        a1->f0x88_64 = (uint64_t)v218;
        if (((((uint32_t)v217 & 0x2002) != 0) | ((a1->f0x80_8 & 2) == 0)) == 0) {
            if ((uint8_t)sub_145101020(a1) != 0) {
                v219 = a1->vt->vf30(a1);
                v220 = a1->f0x88_64;
                v218 = (struct s_1450fe750_36 *)((uint8_t)v219 == 0 ? v220 & 0xffffffffefff7fff : v220 | 0x8000);
                a1->f0x88_64 = (uint64_t)v218;
            } else {
                v218 = (struct s_1450fe750_36 *)a1->f0x88_64;
                if ((int16_t)(uint64_t)v218 > -1) goto L_b220;
                v218 = (struct s_1450fe750_36 *)0xffffffffffffffff;
            }
        }
        if ((int16_t)(uint64_t)v218 < 0) {
            v221 = sub_145101320(a1);
            v222 = a1->f0x88_64;
            if ((uint8_t)v221 == 0) {
                v218 = (struct s_1450fe750_36 *)(v222 | 0x8000);
                a1->f0x88_64 = (uint64_t)v218;
                goto L_b220;
            }
            v218 = (struct s_1450fe750_36 *)(v222 & 0xffffffffefff7fff);
            a1->f0x88_64 = (uint64_t)v218;
        }
        if (((uint32_t)(uint64_t)v218 & 0x100) != 0) {
            sub_140249fa0(a1, 0);
            v218 = (struct s_1450fe750_36 *)a1->f0x88_64;
            goto L_b62;
        L_b220:
            v223 = (struct s_1450fe750_48 *)local_128;
            if (v223 != NULL) {
                if ((int8_t)v223->f0x6d_8 < 0) {
                    a4->f0x24_8 = 1;
                    goto L_b62;
                }
            }
            if (((uint32_t)(uint64_t)v218 & 0x10000200) == 0) {
                a4->f0x23_8 = 1;
            } else {
                a4->f0x24_8 = 1;
            }
        }
    L_b62:
        v127 = (((uint8_t)(uint64_t)v218 >> 6) & 1) | local_146;
        if (*(uint8_t *)local_110 == 1) {
            v224 = 0;
        } else {
            v224 = v127;
        }
        if ((v216 | v224) == 1) {
            a1->f0x88_64 = (uint64_t)v218 | 0x40000;
            sub_14023e480(((struct s_14023e480_0 *)(v122)), a1);
            v218 = v122;
        } else {
            v225 = (struct s_1450fe750_38 *)local_128;
            if (v225 != NULL) {
                if ((uint8_t)sub_145100650(v225) != 0) {
                    v218 = (struct s_1450fe750_36 *)__clobbered_rcx;
                } else {
                    v226 = v225->f0x6c_32;
                    v227 = v226 | 0x10000;
                    v225->f0x6c_32 = v227;
                    if (((uint8_t)v226 & 8) != 0) {
                        v225->f0x6c_32 = (v227 & 0xffffebf7) | 0x400;
                        v218 = (struct s_1450fe750_36 *)(uint64_t)v226;
                    } else {
                        v218 = (struct s_1450fe750_36 *)(uint64_t)v226;
                    }
                }
            }
        }
        v196 = *(uint8_t *)local_120;
        v120 = ((uint64_t)v218 & 0xffffffffffffff00) | 1;
    }
    if (v196 != 0) {
        a4->f0x23_8 = 1;
    }
    v128 = 0;
L_b69:
    v228 = a1->f0x88_64;
    if (((uint32_t)v228 & 0x4000000) != 0 && *(uint8_t *)local_110 == 1) {
        a4->f0x23_8 = 1;
    }
    v229 = v228 & 0xfffffffffbffffff;
    v230 = *(uint8_t *)local_114;
    a1->f0x88_64 = v229;
    if (v230 != 0) {
        if ((*(uint8_t *)local_100 & 4) != 0) goto L_1450ff1b2;
        if (a4->f0x17_8 != 0 || a4->f0x18_8 == 1) {
            v231 = local_11c;
            v129 = (uint8_t)v231 | (uint8_t)v120;
            if (*(uint8_t *)local_12c == 0) goto L_b74;
            v232 = sub_14544ed30(1, 2);
            v233 = sub_14544ed30((uint32_t)v232, 4);
            v234 = a1->f0x80_32;
            v235 = (v234 & (uint32_t)v233) == 0;
            v236 = ((uint32_t)v228 & 0x1000002) != 0;
            if ((int16_t)v228 >= 0) {
                if ((v236 | v235) != 0) {
                    v237 = v228 & 0xfffffffffbbf7bfb;
                    if (((uint8_t)v234 & 8) == 0) {
                        v238 = v237 | 0x404;
                    } else if ((v228 >> 24) & 1) {
                        v238 = (v228 & 0xfffffffffabf7bf1) | 0x40e;
                    } else {
                        v238 = v237 | 0x40c;
                    }
                    v239 = local_118;
                    v240 = (void *)local_110;
                    v241 = (v234 & 0x10) | v238 | 4;
                    a1->f0x88_64 = v241;
                    if ((local_145 | ((v239 | *(uint8_t *)v240) ^ 1)) != 1) goto L_b74;
                    v242 = v241 & 0xfffffffffffffffb;
                    a1->f0x88_64 = v242;
                    if (((uint8_t)v234 & 0x20) == 0) {
                        v122 = (struct s_1450fe750_36 *)local_138;
                        v123 = (struct s_1450fe750_37 *)local_140;
                        goto L_b74;
                    }
                    a1->f0x88_64 = v242 | 0x400020;
                    v122 = (struct s_1450fe750_36 *)local_138;
                    v123 = (struct s_1450fe750_37 *)local_140;
                    goto L_b74;
                }
            }
            if (!((v228 >> 8) & 1)) {
                sub_140249fa0(a1, 1);
            }
            a4->f0x25_8 = 1;
            v122 = (struct s_1450fe750_36 *)local_138;
            v123 = (struct s_1450fe750_37 *)local_140;
            goto L_b74;
        }
    } else {
        if ((*(uint8_t *)local_100 & 4) != 0) goto L_1450ff1b2;
        if (a4->f0x17_8 == 1) {
            v243 = (v229 & 0xffffffffffffff00) | 1;
            if (local_f4 == 0) {
                v244 = (struct s_1450fe750_44 *)local_128;
                if (v244 != NULL && (v244->f0x101_8 & 0x10) != 0) {
                    v245 = ((uint32_t)v228 >> 23) & 1;
                    v243 = ((uint64_t)v245 & 0xffffffffffffff00) | ((uint8_t)v245 | ((int8_t)a1->f0x81_8 > -1));
                }
            }
            v246 = (uint8_t)local_118 & (uint8_t)v243;
            v247 = (uint8_t)v120 | v246;
            v248 = v247;
            v249 = local_145 | (v246 ^ 1);
            local_145 = v249;
            if (v249 != 0) {
                v129 = v248;
                goto L_b74;
            }
            local_146 = v247;
            if (((v129 | v127) & 1) != 0) {
                v129 = local_146;
                goto L_b74;
            }
            v250 = sub_14544ed30(1, 2);
            v251 = sub_14544ed30((uint32_t)v250, 4);
            v252 = a1->f0x80_32;
            v253 = (v252 & (uint32_t)v251) == 0;
            v254 = (v251 & 0xffffffffffffff00) | v253;
            v255 = ((uint32_t)v228 & 0x1000002) != 0;
            if ((int16_t)v228 >= 0) {
                if ((v255 | v253) != 0) {
                    v256 = v228 & 0xfffffffffbbf7bfb;
                    if (((uint8_t)v252 & 8) == 0) {
                        v257 = v256 | 0x404;
                    } else if ((v228 >> 24) & 1) {
                        v257 = (v228 & 0xfffffffffabf7bf1) | 0x40e;
                    } else {
                        v257 = v256 | 0x40c;
                    }
                    a1->f0x88_64 = v257;
                    if (((uint8_t)v252 & 0x10) == 0) {
                        v129 = local_146;
                        goto L_b74;
                    }
                    v258 = v257 | 0x14;
                    a1->f0x88_64 = v258;
                    v129 = local_146;
                    goto L_b74;
                }
            }
            if (!((v228 >> 8) & 1)) {
                v254 = sub_140249fa0(a1, 1);
            }
            v259 = (v254 & 0xffffffffffffff00) | local_146;
            a4->f0x25_8 = 1;
            v129 = v259;
            v122 = (struct s_1450fe750_36 *)local_138;
            v123 = (struct s_1450fe750_37 *)local_140;
            goto L_b74;
        }
    }
    v129 = v120;
    goto L_b74;
L_1450ff1b2:
    a1->f0x88_64 = v229 | 4;
    if ((a1->f0x80_8 & 0x10) != 0) {
        a1->f0x88_64 = v229 | 0x14;
    }
    sub_145100c70(a1, ((struct s_1402422a0_32 *)(v122)));
    if (*(uint8_t *)local_110 != 0) {
        v129 = 1;
        if ((local_145 | *(uint8_t *)local_120) != 1) goto L_b74;
    } else if ((v127 & 1) == 0) {
        v129 = 1;
        if (((local_145 | ~(uint8_t)local_118 | *(uint8_t *)local_120 | *(uint8_t *)local_104) & 1) == 0) goto L_b74;
    }
    v129 = 1;
    v260 = a1->f0x88_64 & 0xfffffffffffffffb;
    a1->f0x88_64 = v260;
    if ((a1->f0x80_8 & 0x20) != 0) {
        a1->f0x88_64 = v260 | 0x400020;
    }
L_b74:
    if (((uint32_t (*)(FD_ANYARGS))a1->vt->vf6)(a1)   == 80) {
        v261 = *(uint32_u *)(a1->f0x8_64 + 64);
        if (((v261 & 1) != 0 && (a1->f0x88_8 & 8) != 0) || ((v128 ^ 1) | ((v261 & 2) == 0)) == 0) {
            v262 = (void *)a5;
            *(uint8_t *)local_e8 = 0;
            if ((uint8_t)sub_1402461a0(((struct class_146707380 *)(a1)), v262, local_e8, 0) == 0) {
                v127 = 1;
                sub_140249fd0(((struct class_146707380 *)(a1)), 1);
            }
            v122 = (struct s_1450fe750_36 *)local_138;
            v123 = (struct s_1450fe750_37 *)local_140;
        }
    }
    v263 = a1->f0x88_64;
    if (((uint8_t)v263 & 0x28) == 0) {
        if ((~v128 & (((uint32_t)v263 & 0x40000) == 0)) != 0) goto L_b77;
    }
    sub_14023e460(((struct class_1463cda20 *)(a1->f0x48_64)), local_e8);
    v123 = (struct s_1450fe750_37 *)local_140;
    v264 = *(uint64_u *)local_e8 + 72;
    *(uint32_u *)v264 = *(uint32_u *)v264 | 0x8000;
L_b77:
    v265 = v263 & 0xffffffffff7fffff;
    a1->f0x88_64 = v265;
    v266 = (uint64_t)a1->vt->vf13;
    if (v266 != (uint64_t)sub_140004380) {
        if (v266 != (uint64_t)class_146705a30__vf13) {
            if (v266 == (uint64_t)class_146705830__vf13) {
                class_146705830__vf13((struct class_146705830 *)a1);
            } else {
                ((fn_t)v266)(a1, v122);
            }
        } else {
            class_146705a30__vf13((struct class_146705a30 *)a1, ((struct s_140a22ab0_1 *)(v122)));
        }
        v265 = a1->f0x88_64;
        v267 = v265;
    } else {
        v267 = v263;
    }
    if ((v267 & 0x38) != 0) {
        if ((v265 >> 29) & 1) {
            sub_143136030(a1, ((struct class_1463cd830 *)(v122)));
        }
        sub_145101580(((struct s_145101580_0 *)(v122)), a1);
        if ((v129 & 1) == 0) {
            a4->f0x0_32 = v39;
            return;
        }
    } else if ((v129 & 1) == 0) {
        a4->f0x0_32 = v39;
        return;
    }
    if (a1->f0x38_64 == 0) {
        a4->f0x0_32 = v39;
        return;
    }
    ((struct s_145100c40_0 * (*)(FD_ANYARGS))sub_145100c40)(local_e8, a4,   &v268);
    v269 = local_f0;
    v270 = a6;
    if (v123 != NULL) {
        v271 = (uint64_t)a1->vt->vf6;
        if (((v271 == (uint64_t)sub_1451005c0) | (v271 == (uint64_t)class_146703e10__vf6)) == 0) {
            if (v271 != (uint64_t)class_14670e010__vf6) {
                if (((uint32_t (*)(FD_ANYARGS))((fn_t)v271))(a1)   != 80) {
                    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v268,   &v272);
                    v273 = v272;
                } else {
                    ((void (*)(FD_ANYARGS))sub_14023e510)(a1,   &v268,   &v274);
                    v273 = v274;
                }
            } else {
                ((void (*)(FD_ANYARGS))sub_14023e510)(a1,   &v268,   &v275);
                v273 = v275;
            }
        } else {
            ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v268,   &v276);
            v273 = v276;
        }
        v277 = v_shuffle32x4((uint128_t)v273, (uint128_t)v273, 0, 0, 0, 0);
        v278 = v_fsub32x4((uint128_t)*(uint64_u *)&local_e8[12], v277);
        *(uint64_u *)local_e8 = v_fsub32x4((uint128_t)*(uint64_u *)local_e8, v277);
        *(uint64_u *)&local_e8[12] = v278;
        if ((int8_t)v123->f0x69_8 >= 0) {
            ((void (*)(FD_ANYARGS))sub_145100e00)(a1, local_e8,   &v268);
        }
    }
    v279 = (v268 & 0xffffffffffffff00) | 1;
    if (*(uint8_t *)&local_e8[21] == 0 && (a1->f0x88_8 & 0x20) == 0) {
        v279 = sub_1451006a0(((struct class_146707380 *)(a1)));
    }
    v280 = a5;
    *(uint8_t *)&local_e8[21] = v279;
    sub_1450fe310(((struct s_140384c90_32 *)(a1->f0x38_64)), v122, ((void *)(v269)), ((struct s_14000bb40_32 *)(local_e8)), v280, v270 + 1, (uint8_t)*(uint32_u *)local_104, v127 & 1);
    a4->f0x23_8 = a4->f0x23_8 | *(uint8_t *)&local_e8[35];
    a4->f0x24_8 = a4->f0x24_8 | *(uint8_t *)&local_e8[36];
    a4->f0x0_32 = v39;
    return;
}

int32_t sub_1451005c0(void)
{
    return 1;
}

int32_t sub_1451005d0(uint32_t a1)
{
    return (a1 >> 20) & 1;
}

int32_t class_14670cd30__vf6(void)
{
    return 85;
}

int32_t class_146704570__vf6(void)
{
    return 79;
}

void *sub_145100600(struct s_145100600_0 *a1, void *a2)
{
    void *v1;
    struct s_144893270_0 *v2;
    uint64_t local_20;

    v1 = (void *)a1->f0x20_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = (struct s_144893270_0 *)a1->f0x28_64;
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            sub_144893270(v2, &local_20);
            v1 = (void *)local_20;
            a1->f0x20_64 = (uint64_t)v1;
        } else {
            v1 = NULL;
        }
    }
    *(ptr_u *)a2 = v1;
    return v1;
}

int8_t sub_145100650(struct s_145100650_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    if (__builtin_expect(!!((a1->f0x101_8 & 0x20) == 0), 1)) {
        return 0;
    }
    v1 = a1->f0x104_32;
    if (v1 != 0) {
        if (__builtin_expect(!!(*(uint8_t *)&g_1492d7cb0 != 0), 0)) {
            return 1;
        }
        v2 = sub_145228e90(*(uint8_t *)(a1->f0x48_64 + 1175));
        return v1 == (uint32_t)v2;
    }
    return 0;
}

int8_t sub_1451006a0(struct s_1451006a0_0 *a1)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint64_t local_18;

    v1 = sub_145100700(a1->f0x80_32);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
        return 0;
    }
    v2 = a1->f0x94_32;
    if (v2 != 0) {
        if (__builtin_expect(!!(*(uint8_t *)&g_1492d7cb0 != 0), 0)) {
            return 1;
        }
        sub_1453588a0(((struct class_1463cda20 *)(a1->f0x48_64)), &local_18);
        v3 = sub_145228e90(*(uint8_t *)(local_18 + 1175));
        return v2 == (uint32_t)v3;
    }
    return 0;
}

int32_t sub_145100700(uint32_t a1)
{
    return (a1 >> 12) & 1;
}

int8_t sub_145100710(struct s_145100b00_0 *a1, float a2)
{
    uint128_t v1, v2, v3, v4, v5;

    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v1);
    v2 = sub_145100b40(a1);
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v3);
    if (f32_lessgreater(as_f32((uint32_t)v1), as_f32((uint32_t)v2)) || f32_unordered(as_f32((uint32_t)v1), as_f32((uint32_t)v2))) {
        if (a2 >= as_f32((uint32_t)v3)) {
            v4 = sub_145100b40(a1);
            return as_f32((uint32_t)v4) > a2;
        }
    } else if (a2 >= as_f32((uint32_t)v3)) {
        v5 = sub_145100b40(a1);
        return as_f32((uint32_t)v5) >= a2;
    }
    return 0;
}

void sub_1451007a0(struct class_146703e10 *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v3, v4;

    v1 = a1->f0x88_64;
    if (__builtin_expect(!!(((uint32_t)v1 & 0x20000) != 0), 0)) {
        a1->f0x88_64 = v1 & 0xfffffffffffeffff;
        v2 = sub_143136090(a1);
        if (*(uint8_t *)(((char *)(a3)) + 25) == 0) {
            sub_1431360c0(a1);
        }
        if ((uint8_t)v2 != 0) {
            return;
        }
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(((char *)(a3)) + 25) != 1), 1)) {
            return;
        }
        v3 = sub_1431360f0(a1);
        v4 = sub_143136090(a1);
        if ((uint8_t)v3 != 0 && (uint8_t)v4 != 0) {
            return;
        }
    }
    *(uint8_t *)(((char *)(a3)) + 35) = 1;
    a1->f0x8b_8 = a1->f0x8b_8 | 4;
    return;
}

void *sub_145100840(struct class_146703e10 *a1, uint128_t a2, struct s_145100840_2 *a3, uint8_t a4)
{
    uint8_t v1, v2;
    uint128_t v3, v4, v6, v7, v21, v26, v28, v29;
    float v5, v8, v17, v19, v20, v22, v27;
    struct s_145100840_33 *v9, *v24;
    void *v10, *v18;
    uint32_t v11, v12, v13, v23;
    uint64_t v14, v15, v25;
    double v16;

    v1 = a3->f0x1a_8;
    v2 = a3->f0x1c_8;
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v3);
    if (__builtin_expect(!!(v1 != v2), 0)) {
        v4 = sub_145100b40(((struct class_146707380 *)(a1)));
        v5 = *(float_u *)(a1->f0x8_64 + 48);
        v6 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v5), (uint128_t)as_u32(v5), u128(0x4080000040800000, 0x4080000040800000));
        v7 = insert128(v6, as_u32(as_f32((uint32_t)v6) + as_f32((uint32_t)v4)), 0, 32);
    } else {
        v8 = *(float_u *)(a1->f0x8_64 + 48);
        v3 = insert128(v3, as_u32(as_f32((uint32_t)v3) - as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v8), (uint128_t)as_u32(v8), u128(0x4080000040800000, 0x4080000040800000)))), 0, 32);
        v7 = sub_145100b40(((struct class_146707380 *)(a1)));
    }
    if (__builtin_expect(!!(a4 != 0), 0)) {
        if (a3->f0x28_8 == 1) {
            v9 = (struct s_145100840_33 *)a3->f0x30_64;
            v10 = (void *)v9->f0x10_64;
            v11 = v9->f0x0_32 << 4;
            if (v11 == 0) {
                v12 = 0;
            } else {
                v12 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v10)) + (uint64_t)(v12 >> 4) * 80 + (v12 & 0xf)))) break;
                    v13 = v12 + 1;
                    if (v11 == v13) {
                        v12 = v11;
                        break;
                    }
                    v12 = v13;
                }
            }
            v14 = (uint64_t)(v12 >> 4) * 80 + ((uint64_t)(v12 & 0xf) << 2);
            if (v14 == (uint64_t)v11 * 5) {
                v15 = 0;
                return (void *)((v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1));
            }
            v16 = a3->f0x48_f64;
            v17 = (float)v16 + as_f32((uint32_t)a2);
            v18 = ((char *)(v10)) + (v14 + 16);
            for (;;) {
                if (__builtin_expect(!!(a3->f0x1a_8 == 1), 0)) {
                    v19 = a3->f0x38_f32;
                    v20 = *(float_u *)v18;
                    if (!(v17 > v19)) {
                        v21 = insert128((uint128_t)as_u64(v16), as_u32(f32_min_x86(v17, v19 - v20)), 0, 32);
                    } else {
                        v21 = insert128((uint128_t)as_u64(v16), as_u32(v17 - v19 + v20), 0, 32);
                    }
                } else {
                    v22 = *(float_u *)v18;
                    if (__builtin_expect(!!(0.0f > v17), 1)) {
                        v21 = (uint128_t)as_u32(v22 + v17);
                    } else {
                        v21 = insert128((uint128_t)as_u64(v16), as_u32(f32_max_x86(v17, v22)), 0, 32);
                    }
                }
                v15 = ((uint64_t)(sub_145100840(a1, insert128(v21, as_u32(as_f32((uint32_t)v21) - (float)a3->f0x48_f64), 0, 32), a3, 0)));
                if (v12 == v11) {
                    v23 = v11;
                } else {
                    v23 = v12 + 1;
                    for (;;) {
                        if (v23 >= v11) {
                            if (__builtin_expect(!!(v23 == v11), 1)) {
                                v23 = v11;
                                break;
                            }
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v10)) + (uint64_t)(v23 >> 4) * 80 + (v23 & 0xf)))) break;
                        v23 = v23 + 1;
                    }
                }
                v24 = (struct s_145100840_33 *)a3->f0x30_64;
                v25 = (uint64_t)(v23 >> 4) * 80 + (uint64_t)v10 + ((uint64_t)(v23 & 0xf) << 2);
                v18 = (void *)(v25 + 16);
                if (((v25 == (uint64_t)(v24->f0x0_32 & 0xfffffff) * 80 + v24->f0x10_64) | (uint8_t)v15) != 0) {
                    return (void *)((v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1));
                }
                v12 = v23;
            }
        }
    }
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v26);
    v27 = as_f32((uint32_t)sub_145100b40(((struct class_146707380 *)(a1))));
    if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)v26), v27) || f32_unordered(as_f32((uint32_t)v26), v27)), 1)) {
        v28 = v_fcmp_olt32x4(a2, v7);
        v29 = v_fcmp_ole32x4(v3, a2);
    } else {
        v28 = v_fcmp_ole32x4(a2, v7);
        v29 = v_fcmp_ole32x4(v3, a2);
    }
    v15 = (uint32_t)(v28 & v29);
    return (void *)((v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1));
}

uint64_t sub_145100b00(struct s_145100b00_0 *a1)
{
    uint64_t v1;
    uint64_t local_10;

    if (__builtin_expect(!!((a1->f0x81_8 & 0x20) != 0), 0)) {
        sub_145227d10(((struct s_1403805c0_0 *)(((char *)((void *)a1)) + 80)), &local_10);
        v1 = local_10;
    } else {
        v1 = a1->f0x8_64;
    }
    return v1;
}

float sub_145100b40(struct s_145100b40_0 *a1)
{
    uint32_t v1;
    struct s_145100b40_32 *v2;
    struct s_145100c00_0 *v3;
    struct s_145100b00_0 *v4;
    uint128_t v5, v6;
    struct s_145100b40_33 *v7;
    double v8;
    uint64_t local_30;

    if (__builtin_expect(!!((a1->f0x81_8 & 0x20) != 0), 0)) {
        sub_145227d10(((struct s_1403805c0_0 *)(((char *)((void *)a1)) + 80)), &local_30);
        v1 = *(uint32_u *)(local_30 + 92);
    } else {
        v2 = (struct s_145100b40_32 *)a1->f0x8_64;
        if (v2->f0x34_8 != 1) {
            return as_f32(v2->f0x2c_32);
        }
        v3 = (struct s_145100c00_0 *)a1->f0x48_64;
        sub_145100c00(v3, &local_30);
        if (local_30 != 0) {
            sub_145100c00(v3, &local_30);
            v4 = (struct s_145100b00_0 *)local_30;
            v5 = sub_145100b40(v4);
            ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(v4,   &v6);
            return as_f32((uint32_t)v5) - as_f32((uint32_t)v6);
        }
        sub_145100c20(v3, &local_30);
        v7 = (struct s_145100b40_33 *)local_30;
        if (v7 != NULL && v7->f0x34_8 != 0) {
            v8 = v7->f0x20_f64;
            return (float)v8;
        }
        v1 = v2->f0x2c_32;
    }
    return as_f32(v1);
}

uint64_t sub_145100c00(struct s_145100c00_0 *a1, void *a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        *(uint64_u *)a2 = 0;
        return 0;
    }
    v1 = a1->f0x40_64;
    *(uint64_u *)a2 = v1;
    return v1;
}

uint64_t sub_145100c20(struct s_145100c20_0 *a1, void *a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        *(uint64_u *)a2 = 0;
        return 0;
    }
    v1 = a1->f0x38_64;
    *(uint64_u *)a2 = v1;
    return v1;
}

struct s_145100c40_0 *sub_145100c40(struct s_145100c40_0 *a1, struct s_145100c40_1 *a2)
{
    sub_1450fe150(((struct s_1450fe150_0 *)(a1)), a2);
    a1->f0x40_8 = a2->f0x40_8;
    a1->f0x48_64 = a2->f0x48_64;
    return a1;
}

void sub_145100c70(struct class_146703e10 *a1, struct s_145100c70_1 *a2)
{
    if (__builtin_expect(!!((a1->f0x8a_8 & 8) != 0), 1)) {
        sub_140249980(a1);
        if (a2->f0x43c_32 != 7) {
            sub_143136060(a1); return;
        }
    } else if (a2->f0x43c_32 == 7) {
        sub_1456ac1e0(a1);
        sub_140249980(a1); return;
    }
    return;
}

void class_146705a30__vf13(struct class_146705a30 *self, struct s_140a22ab0_1 *a2)
{
    struct s_145100cd0_32 *v1;
    struct s_145100cd0_33 *v2;
    struct s_145100cd0_34 *v3;
    uint32_t v4;
    uint64_t local_20;

    if (__builtin_expect(!!((self->f0x88_8 & 8) == 0), 1)) {
        return;
    }
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)self)) + 80)), &local_20);
    v1 = (struct s_145100cd0_32 *)local_20;
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 17))(v1)   != 0) {
            v1->f0x315_8 = 1;
            if (__builtin_expect(!!(self->f0x78_64 != 0), 0)) {
                v1->f0x39f_8 = 1;
                ((struct class_146705a30 *)(self))->sub_140a22ab0(a2);
            }
            if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1)   == 4), 0)) {
                v2 = (struct s_145100cd0_33 *)sub_1453d5d80(v1->f0x110_32);
                if (v2 != NULL) {
                    v3 = (struct s_145100cd0_34 *)v2->f0x28_64;
                    if (v3 != NULL && v3->f0x8_64 != 0) {
                        if (class_1462e6510__vf21((struct class_1462e6510 *)v2) != 0) {
                            if ((uint8_t)sub_144f399e0(v2->f0x9c_32) != 0) goto L_b6;
                        }
                    }
                    if ((uint8_t)sub_1456ac220(((struct s_140520350_43 *)(v1))) != 0) {
                        sub_1407d0d80(v1);
                    }
                }
            }
        }
    }
L_b6:
    if ((self->f0x151_8 & 0x20) != 0) {
        if ((uint8_t)sub_144c4b7c0(((struct s_140380670_0 *)(self))) != 0) {
            self->f0x8b_8 = self->f0x8b_8 | 0x20;
            v4 = self->f0x150_32;
            self->f0x150_32 = (v4 & 0xfffeffff) | (((uint32_t)((v4 >> 16) & 1) - 1) & 0x10000);
        }
    }
    return;
}

void sub_145100e00(struct class_146703e10 *a1, void *a2)
{
    uint64_t v1, v3;
    void *v2;

    v1 = (uint64_t)a1->vt->vf34;
    if (__builtin_expect(!!(v1 != (uint64_t)class_146705a30__vf34), 0)) {
        if (v1 != (uint64_t)sub_140004380) {
            ((fn_t)v1)(a1, a2);
        }
    } else {
        class_146705a30__vf34((struct class_146705a30 *)a1, a2);
    }
    v2 = ((char *)(a2)) + 4;
    v3 = (uint64_t)a1->vt->vf34;
    if (__builtin_expect(!!(v3 == (uint64_t)class_146705a30__vf34), 1)) {
        class_146705a30__vf34((struct class_146705a30 *)a1, v2); return;
    }
    if (__builtin_expect(!!(v3 != (uint64_t)sub_140004380), 0)) {
        ((fn_t)v3)(a1, v2); return;
    }
    return;
}

uint64_t class_146705a30__vf34(struct class_146705a30 *self, void *a2)
{
    uint64_t v1;
    uint128_t v2, v4, v7, v10, v11, v12;
    void *v3;
    float v5, v6;
    bool v8, v9;

    v1 = sub_145100f80(self, *(uint32_u *)a2);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
        return v1;
    }
    v2 = ((struct class_146712b10 *)(self))->sub_140384e70(*(uint32_u *)a2);
    v3 = ((char *)((void *)self)) + 320;
    ((void (*)(FD_ANYARGS))sub_1452cb890)(v3, __noarg,   &v4);
    if (((uint8_t (*)(FD_ANYARGS))self->vt->vf51)(self)   != 0) {
        v5 = f32_round_floor(as_f32((uint32_t)v2) / as_f32((uint32_t)v4));
    } else {
        v5 = 0.0f;
    }
    v6 = as_f32((uint32_t)-(int32_t)(0.0f != as_f32((uint32_t)v4)) & as_u32(v5));
    v7 = insert128(v4, as_u32(f32_fma(-v6, as_f32((uint32_t)v4), as_f32((uint32_t)v2))), 0, 32);
    v8 = f32_unordered(v6, 0.0f);
    v9 = f32_lessgreater(v6, 0.0f);
    if (!v9 && !v8) {
        v7 = v2;
    }
    ((void (*)(FD_ANYARGS))sub_1450a9ce0)(v3, 0, v7,   &v10);
    v11 = (uint128_t)as_u32(f32_fma(v6, self->f0x148_f32, as_f32((uint32_t)v10)));
    if (__builtin_expect(!!(!v9 && !v8), 0)) {
        v11 = v10;
    }
    v12 = ((uint128_t (*)(FD_ANYARGS))sub_144c53ac0)(self, v11,   &v1);
    *(uint32_u *)a2 = v12;
    return v1;
}

int8_t sub_145100f80(struct class_146705a30 *a1, float a2)
{
    uint64_t v1;
    float v2;
    uint128_t v3;

    v1 = (uint64_t)a1->vt->vf6;
    if (__builtin_expect(!!(v1 == (uint64_t)class_146703e10__vf6), 1)) {
        return 0;
    }
    if (__builtin_expect(!!(v1 != (uint64_t)sub_1451005c0), 0)) {
        if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))((fn_t)v1))(a1, sub_1451005c0)   != 1), 0)) {
            return 0;
        }
    }
    if (__builtin_expect(!!((a1->f0x150_8 & 0x10) != 0 || a1->f0x140_64 == 0), 1)) {
        return 0;
    }
    if (0.0f >= a2) {
        return 0;
    }
    v2 = a1->f0x148_f32;
    if (v2 == 0.0f) {
        return 0;
    }
    v3 = sub_145100b40(((struct class_146707380 *)(a1)));
    if (!(a2 >= as_f32((uint32_t)v3))) {
        return 1;
    }
    return 0;
}

int8_t sub_145101020(struct class_146703e10 *a1)
{
    uint64_t v1, v4, v5;
    void *v2;
    int32_t v3;
    uint8_t v6;
    struct s_145101020_32 *v7;
    struct s_145101020_33 *v8;
    uint64_t local_20;

    v1 = a1->f0x88_64;
    v2 = (void *)(uint64_t)a1->vt;
    a1->f0x88_64 = v1 & 0xfffffffffffffdff;
    v3 = ((uint32_t (*)(FD_ANYARGS))((struct class_146703e10_vtbl *)v2)->vf15)(a1)   - 1;
    if (__builtin_expect(!!(v3 > 4), 0)) {
    } else {
        switch ((uint64_t)v3) {
        case 0:
            v4 = a1->f0x88_64 | 0x200;
            v5 = v4 & 0xfffffffffffffffd;
            v6 = 0;
            a1->f0x88_64 = v5;
            return v6;
        case 1:
            v4 = a1->f0x88_64 & 0xffffffffffffefff;
            v5 = v4 & 0xfffffffffffffffd;
            v6 = 0;
            a1->f0x88_64 = v5;
            return v6;
        case 2:
            v4 = a1->f0x88_64 | 0x1000;
            a1->f0x88_64 = v4;
            sub_145100c20(((struct class_1463cda20 *)(a1->f0x48_64)), &local_20);
            v7 = (struct s_145101020_32 *)local_20;
            if (v7 == NULL) {
                v5 = v4 & 0xfffffffffffffffd;
                v6 = 0;
                a1->f0x88_64 = v5;
                return v6;
            }
            v8 = (struct s_145101020_33 *)v7->f0x18_64;
            if (v8 == NULL) {
                v5 = v4 & 0xfffffffffffffffd;
                v6 = 0;
                a1->f0x88_64 = v5;
                return v6;
            }
            v8->f0x6a_8 = v8->f0x6a_8 | 2;
            v4 = a1->f0x88_64;
            v5 = v4 & 0xfffffffffffffffd;
            v6 = 0;
            a1->f0x88_64 = v5;
            return v6;
        case 3:
            break;
        case 4:
            sub_140249fd0(((struct class_146707380 *)(a1)), 1);
            break;
        default:
            __unreachable();
        }
    }
    if (((uint8_t)v1 & 2) != 0) {
        return 1;
    }
    v5 = (a1->f0x88_64 & 0xfffffffffffffdfd) | 2;
    v6 = 1;
    a1->f0x88_64 = v5;
    return v6;
}

void class_146705830__vf13(struct class_146705830 *self)
{
    struct s_145101110_32 *v1;
    struct s_140d86060_0 *v2;
    uint64_t v3;
    uint64_t local_18;

    if ((self->f0x88_8 & 0x40) != 0) {
        return;
    }
    sub_1451011c0(self, &local_18);
    v1 = (struct s_145101110_32 *)local_18;
    if (v1 != NULL) {
        if (__builtin_expect(!!((self->f0x88_8 & 8) != 0), 0)) {
            sub_140249d30(v1);
        }
        if (__builtin_expect(!!(*(uint64_u *)(self->f0x8_64 + 64) != 0 && (v1->f0x21_8 & 1) != 0), 0)) {
            sub_140240570(self, v1);
        }
    }
    v2 = (struct s_140d86060_0 *)self->f0x98_64;
    if (v2 != NULL) {
        sub_145101220(v2, 0, self);
        if (__builtin_expect(!!((self->f0x88_8 & 0x20) != 0), 0)) {
            sub_140d86060(((struct s_14023e4d0_0 *)(self->f0x98_64)));
            v3 = self->f0x88_64;
            if (!((v3 >> 18) & 1)) {
                self->f0x88_64 = v3 | 0x2000000;
            }
        }
    }
    return;
}

uint64_t sub_1451011c0(struct s_1451011c0_0 *a1, void *a2)
{
    uint64_t v1;
    void *v2;
    struct s_1451011c0_32 *v3;
    uint64_t local_20;

    v1 = a1->f0x98_64;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        *(uint64_u *)a2 = v1;
        return v1;
    }
    v2 = ((char *)((void *)a1)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v2)), 38) != 0) {
        sub_145100600(((struct s_1403805c0_0 *)(v2)), &local_20);
        v3 = (struct s_1451011c0_32 *)local_20;
        if (v3 != NULL) {
            v1 = v3->f0x108_64;
            *(uint64_u *)a2 = v1;
            return v1;
        }
    }
    v1 = 0;
    *(uint64_u *)a2 = v1;
    return v1;
}

void sub_145101220(struct s_145101220_0 *a1, struct class_1466869e0 *a2, struct class_146705830 *a3)
{
    uint8_t v1;
    uint32_t v2;
    uint16_t v3;
    void *v4;
    uint64_t v5;
    uint32_t local_1c;

    v1 = a1->f0x20_32;
    if (__builtin_expect(!!((v1 & 1) == 0), 1)) {
        a1->f0x20_8 = a1->f0x20_8 & 0xf7;
        return;
    }
    if (__builtin_expect(!!((v1 & 4) == 0), 0)) {
        if ((uint8_t)sub_140243190(((struct class_14670d520 *)(((char *)((void *)a1)) + 40))) != 0) {
            a1->f0x20_8 = a1->f0x20_8 & 0xf7;
            return;
        }
    }
    sub_14023e4d0(a1);
    if (__builtin_expect(!!((a1->f0x20_8 & 4) == 0), 0)) {
        a1->f0x20_8 = a1->f0x20_8 & 0xf7;
        return;
    }
    sub_140243c10(a1, a2, a3, 0);
    v2 = a1->f0x20_32;
    if (((uint8_t)v2 & 0x10) == 0) {
        a1->f0x20_8 = a1->f0x20_8 & 0xf7;
        return;
    }
    if (__builtin_expect(!!((v2 >> 10) & 1), 1)) {
        v3 = v2;
    } else {
        v4 = *(ptr_u *)(a1->f0x8_64 + 136);
        if (v4 == NULL) {
            v3 = v2;
        } else {
            local_1c = 0x3f800000;
            VCALL(v4, 1)(v4, a1->f0x18_64, &local_1c);
            sub_1402426f0(a1, local_1c);
            v3 = a1->f0x20_32;
        }
    }
    if (__builtin_expect(!!((v3 >> 10) & 1), 1)) {
        v5 = 0;
    } else if ((*(uint8_t *)(a1->f0x18_64 + 1173) & 2) != 0) {
        v5 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    } else {
        v5 = (uint32_t)sub_14024b400(a1);
    }
    sub_140241430(a1, v5);
    if ((uint8_t)sub_140245170(a1) != 0) {
        sub_140d86060(a1);
    }
    a1->f0x20_8 = a1->f0x20_8 & 0xf7;
    return;
}

int32_t sub_145101320(struct class_146703e10 *a1)
{
    uint64_t rbp;
    struct s_145101420_0 *v1;
    uint32_t v2, v3;
    struct s_145101320_32 *v4;
    uint64_t v5, v6, v7;
    uint64_t local_30;
    uint64_t local_28;

    sub_1453588a0(((struct class_1463cda20 *)(a1->f0x48_64)), &local_30);
    v1 = (struct s_145101420_0 *)local_30;
    if (__builtin_expect(!!((uint8_t)sub_145101440(v1) == 0), 0)) {
        v2 = 3;
        v3 = 0;
    } else {
        sub_145100600(((struct s_1403805c0_0 *)(((char *)((void *)a1)) + 80)), &local_28);
        v4 = (struct s_145101320_32 *)local_28;
        if (__builtin_expect(!!(v4 == NULL || (v4->f0x6e_8 & 2) == 0), 1)) {
            v5 = (uint64_t)a1->vt->vf31;
            if (__builtin_expect(!!(v5 != (uint64_t)class_146705a30__vf31), 0)) {
                v6 = ((fn_t)v5)(a1);
            } else {
                v6 = class_146705a30__vf31((struct class_146705a30 *)a1);
            }
            v2 = v6;
            if (__builtin_expect(!!((uint32_t)v6 != 2), 0)) {
                if ((uint32_t)v6 != 1) {
                    if ((uint32_t)v6 == 0) {
                        v3 = (rbp & 0xffffffffffffff00) | 1;
                        goto L_b9;
                    }
                    if ((uint32_t)v6 == 4) {
                        v3 = (rbp & 0xffffffffffffff00) | 1;
                        sub_140249fd0(((struct class_146707380 *)(a1)), 1);
                        v2 = 4;
                        sub_145101420(v1);
                        goto L_b9;
                    }
                    v3 = (rbp & 0xffffffffffffff00) | 1;
                    sub_145101420(v1);
                    goto L_b9;
                }
            } else {
                a1->f0x8b_8 = a1->f0x8b_8 | 0x10;
                v2 = 2;
            }
            v3 = 0;
            sub_145101420(v1);
        } else {
            v3 = (rbp & 0xffffffffffffff00) | 1;
            sub_140249fd0(((struct class_146707380 *)(a1)), 1);
            v2 = 4;
            sub_145101420(v1);
        }
    }
L_b9:
    v7 = (uint64_t)a1->vt->vf32;
    if (v7 != (uint64_t)sub_145955790) {
        ((fn_t)v7)(a1, v2);
    }
    return v3;
}

void sub_145101420(struct s_145101420_0 *a1)
{
    if (a1->f0xbf4_32 != 0) {
        a1->f0xbf4_32 = a1->f0xbf4_32 - 1;
    }
    return;
}

int8_t sub_145101440(struct s_145101440_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0xbf4_32;
    if (v1 <= 2) {
        a1->f0xbf4_32 = a1->f0xbf4_32 + 1;
    }
    return v1 < 3;
}

int32_t class_146705a30__vf31(struct class_146705a30 *self)
{
    uint64_t v1, v2, v3;
    uint8_t local_10[8];

    sub_1453588a0(((struct class_1463cda20 *)(self->f0x48_64)), local_10);
    v1 = (uint64_t)self->vt->vf24;
    if (__builtin_expect(!!(v1 != (uint64_t)class_1463cd890__vf24), 0)) {
        v2 = ((fn_t)v1)(self);
    } else {
        v2 = class_1463cd890__vf24((struct class_1463cd890 *)self);
    }
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        v3 = 3;
    } else {
        v3 = sub_145101cc0(((struct s_1403805c0_0 *)(((char *)((void *)self)) + 80)), ((struct class_1463cd890 *)(self)), 1, 0);
        if ((uint32_t)v3 == 3) {
            return sub_1402434d0(self);
        }
    }
    return v3;
}

int32_t class_1463cd890__vf24(struct class_1463cd890 *self)
{
    struct s_145100c20_0 *v1;
    struct s_1451014d0_32 *v2;
    struct s_1451014d0_33 *v3;
    uint32_t v4, v5;
    float v6;
    uint64_t local_30;

    v1 = (struct s_145100c20_0 *)self->f0x48_64;
    sub_1453588a0(v1, &local_30);
    v2 = (struct s_1451014d0_32 *)local_30;
    if (__builtin_expect(!!(v2->f0x43c_32 != 8), 1)) {
        return 0;
    }
    if (__builtin_expect(!!((v2->f0x497_8 & 0x10) == 0), 1)) {
        return 0;
    }
    if ((uint8_t)sub_1451005d0(self->f0x88_64) != 0) {
        return 0;
    }
    sub_145227d40(v1, &local_30);
    v3 = (struct s_1451014d0_33 *)local_30;
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x68_64;
    if ((v4 >> 25) & 1) {
        v5 = ((uint64_t)&local_30 & 0xffffffffffffff00) | 1;
        if (!((v4 >> 24) & 1)) {
            return v5;
        }
        v6 = self->f0x40_f32;
        if (v6 > as_f32(((uint32_t (*)(FD_ANYARGS))self->vt->vf9)(self))) {
            return v5;
        }
    }
    return 0;
}

void sub_145101580(struct s_145101580_0 *a1, struct class_146703e10 *a2)
{
    uint32_t v1, v3, v4, v5, v6;
    uint8_t v2;
    uint64_t v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    void *v8;

    v1 = a2->f0x90_32;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            }
        }
    }
    v2 = a2->f0x88_64;
    v3 = (v2 & 8) == 0 ? 0 : v1 & 0x1ff;
    v4 = (v2 & 0x10) == 0 ? 0 : (v1 >> 9) & 0x1ff;
    v5 = (v2 & 0x20) == 0 ? 0 : (v1 >> 18) & 0x1ff;
    v6 = v3 | v4 | v5;
    if (v6 == 0) {
        return;
    }
    a1->f0x3c_32 = a1->f0x3c_32 | v6;
    if (a2->f0x30_8 == 0) {
        if (a1->f0x28_64 != 0) {
            v7 = a1->f0x30_64 + 24;
            if (*(uint64_u *)v7 == 0) {
                *(ptr_u *)v7 = a2;
            }
        } else {
            v8 = ((char *)((void *)a1)) + 40;
            *(ptr_u *)v8 = a2;
        }
        a2->f0x18_64 = 0;
        a2->f0x30_8 = 1;
        a1->f0x30_64 = (uint64_t)a2;
    }
    if (((uint8_t)v3 & 1) != 0) {
        v9 = a2->vt->vf10(a2, 0, 2322);
        a1->f0x928_32 = a1->f0x928_32 + (uint32_t)v9;
    }
    if (((uint8_t)v4 & 1) != 0) {
        v10 = (uint64_t)a2->vt->vf11;
        if (__builtin_expect(!!(v10 != (uint64_t)class_146703e10__vf11), 0)) {
            if (((v10 == (uint64_t)class_14670ab60__vf11) | (v10 == (uint64_t)sub_1451005c0)) != 0) {
                v11 = 1;
            } else {
                v11 = ((fn_t)v10)(a2, 0);
            }
        } else {
            v11 = class_146703e10__vf11(a2, 0);
        }
        a1->f0x928_32 = a1->f0x928_32 + (uint32_t)v11;
    }
    if (((uint8_t)v5 & 1) != 0) {
        v12 = a2->vt->vf12(a2, 0);
        a1->f0x928_32 = a1->f0x928_32 + (uint32_t)v12;
    }
    if (((uint8_t)v3 & 2) != 0) {
        v13 = a2->vt->vf10(a2, 1);
        a1->f0x92c_32 = a1->f0x92c_32 + (uint32_t)v13;
    }
    if (((uint8_t)v4 & 2) != 0) {
        v14 = (uint64_t)a2->vt->vf11;
        if (__builtin_expect(!!(v14 != (uint64_t)class_146703e10__vf11), 0)) {
            if (__builtin_expect(!!(v14 == (uint64_t)sub_1451005c0), 1)) {
                v15 = 1;
            } else if (v14 == (uint64_t)class_14670ab60__vf11) {
                v15 = 4;
            } else {
                v15 = ((fn_t)v14)(a2, 1);
            }
        } else {
            v15 = class_146703e10__vf11(a2, 1);
        }
        a1->f0x92c_32 = a1->f0x92c_32 + (uint32_t)v15;
    }
    if (((uint8_t)v5 & 2) != 0) {
        v16 = a2->vt->vf12(a2, 1);
        a1->f0x92c_32 = a1->f0x92c_32 + (uint32_t)v16;
    }
    if (v3 > 255) {
        v17 = a2->vt->vf10(a2, 8);
        a1->f0x930_32 = a1->f0x930_32 + (uint32_t)v17;
    }
    if (v4 >= 256) {
        v18 = (uint64_t)a2->vt->vf11;
        if (__builtin_expect(!!(v18 != (uint64_t)class_146703e10__vf11), 0)) {
            if (((v18 == (uint64_t)class_14670ab60__vf11) | (v18 == (uint64_t)sub_1451005c0)) != 0) {
                v19 = 1;
            } else {
                v19 = ((fn_t)v18)(a2, 8);
            }
        } else {
            v19 = class_146703e10__vf11(a2, 8);
        }
        a1->f0x930_32 = a1->f0x930_32 + (uint32_t)v19;
    }
    if (v5 > 255) {
        v20 = a2->vt->vf12(a2, 8);
        a1->f0x930_32 = a1->f0x930_32 + (uint32_t)v20;
    }
    return;
}

uint64_t class_146703e10__vf11(struct class_146703e10 *self, uint32_t a2)
{
    uint64_t v1;

    if (a2 == 0 && (self->f0x1d5_8 & 2) != 0) {
        v1 = (uint64_t)(((self->f0x1d0_32 - 3) & 0xfffd) == 0) * 3 + 1;
    } else {
        v1 = 1;
    }
    return v1;
}

void *sub_1451018f0(struct class_146703e10 *a1, uint128_t a2, uint128_t a3, struct s_1451018f0_3 *a4, uint8_t a5)
{
    uint8_t v1, v2, v3;
    uint128_t v4, v5, v23, v25, v26, v28, v29, v33;
    float v6, v7, v8, v17, v18, v19, v21, v22, v24, v27, v34;
    struct s_1451018f0_33 *v9, *v31;
    void *v10, *v20;
    uint32_t v11, v12, v13, v30;
    uint64_t v14, v15, v32;
    double v16;

    v1 = a5;
    v2 = a4->f0x1a_8;
    v3 = a4->f0x1c_8;
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v4);
    if (__builtin_expect(!!(v2 != v3), 0)) {
        v5 = sub_145100b40(((struct class_146707380 *)(a1)));
        v6 = *(float_u *)(a1->f0x8_64 + 48);
        v7 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v6), (uint128_t)as_u32(v6), u128(0x4080000040800000, 0x4080000040800000))) + as_f32((uint32_t)v5);
    } else {
        v8 = *(float_u *)(a1->f0x8_64 + 48);
        v4 = insert128(v4, as_u32(as_f32((uint32_t)v4) - as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v8), (uint128_t)as_u32(v8), u128(0x4080000040800000, 0x4080000040800000)))), 0, 32);
        v7 = as_f32((uint32_t)sub_145100b40(((struct class_146707380 *)(a1))));
    }
    if (v1 != 0) {
        if (__builtin_expect(!!(a4->f0x28_8 == 1), 0)) {
            v9 = (struct s_1451018f0_33 *)a4->f0x30_64;
            v10 = (void *)v9->f0x10_64;
            v11 = v9->f0x0_32 << 4;
            if (v11 == 0) {
                v12 = 0;
            } else {
                v12 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v10)) + (uint64_t)(v12 >> 4) * 80 + (v12 & 0xf)))) break;
                    v13 = v12 + 1;
                    if (v11 == v13) {
                        v12 = v11;
                        break;
                    }
                    v12 = v13;
                }
            }
            v14 = (uint64_t)(v12 >> 4) * 80 + ((uint64_t)(v12 & 0xf) << 2);
            if (__builtin_expect(!!(v14 == (uint64_t)v11 * 5), 1)) {
                v15 = 0;
                return (void *)((v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1));
            }
            v16 = a4->f0x48_f64;
            v17 = (float)v16;
            v18 = v17 + as_f32((uint32_t)a2);
            v19 = v17 + as_f32((uint32_t)a3);
            v20 = ((char *)(v10)) + (v14 + 16);
            for (;;) {
                if (__builtin_expect(!!(a4->f0x1a_8 == 1), 0)) {
                    v22 = *(float_u *)v20;
                    v21 = a4->f0x38_f32;
                    if (__builtin_expect(!!(!(v18 > v21)), 0)) {
                        v23 = insert128((uint128_t)as_u64(v16), as_u32(f32_min_x86(v18, v21 - v22)), 0, 32);
                    } else {
                        v23 = insert128((uint128_t)as_u64(v16), as_u32(v18 - v21 + v22), 0, 32);
                    }
                    v24 = (float)a4->f0x48_f64;
                    v25 = insert128(v23, as_u32(as_f32((uint32_t)v23) - v24), 0, 32);
                    if (__builtin_expect(!!(!(v19 > v21)), 1)) {
                        v26 = insert128((uint128_t)as_u64(v16), as_u32(f32_min_x86(v19, v21 - v22)), 0, 32);
                    } else {
                        v26 = insert128((uint128_t)as_u64(v16), as_u32(v19 - v21 + v22), 0, 32);
                    }
                } else {
                    v27 = *(float_u *)v20;
                    if (__builtin_expect(!!(v18 > v27 || v19 > v27), 0)) {
                        if (0.0f > v18) {
                            v28 = (uint128_t)as_u32(v27 + v18);
                        } else {
                            v28 = insert128((uint128_t)as_u64(v16), as_u32(f32_max_x86(v18, v27)), 0, 32);
                        }
                        v24 = (float)a4->f0x48_f64;
                        v25 = insert128(v28, as_u32(as_f32((uint32_t)v28) - v24), 0, 32);
                        if (0.0f > v19) {
                            v26 = (uint128_t)as_u32(v27 + v19);
                        } else {
                            v26 = insert128((uint128_t)as_u64(v16), as_u32(f32_max_x86(v19, v27)), 0, 32);
                        }
                    } else {
                        if (0.0f > v18) {
                            v29 = (uint128_t)as_u32(v27 + v18);
                        } else {
                            v29 = (uint128_t)as_u32(v27);
                        }
                        v24 = (float)a4->f0x48_f64;
                        v25 = insert128(v29, as_u32(as_f32((uint32_t)v29) - v24), 0, 32);
                        if (0.0f > v19) {
                            v26 = (uint128_t)as_u32(v27 + v19);
                        } else {
                            v26 = (uint128_t)as_u32(v27);
                        }
                    }
                }
                v15 = ((uint64_t)(sub_1451018f0(a1, v25, insert128(v26, as_u32(as_f32((uint32_t)v26) - v24), 0, 32), a4, 0)));
                if (v12 == v11) {
                    v30 = v11;
                } else {
                    v30 = v12 + 1;
                    for (;;) {
                        if (v30 >= v11) {
                            if (v30 == v11) {
                                v30 = v11;
                                break;
                            }
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v10)) + (uint64_t)(v30 >> 4) * 80 + (v30 & 0xf)))) break;
                        v30 = v30 + 1;
                    }
                }
                v31 = (struct s_1451018f0_33 *)a4->f0x30_64;
                v32 = (uint64_t)(v30 >> 4) * 80 + (uint64_t)v10 + ((uint64_t)(v30 & 0xf) << 2);
                v20 = (void *)(v32 + 16);
                if (((v32 == (uint64_t)(v31->f0x0_32 & 0xfffffff) * 80 + v31->f0x10_64) | (uint8_t)v15) != 0) {
                    return (void *)((v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1));
                }
                v12 = v30;
            }
        }
    }
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v33);
    v34 = as_f32((uint32_t)sub_145100b40(((struct class_146707380 *)(a1))));
    if (!f32_lessgreater(as_f32((uint32_t)v33), v34) && !f32_unordered(as_f32((uint32_t)v33), v34)) {
        v15 = sub_1451005d0(a1->f0x88_64);
        if ((uint8_t)v15 == 0) {
            if (!(as_f32((uint32_t)a2) > v7) || !(as_f32((uint32_t)a3) > v7)) {
                v15 = (uint32_t)(v_fcmp_uge32x4(a2, v4) | v_fcmp_uge32x4(a3, v4));
                return (void *)((v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1));
            }
            v15 = 0;
            return (void *)((v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1));
        }
        if (a4->f0x15_8 != 1) {
            if (__builtin_expect(!!(!(as_f32((uint32_t)a2) > v7) || !(as_f32((uint32_t)a3) > v7)), 0)) {
                v15 = (uint32_t)(v_fcmp_uge32x4(a2, v4) | v_fcmp_uge32x4(a3, v4));
                return (void *)((v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1));
            }
            v15 = 0;
            return (void *)((v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1));
        }
        if (!(as_f32((uint32_t)a2) > v7) || !(as_f32((uint32_t)a3) > v7)) {
            v15 = (v15 & 0xffffffffffffff00) | 1;
            if (!(as_f32((uint32_t)v4) > as_f32((uint32_t)a2)) || !(as_f32((uint32_t)v4) > as_f32((uint32_t)a3))) {
                return (void *)((v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1));
            }
        }
        v15 = (v15 & 0xffffffffffffff00) | (uint8_t)(1e-5f > as_f32((uint32_t)(insert128(a3, as_u32(as_f32((uint32_t)a3) - as_f32((uint32_t)v4)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
        return (void *)((v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1));
    }
    if (as_f32((uint32_t)a2) >= v7 && as_f32((uint32_t)a3) >= v7) {
        v15 = 0;
        return (void *)((v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1));
    }
    v15 = (uint32_t)(v_fcmp_uge32x4(a2, v4) | v_fcmp_uge32x4(a3, v4));
    return (void *)((v15 & 0xffffffffffffff00) | ((uint8_t)v15 & 1));
}

int32_t sub_145101cc0(struct s_145100600_0 *a1, struct class_1463cd890 *a2, uint8_t a3, uint32_t a4)
{
    uint64_t v1, v3, v5, v6, v11;
    struct s_145101cc0_32 *v2;
    uint8_t v4, v9;
    struct s_145101cc0_33 *v7;
    bool v8;
    struct s_145101cc0_34 *v10;
    uint64_t local_38;

    v1 = sub_145101ec0(a1);
    if (__builtin_expect(!!((uint32_t)v1 != 3), 0)) {
        return v1;
    }
    sub_145227d00(a1, &local_38);
    v2 = (struct s_145101cc0_32 *)local_38;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 4;
    }
    v3 = *(uint64_u *)(v2->f0x0_64 + 136);
    if (__builtin_expect(!!(v3 != (uint64_t)sub_144f6f700), 0)) {
        v4 = ((uint8_t (*)(FD_ANYARGS))((fn_t)v3))(v2);
        if ((((uint8_t)a4 ^ 1) | v4) == 0) {
            if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   != 22), 0)) {
                return 4;
            }
        } else if (v4 == 0) {
            return 4;
        }
    }
    v5 = *(uint64_u *)(v2->f0x0_64 + 48);
    if (__builtin_expect(!!(v5 != (uint64_t)sub_144f480d0), 1)) {
        if (v5 == (uint64_t)sub_1452ff150) {
            return 3;
        }
        if (((uint32_t (*)(FD_ANYARGS))((fn_t)v5))(v2)   == 2) {
            return 3;
        }
        v6 = *(uint64_u *)(v2->f0x0_64 + 48);
        if (v6 != (uint64_t)sub_144f480d0) {
            if (((uint32_t (*)(FD_ANYARGS))((fn_t)v6))(v2)   == 22) {
                return 3;
            }
        }
    }
    v7 = (struct s_145101cc0_33 *)sub_145228e00(a1);
    if (v7 != NULL) {
        if (v7->f0x30_8 != 4) {
            v1 = 3;
        } else {
            v8 = a3 == 0;
            if (!v8) {
                if ((v2->f0x6e_8 & 4) != 0) {
                    return 1;
                }
                sub_1407d0af0(((struct class_146685a80 *)(v2)), ((struct s_1407d0af0_1 *)(v7)), 0);
            }
            if ((v7->f0xb4_32 & 0x3e) == 8) {
                if ((v7->f0x34_8 & 1) != 0) {
                    v9 = 0;
                } else {
                    v9 = (uint8_t)sub_144f399e0(v7->f0x9c_32);
                }
            } else {
                v9 = 0;
            }
            if (v7->f0xc0_16 == 10) {
                return 1;
            }
            if (v9 != 0) {
                if (a3 == 0) {
                    return 3;
                }
            } else {
                v10 = (struct s_145101cc0_34 *)v7->f0x28_64;
                if (v10 == NULL) {
                    return 1;
                }
                v11 = v10->f0x8_64;
                if (v11 == 0 || v8) {
                    if (v11 != 0) {
                        return 3;
                    }
                    return 1;
                }
            }
            if (sub_144d9fa40(v7->f0x9c_32) != 0 || (int8_t)v2->f0x420_8 <= -1) {
                v1 = 3;
            } else {
                sub_1407d0d80(v2);
                v1 = 0;
            }
        }
    } else {
        v1 = sub_145101f10(((struct class_1466851e0 *)(v2)), ((struct s_140069d60_32 *)(a2)), 0);
    }
    return v1;
}

int32_t sub_145101ec0(struct s_145101ec0_0 *a1)
{
    struct s_145101ec0_32 *v1;
    uint32_t v2;
    uint64_t local_18;

    sub_145227d10(a1, &local_18);
    if (__builtin_expect(!!(local_18 == 0), 0)) {
        v1 = (struct s_145101ec0_32 *)a1->f0x28_64;
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            if (__builtin_expect(!!((int32_t)v1->f0x110_32 > -1), 1)) {
                return 1;
            }
        }
        v2 = 4;
    } else {
        v2 = 3;
    }
    return v2;
}

int32_t sub_145101f10(struct class_1466851e0 *a1, struct s_145101f10_1 *a2, struct class_146687cd0 *a3)
{
    uint32_t v1, v4, v5, v8, v10;
    uint64_t v2, v6, v7;
    struct s_145101f10_32 *v3;
    bool v9;

    if ((int8_t)a1->f0x6c_8 < 0) {
        return 2;
    }
    v1 = a1->f0x110_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (__builtin_expect(!!(((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5) && v3->f0x0_64 != 0), 0)) {
                return 3;
            }
        }
    }
    v6 = (uint64_t)a1->vt->vf66;
    if (__builtin_expect(!!(v6 != (uint64_t)class_1466851e0__vf66), 0)) {
        v7 = ((fn_t)v6)(a1, 0);
    } else {
        v7 = class_1466851e0__vf66(a1, 0);
    }
    if (__builtin_expect(!!((uint8_t)v7 == 0), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_144d9db40(((void *)(*(uint64_u *)(a1->f0x8_64 + 64)))) == 0), 1)) {
            return 2;
        }
    }
    v8 = a1->f0x6c_32;
    v9 = (v8 & 0x40200) == 512;
    if (__builtin_expect(!!(v9 || (v8 & 0x1000000) != 0), 0)) {
        if (__builtin_expect(!!(v9), 0)) {
            v10 = 3;
        } else {
            if (__builtin_expect(!!((v8 >> 10) & 1), 1)) {
                return (uint32_t)((v8 >> 24) & 1) + 1;
            }
            if (a2 != NULL && (a2->f0x88_32 & 0x8000001) == 1) {
                return 2;
            }
            if (a3 != NULL && (a3->f0x6c_32 & 0x402) == 1024) {
                return 2;
            }
            v10 = (uint32_t)((v8 >> 24) & 1) + 1;
        }
    } else {
        if ((v8 >> 10) & 1) {
            return 1;
        }
        if (a2 != NULL && (a2->f0x88_32 & 0x8000001) == 1) {
            return 2;
        }
        if (__builtin_expect(!!(a3 != NULL && (a3->f0x6c_32 & 0x402) == 1024), 1)) {
            return 2;
        }
        v10 = 1;
    }
    return v10;
}

void sub_1451020a0(struct s_1451020a0_0 *a1, void *a2, struct s_1451020a0_2 *a3)
{
    uint32_t v1, v23, v24, v28, v33, v43, v56, v58, v65, v68, v72, v74;
    struct s_1451020a0_32 *v2;
    uint64_t v3, v6, v7, v25, v30, v37, v40, v41, v42, v48, v50, v53, v54, v55, v57, v66, v67;
    struct s_1451020a0_33 *v4;
    struct s_1451020a0_34 *v5;
    float v8, v10, v11, v13, v44, v46;
    uint128_t v9, v12, v14, v15, v16, v19, v20, v21, v22, v47;
    struct s_1451020a0_35 *v17;
    int32_t v18;
    struct s_1451020a0_39 *v26;
    void *v27, *v64, *v71;
    struct s_1451020a0_2 *v29;
    uint8_t v31, v34, v35, v36, v51, v59, v60, v61, v62, v63, v69, v70, v73, v75;
    struct s_1451020a0_36 *v32;
    struct s_145100c00_0 *v38;
    struct s_1451020a0_37 *v39;
    bool v45;
    struct s_1451020a0_38 *v49, *v52;
    uint8_t local_128[56];
    uint8_t local_f0[16];
    uint8_t local_e0[48];
    uint64_t local_b0;
    uint8_t local_a8[24];
    uint64_t local_90;

    if (__builtin_expect(!!(a3 == NULL), 1)) {
        return;
    }
    *(ptr_u *)&local_e0[40] = a2;
    for (;;) {
        sub_1450fe190(((struct s_1450fe190_0 *)(local_e0)), a1);
        v1 = a3->f0x80_32;
        sub_145100600(((struct s_1403805c0_0 *)(((char *)((void *)a3)) + 80)), local_a8);
        v2 = ((struct s_14023dde0_0 *)(*(ptr_u *)local_a8));
        if (__builtin_expect(!!((v1 >> 13) & 1), 0)) {
            if (v2 == NULL) goto L_b9;
            *(uint8_t *)&local_e0[23] = *(uint8_t *)&local_e0[23] & ((v2->f0x101_8 & 0x20) == 0);
            v3 = sub_145100650(v2);
        } else {
            sub_145100c20(((struct class_1463cda20 *)(a3->f0x48_64)), local_a8);
            v4 = ((struct s_1450fd220_34 *)(*(ptr_u *)local_a8));
            if (v4 == NULL) goto L_b9;
            v5 = (struct s_1451020a0_34 *)v4->f0x18_64;
            if (v5 == NULL) goto L_b9;
            if ((uint8_t)sub_1450fc830(((struct s_1450fc830_0 *)(v5))) != 0) goto L_b9;
            v6 = v5->f0x68_64;
            v7 = sub_1450fdf70(v6);
            if (((uint8_t)v6 & 1) == 0) {
                if ((((uint8_t)v7 ^ 1) | (((uint8_t)~(uint32_t)v6 & 0xa0) != 0)) != 0) goto L_b9;
            }
            if (__builtin_expect(!!((uint8_t)v7 != 0), 0)) {
                v8 = v5->f0x74_f32;
                v9 = a1->f0x8_32;
                v10 = v5->f0x70_f32;
                v11 = v5->f0x50_f32;
                *(uint8_t *)&local_e0[24] = ((uint8_t)~(uint32_t)v6 & 0xa0) != 0 ? 0 : (uint32_t)((uint8_t)(v6 >> 10) & *(uint8_t *)&local_e0[23]);
                *(uint8_t *)&local_e0[23] = 0;
                v12 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v8), v9, (uint128_t)as_u32(v8));
                v13 = as_f32((uint32_t)v12) + v10;
                v14 = v_shuffle32x4((uint128_t)as_u32(v10), ~insert128(v12, (uint32_t)-(int32_t)(v13 < 0.0f), 0, 32) & (uint128_t)as_u32(f32_min_x86(v11, v13)), 0, 4, 2, 3);
            } else {
                v14 = *(uint64_u *)local_e0;
            }
            v15 = (uint128_t)as_u32((float)v4->f0x28_f64);
            v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
            *(uint64_u *)local_e0 = v_fsub32x4(v14, v16);
            *(uint64_u *)&local_e0[12] = v_fsub32x4((uint128_t)*(uint64_u *)&local_e0[12], v16);
            v3 = sub_1450fe1e0(v4);
        }
        *(uint8_t *)&local_e0[21] = *(uint8_t *)&local_e0[21] | (uint8_t)v3;
        *(uint128_t *)local_a8 = 0;
        *(uint64_u *)&local_a8[16] = 0;
        sub_145100c00(((struct class_1463cda20 *)(a3->f0x48_64)), &local_b0);
        v17 = (struct s_1451020a0_35 *)local_b0;
        if (__builtin_expect(!!(v17 != NULL), 0)) {
            v18 = 2;
            do {
                if (!((v1 >> 13) & 1)) {
                    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(v17,   &v19);
                    v20 = (uint32_t)v19;
                    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
                    v22 = v_fsub32x4((uint128_t)*(uint64_u *)&local_e0[12], v21);
                    *(uint64_u *)local_e0 = v_fsub32x4((uint128_t)*(uint64_u *)local_e0, v21);
                    *(uint64_u *)&local_e0[12] = v22;
                }
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v17, 6))(v17)   == 80) {
                    *(ptr_u *)(local_128 + ((int64_t)v18 << 3) + 128) = v17;
                    v18 = v18 - 1;
                }
                sub_145100c00(((struct class_1463cda20 *)(v17->f0x48_64)), local_f0);
                v17 = ((struct class_146707380 *)(*(ptr_u *)local_f0));
            } while (v17 != NULL);
            local_b0 = 0;
            v23 = v18 + 1;
            *(uint32_u *)&local_128[48] = v23;
            if (__builtin_expect(!!(v23 > 2), 1)) {
                *(uint32_u *)&local_f0[12] = 0;
            } else {
                v24 = v23;
                do {
                    v25 = v24;
                    v26 = ((struct class_146707380 *)(*(ptr_u *)(local_128 + (v25 << 3) + 128)));
                    *(uint32_u *)&local_f0[12] = (v25 & 0xffffffffffffff00) | 1;
                    if (v26 == NULL) break;
                    if ((*(uint8_t *)(v26->f0x8_64 + 64) & 4) == 0) goto continue_b52;
                    v27 = *(ptr_u *)&local_e0[40];
                    *(uint8_t *)local_f0 = 0;
                    if ((uint8_t)sub_1402461a0(v26, v27, local_f0, 1) == 0) {
                        if (*(uint8_t *)local_f0 != 0) {
                            sub_140249fd0(v26, 1);
                            break;
                        }
                        if ((int8_t)v26->f0x88_8 < 0) break;
                        sub_14024d180(v26, (__clobbered_rdx & 0xffffffffffffff00) | 1);
                        break;
                    }
                    if ((int8_t)v26->f0x88_8 <= -1) {
                        sub_14024d180(v26, 0);
                    }
                continue_b52:
                    v28 = v24 - 1;
                    v24 = v28;
                } while (v24 < 3);
            }
        } else {
            local_b0 = 0;
            *(uint32_u *)&local_128[48] = 3;
            *(uint32_u *)&local_f0[12] = 0;
        }
        v29 = a3;
        v30 = 0;
        v31 = 0;
        do {
            sub_145100600(((struct s_1403805c0_0 *)(((char *)((void *)v29)) + 80)), local_f0);
            v32 = ((struct s_140064f50_34 *)(*(ptr_u *)local_f0));
            if (v32 != NULL) {
                v33 = v32->f0x6c_32;
                v30 = (v30 & 0xffffffffffffff00) | ((uint8_t)v30 | ((v33 & 0xc182000) != 0));
                v31 = v31 | ((uint8_t)v33 >> 7);
            }
            v34 = v29->f0x88_64;
            v35 = ((int8_t)v34 < 0) | (uint8_t)v30;
            v30 = (v30 & 0xffffffffffffff00) | v35;
            v36 = (v34 >> 6) | v31;
            v31 = v36;
            sub_145100c00(((struct class_1463cda20 *)(v29->f0x48_64)), &local_90);
            v29 = (struct s_1451020a0_2 *)local_90;
        } while (v29 != NULL);
        if (*(uint8_t *)&local_e0[21] != 0) {
            *(uint8_t *)&local_128[47] = 1;
        } else {
            *(uint8_t *)&local_128[47] = (uint8_t)sub_1451006a0(a3);
        }
        v37 = a3->f0x88_64 & 0xfffffffffffff7ff;
        a3->f0x88_64 = v37;
        if (__builtin_expect(!!(a1->f0x14_8 != 0), 0)) {
            a3->f0x88_64 = v37 | 0x800;
        } else {
            v38 = (struct s_145100c00_0 *)a3->f0x48_64;
            sub_145100c20(v38, local_f0);
            v39 = ((struct s_14036c0e0_0 *)(*(ptr_u *)local_f0));
            if (v39 != NULL) {
                if (__builtin_expect(!!((uint8_t)sub_144da4370(((uint64_t)v38 & 0xffffffffffffff00) | v39->f0xc0_8) != 0), 0)) {
                    sub_140242a80(((struct s_140242a80_0 *)(local_e0)));
                    v40 = a3->f0x88_64;
                    a3->f0x88_64 = v40 | 0x800;
                }
            }
        }
        v41 = sub_1451005d0(a3->f0x88_64);
        if ((uint8_t)v41 == 0) {
            *(uint32_u *)&local_128[52] = 0;
        } else {
            *(uint32_u *)&local_128[52] = (v41 & 0xffffffffffffff00) | 1;
            if (v2 != NULL) {
                v42 = VCALL(v2, 31)(v2);
                if ((uint8_t)v42 == 0) {
                    *(uint32_u *)&local_128[52] = (v42 & 0xffffffffffffff00) | (v2->f0x6c_8 & 1);
                }
            }
        }
        v43 = a3->f0x88_64;
        if (__builtin_expect(!!((v1 >> 13) & 1), 0)) {
            v44 = v2->f0x58_f32;
            v45 = f32_unordered(v44, -1.0f);
            if (!f32_lessgreater(v44, -1.0f) && !v45) {
                a3->f0x40_32 = 0;
                goto L_b9;
            }
        }
        v46 = *(float_u *)&local_e0[4];
        ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a3,   &v47);
        a3->f0x40_f32 = v46 - as_f32((uint32_t)v47);
        v48 = sub_1402402c0(a3, ((struct s_1402402c0_1 *)(local_e0)));
        v49 = (struct s_1451020a0_38 *)(uint64_t)(uint32_t)v48;
        v50 = sub_145100710(a3, *(uint32_u *)&local_e0[4]);
        v51 = ~(v35 | v36) & *(uint8_t *)&local_128[52];
        if (__builtin_expect(!!((v51 & 1) == 0), 0)) {
            if ((v36 & 1) != 0) {
                v52 = NULL;
                v53 = v50;
            } else {
                v54 = sub_14544ed30(1, 2);
                v55 = sub_14544ed30((uint32_t)v54, 4);
                v56 = a3->f0x88_64;
                if ((((v56 & 0x1000002) == 0) & ((a3->f0x80_32 & (uint32_t)v55) != 0)) == 1) {
                    v57 = 1;
                } else {
                    v57 = (uint32_t)(uint16_t)v56 >> 15;
                }
                v58 = (*(uint8_t *)&local_128[52] & 1) != 0 ? (uint32_t)(uint8_t)v48 : (uint32_t)(uint8_t)v50;
                v52 = (struct s_1451020a0_38 *)((v57 & 0xffffffffffffff00) | (((uint8_t)v57 ^ 1) & (uint8_t)v58));
                v53 = (uint8_t)v48;
            }
            if ((v35 & 1) != 0) {
                v49 = (struct s_1451020a0_38 *)(uint64_t)(uint32_t)(uint64_t)v52;
                v53 = VCALL(a3, 29)(a3, v52);
                v52 = v49;
                v59 = v53;
            } else {
                v59 = 1;
            }
            if (__builtin_expect(!!(((uint8_t)(uint64_t)v52 & v59) != 1), 0)) {
                v60 = 0;
                goto L_b34;
            }
            v61 = *(uint8_t *)&local_e0[23];
            v62 = (*(uint8_t *)&local_128[47] ^ 1) & v61;
            v63 = v62;
            if (v62 == 0) {
                if ((((uint8_t)*(uint32_u *)&local_128[52] ^ 1) & 1) == 0) {
                    v63 = v61 | *(uint8_t *)&local_e0[24];
                }
            }
            if (__builtin_expect(!!(((uint8_t)v43 & 4) != 0), 1)) {
                v60 = ((uint8_t)v43 & 4) == 0;
                VCALL(a3, 38)(a3);
                v59 = 1;
                goto L_b34;
            }
            v59 = 1;
            if (__builtin_expect(!!(v63 == 0), 1)) {
                v60 = 0;
                goto L_b34;
            }
            if (*(uint8_t *)&local_f0[12] != 0) {
                for (;;) {
                    v49 = ((struct class_146707380 *)(*(ptr_u *)(local_128 + ((uint64_t)*(uint32_u *)&local_128[48] << 3) + 128)));
                    if (v49 == NULL) break;
                    if ((*(uint8_t *)(v49->f0x8_64 + 64) & 1) != 0 && (v49->f0x88_8 & 4) == 0) {
                        v64 = *(ptr_u *)&local_e0[40];
                        *(uint8_t *)local_f0 = 0;
                        if (__builtin_expect(!!((uint8_t)sub_1402461a0(v49, v64, local_f0, 1) == 0), 0)) {
                            v31 = 1;
                            sub_140249fd0(v49, 1);
                        }
                    }
                    v65 = *(uint32_u *)&local_128[48] - 1;
                    *(uint32_u *)&local_128[48] = v65;
                    if (v65 > 2) break;
                }
            }
        } else {
            v66 = sub_14544ed30(1, 2);
            v67 = sub_14544ed30((uint32_t)v66, 4);
            v68 = a3->f0x88_64;
            v59 = 1;
            if (__builtin_expect(!!((((a3->f0x80_32 & (uint32_t)v67) != 0) & ((v68 & 0x1000002) == 0)) != 0), 1)) {
                v60 = 0;
                goto L_b34;
            }
            v69 = ((uint8_t)v48 ^ 1) | ((int16_t)v68 < 0);
            v49 = (struct s_1451020a0_38 *)(((uint64_t)v49 & 0xffffffffffffff00) | v69);
            if (v69 != 0) {
                v60 = 0;
                goto L_b34;
            }
            v70 = *(uint8_t *)&local_e0[23];
            if (__builtin_expect(!!(*(uint8_t *)&local_128[47] != 0 || v70 == 0), 0)) {
                if (((uint8_t)v43 & 4) != 0) {
                    v60 = ((uint8_t)v43 & 4) == 0;
                    VCALL(a3, 38)(a3);
                    v59 = 1;
                    goto L_b34;
                }
                if ((v70 | *(uint8_t *)&local_e0[24]) == 0) {
                    v60 = 0;
                    goto L_b34;
                }
            } else if (((uint8_t)v43 & 4) != 0) {
                v60 = ((uint8_t)v43 & 4) == 0;
                VCALL(a3, 38)(a3);
                v59 = 1;
                goto L_b34;
            }
            if (*(uint8_t *)&local_f0[12] != 0) {
                for (;;) {
                    v49 = ((struct class_146707380 *)(*(ptr_u *)(local_128 + ((uint64_t)*(uint32_u *)&local_128[48] << 3) + 128)));
                    if (v49 == NULL) break;
                    if ((*(uint8_t *)(v49->f0x8_64 + 64) & 1) != 0 && (v49->f0x88_8 & 4) == 0) {
                        v71 = *(ptr_u *)&local_e0[40];
                        *(uint8_t *)local_f0 = 0;
                        if ((uint8_t)sub_1402461a0(v49, v71, local_f0, 1) == 0) {
                            v31 = 1;
                            sub_140249fd0(v49, 1);
                        }
                    }
                    v72 = *(uint32_u *)&local_128[48] - 1;
                    *(uint32_u *)&local_128[48] = v72;
                    if (v72 > 2) break;
                }
            }
        }
        if ((v31 & 1) != 0) {
            v60 = 0;
        } else {
            VCALL(a3, 37)(a3);
            v60 = ((uint8_t)v43 & 4) == 0;
            VCALL(a3, 38)(a3);
            v59 = 1;
        }
    L_b34:
        if (__builtin_expect(!!((*(uint8_t *)&local_128[52] & 1) == 0), 0)) {
            if ((((uint8_t)v50 ^ 1) | (((uint8_t)v43 & 4) == 0)) != 0) {
                v73 = (v43 & 4) >> 2;
                goto L_b36;
            }
        } else {
            v74 = v43 & 4;
            v75 = (uint8_t)(v74 >> 2) | v60;
            if (__builtin_expect(!!(((uint8_t)v50 & v75) == 0), 0)) {
                v73 = v75;
                goto L_b36;
            }
        }
        if (((*(uint8_t *)&local_128[47] | v31 | ~v59) & 1) == 0) goto L_b9;
        v73 = 1;
    L_b36:
        if (v73 != 0) {
            VCALL(a3, 39)(a3);
        }
    L_b9:
        a3 = (struct s_1451020a0_2 *)a3->f0x28_64;
        if (a3 == NULL) break;
    }
    return;
}
