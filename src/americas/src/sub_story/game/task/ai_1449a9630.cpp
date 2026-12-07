#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449a9630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1401139d0.h"
#include "americas/src/sub_story/game/system/system_14011f550.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/animation/animation_14013d480.h"
#include "americas/src/sub_story/game/task/ai_14014d520.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c2540.h"
#include "americas/src/sub_story/game/peds/peds_1401e8110.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/peds/peds_140216220.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/network/network_1402895d0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_140379840.h"
#include "americas/src/sub_story/game/task/ai_140379cb0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/audio/audio_1403930b0.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/task/ai_14040bde0.h"
#include "americas/src/sub_story/game/vfx/vfx_1404128b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/scene/scene_140743850.h"
#include "americas/src/sub_story/game/peds/peds_14086aad0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/script/script_1408830e0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/peds/peds_1408e10e0.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/task/ai_1408f35f0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a70a80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a98d30.h"
#include "americas/src/sub_story/game/peds/peds_140acd4e0.h"
#include "americas/src/sub_story/game/task/ai_140c475e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c8c550.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8c650.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce4b20.h"
#include "americas/src/sub_story/game/network/network_140d60310.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/task/ai_141004a20.h"
#include "americas/src/sub_story/game/task/ai_141154e20.h"
#include "americas/src/sub_story/game/task/ai_141157e30.h"
#include "americas/src/sub_story/game/network/network_141213000.h"
#include "americas/src/sub_story/game/peds/peds_14121cce0.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/physics/physics_141295390.h"
#include "americas/src/sub_story/game/control/control_1412c7810.h"
#include "americas/src/sub_story/game/task/ai_141740300.h"
#include "americas/src/sub_story/game/task/ai_141740360.h"
#include "americas/src/sub_story/game/network/network_1417e1280.h"
#include "americas/src/sub_story/game/task/ai_141860b30.h"
#include "americas/src/sub_story/game/network/network_141a53810.h"
#include "americas/src/sub_story/game/network/network_141a57190.h"
#include "americas/src/sub_story/game/script/script_141b69db0.h"
#include "americas/src/sub_story/game/task/ai_142134910.h"
#include "americas/src/sub_story/game/scene/scene_142e47b90.h"
#include "americas/src/sub_story/game/scene/scene_142e484a0.h"
#include "americas/src/sub_story/game/network/network_142e52470.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ef8a0.h"
#include "americas/src/sub_story/game/script/script_1430fe3d0.h"
#include "americas/src/sub_story/game/task/ai_144995ef0.h"
#include "americas/src/sub_story/game/peds/peds_144a633a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24590.h"
#include "americas/src/sub_story/game/camera/camera_144e24610.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144ed86f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/task/ai_144fe15b0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/stats/stats_14505a3a0.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/camera/camera_1451c1630.h"
#include "americas/src/sub_story/game/peds/peds_1451c2520.h"
#include "americas/src/sub_story/game/task/ai_1452231b0.h"
#include "americas/src/sub_story/game/network/network_145229b60.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/task/ai_1452fa390.h"
#include "americas/src/sub_story/game/scene/scene_1452fe170.h"
#include "americas/src/sub_story/game/task/ai_1452fe1a0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5ef0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/peds/peds_1454b9f30.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/vfx/vfx_145748ae0.h"
#include "americas/src/sub_story/game/audio/audio_145748ca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cf1c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cf410.h"
#include "americas/src/sub_story/game/task/ai_145dafbd0.h"
#include "americas/src/sub_story/game/task/ai_145dafc30.h"
#include "americas/src/sub_story/game/task/ai_145e88a10.h"
#include "americas/src/sub_story/game/task/ai_145e88a80.h"
#include "americas/src/sub_story/game/task/ai_145e88b40.h"

void sub_1449a9630(struct class_1466beb80 *a1, struct s_1449a9630_1 *a2)
{
    struct s_1449a9630_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;
    struct s_1449a9630_33 *v11;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_145748ae0(a1, 3000);
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466c1590 *)((struct class_1466c1590 *)v10))->ctor(2);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0);
            v11 = (struct s_1449a9630_33 *)sub_1454b9f30(a2->f0x9c_32);
            if (v11 != NULL) {
                if ((uint8_t)sub_1401e8110(v11->f0x20_32, ((void *)(v11->f0x30_64)), 0x4afa1820) != 0) {
                    ((void (*)(FD_ANYARGS))sub_1449afe30)(a1, a2, 32);
                }
            }
            sub_144ecf9b0(); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_1449a9720(struct class_1466beb80 *a1, void *a2)
{
    uint8_t v1;
    struct s_1449a9720_32 *v2;
    uint64_t v3;
    struct s_1449afdd0_0 *v4;
    uint128_t local_68;
    uint8_t local_58[8];
    uint8_t local_48[16];
    uint128_t local_38;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!((uint8_t)sub_1412725f0(a1->f0x318_32) != 0), 0)) {
        sub_145748ae0(a1, 3000);
        v1 = a1->f0x2d8_16;
        if ((v1 & 0x20) != 0) {
            local_38 = *(uint128_t *)(((char *)((void *)a1)) + 768);
            VCALL(a2, 138)(a2, local_48, 0);
            if ((uint8_t)sub_1412730d0(local_48, &local_38) == 0) {
                sub_144ecf9b0();
                return;
            }
            v2 = (struct s_1449a9720_32 *)a1->f0x3b0_64;
            sub_1452fb440(((struct s_140406f40_0 *)(((char *)((void *)v2)) + 2480)));
            v2->f0x418_32 = 0;
            v2->f0x420_8 = 0;
            sub_140c47c80(((struct s_1403fb050_0 *)(((char *)((void *)v2)) + 2488)));
            v2->f0x41c_32 = 0;
        } else if ((v1 & 0x40) != 0) {
            local_68 = *(uint128_t *)(((char *)(a2)) + 112);
            sub_144dc3790(&local_68, local_58);
            if (__builtin_expect(!!((uint8_t)sub_14522b360(((void *)(*(uint64_u *)&g_14a9e88c0)), *(uint32_u *)local_58, *(uint32_u *)&local_58[4]) == 0), 1)) {
                sub_144ecf9b0();
                return;
            }
        }
        v3 = (uint32_t)((int32_t)a1->f0xd0_32 >> 25);
    } else {
        v4 = (struct s_1449afdd0_0 *)a1->f0x388_64;
        if ((uint8_t)sub_1449afdd0(v4) == 0) {
            sub_144ecf9b0();
            return;
        }
        if ((uint8_t)sub_1449afdf0(v4) == 0) {
            sub_144ecf9b0();
            return;
        }
        v3 = 5;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3);
    sub_144ecf9b0();
    return;
}

void *sub_1449a9860(uint16_t a1, uint64_t a2)
{
    return (void *)((a1 >> 13) & 1 ? a2 : 0);
}

int8_t sub_1449a9870(uint32_t a1, uint32_t a2)
{
    return ((a1 ^ 4) | ((a2 & 0x3c0000) ^ 0x140000)) == 0;
}

void sub_1449a9890(struct class_1466beb80 *a1, uint32_t a2)
{
    struct s_1449a9890_32 *v1;
    uint32_t v2;

    v1 = (struct s_1449a9890_32 *)sub_144e24670(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x10_32;
    if ((v2 >> 14) & 1) {
        v1->f0x10_32 = v2 & 0xffffbfff;
        if ((v1->f0x30_64 | v1->f0x20_64) != 0) {
            ((fn_t)v1->f0x38_64)(((char *)((void *)v1)) + 32, 14);
        }
    }
    sub_141740300(((struct s_1402f2cc0_37 *)(((char *)((void *)a1)) + 592)));
    sub_140e01f30(a1, 6);
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6); return;
}

void sub_1449a9910(struct s_1449a9910_0 *a1)
{
    a1->f0x27c_8 = a1->f0x27c_8 | 4;
    return;
}

struct class_1466be710 *class_1466be710::vf4()
{
    struct s_1449a9920_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466be710 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1466be710 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466be710 *)(v10))->ctor(((struct s_140fdecc0_1 *)(((char *)((void *)this)) + 256)));
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

uint64_t class_1466be710::vf126()
{
    uint64_t rdx;
    uint64_t v1;

    v1 = sub_144995ef0(((struct class_1466c1a00 *)(this)), rdx);
    this->f0x335_8 = this->f0x335_8 | 0x80;
    return v1;
}

void *class_1466be710::vf133()
{
    uint64_t v1;

    v1 = this->f0x260_64;
    return (void *)(v1 == 0 ? v1 : v1 + 336);
}

uint64_t class_1466be710::vf135()
{
    uint64_t rdx;

    this->f0x33a_8 = 1;
    return sub_141a57910(((struct class_1466c1a00 *)(this)), rdx);
}

void sub_1449a9a10(struct s_1449a9a10_0 *a1)
{
    uint16_t v1;
    struct class_1466cd410 *v2;

    if ((a1->f0x5_8 & 8) == 0) {
        return;
    }
    if ((uint8_t)sub_144d9db40(((void *)(a1->f0x100_64))) == 0) {
        return;
    }
    v1 = a1->f0x0_32;
    sub_1449a9a60(a1);
    if (!((v1 >> 11) & 1)) {
        v2 = (struct class_1466cd410 *)a1->f0x68_64;
        if (v2 != NULL) {
            v2->vt->vf3(v2);
        }
    }
    a1->f0x1_8 = a1->f0x1_8 | 8;
    return;
}

void sub_1449a9a60(struct s_1449a9a60_0 *a1)
{
    if (a1->f0x68_64 == 0) {
        a1->f0x68_64 = ((uint64_t)(sub_1449a9a90(((struct s_1400016d0_33 *)(a1->f0x100_64)))));
    }
    return;
}

struct class_1466cd410 *sub_1449a9a90(struct s_1406e4b60_1 *a1)
{
    struct class_1466cd410 *v1;

    v1 = (struct class_1466cd410 *)sub_144f97130(64);
    ((struct class_1466cd410 *)(v1))->ctor(a1);
    v1->f0x28_32 = 11;
    return v1;
}

struct s_14121cce0_0 *sub_1449a9ad0(struct s_1449a9ad0_0 *a1)
{
    struct s_14121cce0_0 *v1;

    v1 = (struct s_14121cce0_0 *)sub_1406e43d0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return v1;
    }
    return ((struct s_1406e4350_32 *)(((uint64_t (*)(FD_ANYARGS))sub_14121cce0)(v1, 0xfcf28bd5, 0)));
}

void sub_1449a9b10(struct class_1466be710 *a1, struct s_1449a9b10_1 *a2)
{
    struct s_1449a9b10_32 *v1;
    struct s_1449a9b10_33 *v2;
    struct s_1449a9b10_34 *v3;
    float v4, v5;
    uint32_t v6, v13;
    struct s_1449a9b10_35 *v7;
    uint64_t v8, v9, v10, v11, v14;
    bool v12;
    void *v15, *v16;
    uint8_t v17;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[305];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1449a9b10_32 *)sub_144eb34d0(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        sub_144ecf9b0();
        return;
    }
    v2 = (struct s_1449a9b10_33 *)v1->f0x110_64;
    if (v2 == NULL) {
        sub_144ecf9b0();
        return;
    }
    v3 = (struct s_1449a9b10_34 *)v2->f0x50_64;
    if (v3 == NULL) {
        sub_144ecf9b0();
        return;
    }
    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_188))->ctor();
    *(ptr_u *)local_188 = (void *)&g_146714218;
    *(uint32_u *)&local_188[64] = a1->f0x140_32;
    *(uint128_t *)&local_188[48] = 0;
    *(uint32_u *)&local_188[88] = 0;
    *(uint128_u *)&local_188[72] = 0;
    *(uint32_u *)&local_188[92] = a1->f0x15c_32;
    *(uint32_u *)&local_188[96] = 0;
    *(uint8_t *)&local_188[100] = 0;
    *(uint128_t *)&local_188[112] = 0;
    *(uint128_t *)&local_188[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_188[144] = 0;
    *(uint8_t *)&local_188[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_188[168] = 0;
    *(uint8_t *)&local_188[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_188[208] = 0;
    *(uint128_t *)&local_188[192] = 0;
    v4 = a1->f0x1d4_f32;
    *(float_u *)&local_188[212] = v4;
    *(uint32_u *)&local_188[216] = 0;
    *(uint8_t *)&local_188[220] = 0;
    *(uint128_t *)&local_188[224] = 0;
    *(uint32_u *)&local_188[240] = a1->f0x1f0_32;
    *(uint32_u *)&local_188[244] = a1->f0x1f4_32;
    *(uint128_t *)&local_188[256] = 0;
    *(uint128_t *)&local_188[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint128_t *)&local_188[288] = 0;
    *(uint8_t *)&local_188[304] = a1->f0x230_8;
    local_198 = *(uint128_t *)(((char *)((void *)v3)) + 240);
    sub_1452fe1a0(local_188, &local_198);
    if (v2->f0x71_8 != 0) {
        v5 = 4.0f;
    } else {
        v5 = 3.0f;
    }
    *(float_u *)&local_188[212] = f32_min_x86(v4, v5);
    v6 = *(uint32_u *)&local_188[64];
    if (!((v6 >> 17) & 1)) {
        *(uint32_u *)&local_188[64] = v6 | 0x20000;
    }
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v8 = v7->f0x20_64;
    for (;;) {
        if ((uint32_t)v8 == 0x1fffe) break;
        v9 = (uint64_t)(uint32_t)v8 << 2;
        v10 = (*(uint32_u *)(v7->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000);
        v11 = atomic_cas64((uint64_t)&v7->f0x20_64, v8, v10);
        v12 = v8 == v11;
        if (v8 == v11) {
            v13 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
            v14 = v7->f0x28_64 + v9;
            *(uint32_u *)v14 = *(uint32_u *)v14 | v7->f0x30_32;
            v15 = (void *)v7->f0x0_64;
            if (v15 == NULL) break;
            v16 = ((char *)(v15)) + v7->f0x8_32 * (uint32_t)v8;
            if (v7->f0x18_64 != 0) {
                sub_14004c030(v7, v16);
            }
            v17 = v3->f0x14_8;
            local_1a8 = 0;
            local_1b8 = *(uint128_t *)(((char *)((void *)v3)) + 224);
            ((struct class_1466c0cb0 *)((struct class_1466c0cb0 *)v16))->ctor(((struct s_140fdecc0_1 *)(local_188)), &local_1b8, v17, 0x3e32b8c2, 0, 0, ((uint64_t)(&local_1a8)));
            sub_1449aa980(((struct s_1449aa980_0 *)(v16)), a2->f0x9c_32, v3);
            if ((v1->f0x10_8 & 1) != 0) {
                *(uint8_t *)(((char *)(v16)) + 593) = 1;
            }
            sub_1430fe3d0(v2);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v16)), 0);
            a1->f0x370_8 = 0;
            sub_144ecf9b0();
            return;
        }
        v8 = v12 ? v8 : v11;
    }
    __trap("bp");
}

void sub_1449a9e10(struct class_1466be710 *a1, struct s_1449a9e10_1 *a2)
{
    struct s_1403dd6f0_0 *v1;
    struct s_1449a9e10_32 *v2;
    struct s_1449a9e10_33 *v3;
    struct s_1449a9e10_39 *v4;
    int32_t v5;
    struct s_1449a9e10_37 *v6;
    uint32_t v7, v8, v10, v12, v13, v14, v15, v16, v17, v18, v19, v21, v25, v27, v29;
    struct s_1449a9e10_38 *v9;
    uint64_t v11, v22;
    void *v20;
    uint8_t v23;
    struct s_1449a9e10_40 *v24;
    struct s_1449a9e10_41 *v26;
    struct s_1449a9e10_35 *v28;
    struct s_1449a9e10_36 *v30;
    uint128_t v31;
    uint32_t local_7c;
    uint128_t local_78;
    uint8_t local_68[16];
    uint128_t local_58;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1403dd6f0_0 *)sub_144da0df0(a2->f0x9c_32);
    sub_1403dd6f0(v1);
    sub_140743850(v1);
    sub_1451b9cb0(((struct s_14000af30_32 *)(a1->f0x258_64 + 304)), ((struct class_1463cd390 *)(a1->f0x268_64)));
    v2 = (struct s_1449a9e10_32 *)sub_144eb34d0(a2->f0x9c_32);
    v3 = (struct s_1449a9e10_33 *)v2->f0x110_64;
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
    } else {
        if (((uint32_t)v2->f0x10_16 & 0x601) == 0) {
            if (v3->f0x71_8 != 1) {
                v4 = (struct s_1449a9e10_39 *)a1->f0x270_64;
                v5 = (uint32_t)sub_1451c2520(a1, 1, 1);
                if (v5 == -1) {
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
                    sub_144ecf9b0();
                    return;
                }
                if (v5 > (int16_t)v4->f0x1e8_16) {
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
                    sub_144ecf9b0();
                    return;
                }
            } else {
                v6 = (struct s_1449a9e10_37 *)sub_140008bd0(((struct s_140008bd0_0 *)(a1->f0x258_64 + 96)), 18);
                v7 = v3->f0x74_32;
                if (v7 == 0x1ffff) {
                    v8 = 0x1ffff;
                } else {
                    v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                    if (v6 == NULL) {
                        v11 = v7 & 0x1ffff;
                        v10 = v9->f0x30_32;
                        v12 = *(uint32_u *)(v9->f0x28_64 + (v11 << 2));
                        v13 = v10 & v12;
                        v14 = v10;
                        v15 = v12;
                    } else {
                        v16 = v9->f0x30_32;
                        v17 = v7 & 0x1ffff;
                        v18 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v17 << 2));
                        v19 = v16 & v18;
                        if (v19 == v16 && (v18 & 0x7fe0000) == (v7 & 0xfffe0000) && (uint64_t)v6 == v9->f0x8_32 * v17 + v9->f0x0_64) {
                            v8 = v7;
                            goto L_b31;
                        }
                        v13 = v19;
                        v14 = v16;
                        v15 = v18;
                        v11 = v17;
                    }
                    if (v13 != v14) {
                        v3->f0x74_32 = 0x1ffff;
                        v8 = 0x1ffff;
                    } else if ((v15 & 0x7fe0000) != (v7 & 0xfffe0000)) {
                        v3->f0x74_32 = 0x1ffff;
                        v8 = 0x1ffff;
                    } else {
                        v20 = (void *)v9->f0x0_64;
                        if (v20 == NULL) {
                            v3->f0x74_32 = 0x1ffff;
                            v8 = 0x1ffff;
                        } else if ((uint8_t)sub_141271eb0(a2, ((char *)(v20)) + (uint32_t)v11 * v9->f0x8_32) == 0) {
                            v3->f0x74_32 = 0x1ffff;
                            v8 = 0x1ffff;
                        } else {
                            v8 = v3->f0x74_32;
                        }
                    }
                }
            L_b31:
                v21 = a2->f0x9c_32;
                v22 = sub_1449aa920(((struct s_1402f0ce0_36 *)(a1->f0x258_64)), v21);
                v23 = (uint8_t)sub_1449aa950(v21) | (uint8_t)v22;
                if (v8 != 0x1ffff) {
                    v24 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe8c8));
                    v25 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)(v8 & 0x1ffff) << 2));
                    if ((~v25 & v24->f0x30_32) == 0 && (v25 & 0x7fe0000) == (v8 & 0xfffe0000) && v24->f0x0_64 != 0) goto L_b38;
                }
                if (v6 == NULL) {
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
                    sub_144ecf9b0();
                    return;
                }
                if ((uint8_t)sub_144e24610(v6->f0x9c_32, 31) != 0) {
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
                    sub_144ecf9b0();
                    return;
                }
                v26 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
                v27 = (uint32_t)(((uint64_t)v6 - v26->f0x0_64) / v26->f0x8_32) & 0x1ffff;
                v3->f0x74_32 = (*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2)) & 0xfffe0000) | v27;
            L_b38:
                if (v23 != 0) {
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
                    sub_144ecf9b0();
                    return;
                }
            }
        }
        if ((*(uint8_t *)(sub_144fe39f0(a2->f0x9c_32) + 96) & 2) != 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
        } else {
            if (a1->f0x68_32 != 0) {
                v28 = (struct s_1449a9e10_35 *)a1->f0x20_64;
                if (v28 != NULL && (v28->f0xd0_32 & 0x7ff) == 525 && v28->f0x230_8 == 1) {
                    v29 = v2->f0x10_32;
                    if (((uint8_t)v29 & 8) == 0) {
                        v2->f0x10_32 = v29 | 8;
                        if ((v2->f0x28_64 | v2->f0x18_64) != 0) {
                            ((fn_t)v2->f0x30_64)(((char *)((void *)v2)) + 24, 3);
                        }
                    }
                }
            }
            if ((v2->f0x10_8 & 8) == 0) {
                v30 = (struct s_1449a9e10_36 *)v3->f0x50_64;
                if (v30 != NULL) {
                    sub_14126bd20(v3);
                    if (((uint32_t)v30->f0x100_16 & 0x140) != 0) {
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
                        sub_144ecf9b0();
                        return;
                    }
                }
            }
            VCALL(a2, 138)(a2, &local_58, (a1->f0x140_32 >> 10) & 1);
            v31 = local_58;
            local_7c = a1->f0x1d4_32;
            local_78 = v31;
            sub_1402f3a80(a1, a2, &local_78, local_68, ((uint64_t)(&local_7c)), 1);
        }
    }
    sub_144ecf9b0();
    return;
}

void sub_1449aa180(uint16_t a1, uint32_t a2)
{
    struct s_1449aa180_32 *v1;
    uint32_t v2, v3, v4, v5;

    if ((a1 >> 9) & 1) {
        return;
    }
    v1 = (struct s_1449aa180_32 *)sub_144eb34d0(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x10_32;
    if (((uint8_t)v2 & 8) != 0) {
        v3 = v2;
    } else {
        v4 = v2 | 8;
        v1->f0x10_32 = v4;
        if ((v1->f0x28_64 | v1->f0x18_64) == 0) {
            v3 = v4;
        } else {
            ((fn_t)v1->f0x30_64)(((char *)((void *)v1)) + 24, 3);
            v3 = v1->f0x10_32;
        }
    }
    if ((v3 >> 10) & 1) {
        v5 = v3 & 0xfffffbff;
        v1->f0x10_32 = v5;
        if ((v1->f0x28_64 | v1->f0x18_64) == 0) {
            v3 = v5;
        } else {
            ((fn_t)v1->f0x30_64)(((char *)((void *)v1)) + 24, 10);
            v3 = v1->f0x10_32;
        }
    }
    if ((v3 >> 11) & 1) {
        v1->f0x10_32 = v3 & 0xfffff7ff;
        if ((v1->f0x28_64 | v1->f0x18_64) != 0) {
            ((fn_t)v1->f0x30_64)(((char *)((void *)v1)) + 24, 11);
        }
    }
    sub_140c8c550(((struct class_146545150 *)(v1)));
    v1->f0x118_32 = 0x1ffff;
    return;
}

void sub_1449aa230(struct class_1466be710 *a1, struct s_1449aa230_1 *a2)
{
    uint32_t v1, v22, v25, v26, v40, v43, v44, v47, v54;
    struct s_1449aa230_32 *v2;
    struct s_1449aa230_33 *v3;
    struct s_1449aa230_34 *v4;
    uint64_t v5, v9, v20, v23, v41, v49, v50, v51, v52, v55;
    uint128_t v6, v8, v10, v12, v13, v14, v15, v16, v17, v28, v30, v32, v33, v34, v36, v37, v38, v46;
    struct s_1449aa230_35 *v7;
    float v11, v18, v21, v35, v39;
    void *v19, *v27, *v29, *v31, *v45, *v56, *v57, *v58;
    struct s_1449aa230_36 *v24;
    struct s_1449aa230_37 *v42;
    struct s_1449aa230_38 *v48;
    bool v53;
    uint64_t local_2c0;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint8_t local_268[305];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint128_t local_e8;

    v1 = a2->f0x9c_32;
    v2 = (struct s_1449aa230_32 *)sub_144e24670(v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    v3 = (struct s_1449aa230_33 *)v2->f0x700_64;
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        return;
    }
    if ((int32_t)v3->f0x15f0_32 < 1) {
        return;
    }
    *(uint32_u *)&local_268[40] = 0;
    *(v256_u *)&local_268[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_268 = (void *)&g_146714218;
    *(uint128_t *)&local_268[48] = 0;
    *(uint32_u *)&local_268[64] = 0x104083;
    *(uint128_u *)&local_268[72] = 0;
    *(uint32_u *)&local_268[88] = 0;
    *(uint64_u *)&local_268[92] = 0xbf800000;
    *(uint8_t *)&local_268[100] = 0;
    *(v256_u *)&local_268[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_268[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_268[168] = 0;
    *(uint8_t *)&local_268[184] = 0;
    *(uint128_t *)&local_268[192] = 0;
    *(uint32_u *)&local_268[208] = 0;
    *(uint64_u *)&local_268[212] = 0x42700000;
    *(uint128_t *)&local_268[224] = 0;
    *(uint8_t *)&local_268[220] = 0;
    *(uint32_u *)&local_268[244] = 0;
    *(v256_u *)&local_268[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_268[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_268[92] = 0x40800000;
    *(uint32_u *)&local_268[212] = 0x42700000;
    *(uint32_u *)&local_268[240] = 0x1ffff;
    local_118 = 0;
    local_108 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_108, &local_118) == 0) {
        *(uint32_u *)&local_268[244] = 0;
    }
    *(uint128_t *)&local_268[272] = 0;
    *(uint128_t *)&local_268[128] = 0;
    v4 = (struct s_1449aa230_34 *)sub_144fe39f0(v1);
    if (v4 == NULL) {
        v5 = (uint64_t)&local_118;
    } else {
        sub_145e88a80(((struct s_143d67490_2 *)(local_268)), ((struct s_140fdecc0_1 *)(((char *)(sub_1451a56d0(((struct class_146628a10 *)(v4->f0x78_64))))) + 256)));
        v5 = __clobbered_rdx;
    }
    v6 = VCALL(a2, 66)(a2, v5, 60.0f);
    v7 = (struct s_1449aa230_35 *)sub_144eb3640(a2->f0x9c_32);
    if (v7 == NULL) {
        v8 = 0x41c80000;
    } else {
        v9 = sub_140383930(v7->f0x3e90_32);
        if (__builtin_expect(!!(v9 == 0), 0)) {
            v8 = 0x41c80000;
        } else {
            VCALL(a2, 138)(a2, &local_278, 0);
            local_128 = *(uint128_t *)(v9 + 112);
            sub_144dc3790(&local_128, &local_e8);
            v10 = v_fsub32x4(local_278, local_e8);
            v11 = f32_fma(as_f32((uint32_t)v6), 2.0f, 5.0f);
            v12 = v_fmul32x4(v10, v10);
            v13 = (uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
            v15 = rsqrtps(v14);
            v16 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15);
            v17 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v14) & v_fmul32x4(v16, v14);
            v18 = as_f32((uint32_t)v17) + v11;
            v8 = insert128(v17, as_u32(v18), 0, 32);
            v19 = (void *)VCALL(&v2->f0x9e0_64, 1)(((char *)((void *)v2)) + 2528, &local_e8, u128(0x80000000800000, 0x80000000800000), v16);
            v20 = VCALL(&v2->f0x9e0_64, 2)(((char *)((void *)v2)) + 2528);
            v21 = v18 * v18;
            while ((uint64_t)v19 != v20) {
                v22 = *(uint32_u *)v19;
                v23 = (uint64_t)v22 & 0x1ffff;
                if (v23 == 0x1ffff) goto continue_1449aa59f;
                v24 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3))));
                if (v24 == NULL) goto continue_1449aa59f;
                v25 = *(uint32_u *)(v24->f0x28_64 + (v23 << 2));
                if (((v25 >> 17) & 0x3ff) != v22 >> 22) goto continue_1449aa59f;
                v26 = v24->f0x30_32;
                if ((v25 & v26) != v26) goto continue_1449aa59f;
                v27 = (void *)v24->f0x0_64;
                if (v27 == NULL) goto continue_1449aa59f;
                v28 = local_278;
                v29 = ((char *)(v27)) + (uint32_t)v23 * v24->f0x8_32;
                v30 = v17;
                for (;;) {
                    if (__builtin_expect(!!((uint64_t)v29 != v9), 0)) {
                        v31 = ((char *)(v29)) + 112;
                        v32 = *(uint128_t *)v31;
                        local_2c0 = v20;
                        local_2a8 = v32;
                        sub_144dc3790(&local_2a8, &local_288);
                        v33 = v_fsub32x4(v28, local_288);
                        v34 = v_fmul32x4(v33, v33);
                        v35 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)));
                        if (as_f32((uint32_t)v_fmul32x4(v17, v17)) >= v35) {
                            v20 = local_2c0;
                        } else {
                            v20 = local_2c0;
                            if (!(v21 >= v35)) break;
                            if (v35 > as_f32((uint32_t)v30) * as_f32((uint32_t)v30)) {
                                local_2b8 = *(uint128_t *)v31;
                                sub_144dc3790(&local_2b8, &local_298);
                                v36 = v_fsub32x4(v28, local_298);
                                v37 = v_fmul32x4(v36, v36);
                                v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                                v39 = as_f32(rsqrtss((uint32_t)v38));
                                v20 = local_2c0;
                                v30 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v38)), 0, 32) & insert128(v38, as_u32(f32_fma(f32_fma(-0.5f, v39 * v39 * as_f32((uint32_t)v38), 0.5f), v39, v39) * as_f32((uint32_t)v38)), 0, 32);
                            }
                        }
                    }
                    for (;;) {
                        v19 = ((char *)(v19)) + 4;
                        if ((uint64_t)v19 == v20) {
                            v8 = insert128(v30, as_u32(as_f32((uint32_t)v30) + v11), 0, 32);
                            goto L_b32;
                        }
                        v40 = *(uint32_u *)v19;
                        v41 = (uint64_t)v40 & 0x1ffff;
                        if (v41 == 0x1ffff) continue;
                        v42 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v40 >> 17) & 0x1f) << 3))));
                        if (v42 == NULL) continue;
                        v43 = *(uint32_u *)(v42->f0x28_64 + (v41 << 2));
                        if (((v43 >> 17) & 0x3ff) != v40 >> 22) continue;
                        v44 = v42->f0x30_32;
                        if ((v43 & v44) != v44) continue;
                        v45 = (void *)v42->f0x0_64;
                        if (v45 != NULL) break;
                    }
                    v29 = ((char *)(v45)) + (uint32_t)v41 * v42->f0x8_32;
                }
                v8 = insert128(v30, as_u32(as_f32((uint32_t)v30) + v11), 0, 32);
                goto L_b32;
            continue_1449aa59f:
                v19 = ((char *)(v19)) + 4;
            }
        }
    }
L_b32:
    ((uint64_t (*)(FD_ANYARGS))sub_144dc76b0)(v3, v8, __noarg, __noarg,   &v46);
    sub_1451c1630(v3, local_f8, v46);
    sub_1452fe1a0(local_268, local_f8);
    *(uint32_u *)&local_268[212] = 0x40f00000;
    v47 = *(uint32_u *)&local_268[64];
    if ((v47 >> 17) & 1) {
        *(uint32_u *)&local_268[64] = v47 & 0xfffdffff;
    }
    v48 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint32_u *)&local_268[92] = v6;
    v49 = v48->f0x20_64;
    for (;;) {
        if ((uint32_t)v49 == 0x1fffe) break;
        v50 = (uint64_t)(uint32_t)v49 << 2;
        v51 = (*(uint32_u *)(v48->f0x28_64 + v50) & 0x1ffff) | (v49 & 0xffffffff00000000);
        v52 = atomic_cas64((uint64_t)&v48->f0x20_64, v49, v51);
        v53 = v49 == v52;
        if (__builtin_expect(!!(v49 == v52), 1)) {
            v54 = atomic_add32((uint64_t)&v48->f0x10_32, 1);
            v55 = v48->f0x28_64 + v50;
            *(uint32_u *)v55 = *(uint32_u *)v55 | v48->f0x30_32;
            v56 = (void *)v48->f0x0_64;
            if (v56 == NULL) break;
            v57 = ((char *)(v56)) + v48->f0x8_32 * (uint32_t)v49;
            if (v48->f0x18_64 != 0) {
                sub_14004c030(v48, v57);
            }
            ((struct class_1466bf460 *)((struct class_1466bf460 *)v57))->ctor(((struct s_140fdecc0_1 *)(local_268)), 0, 1);
            v58 = ((char *)(v57)) + 725;
            *(uint8_t *)v58 = *(uint8_t *)v58 | 0x10;
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v57)), 0);
            return;
        }
        v49 = v53 ? v49 : v52;
    }
    __trap("bp");
}

void sub_1449aa880(struct class_1466be710 *a1, uint32_t a2)
{
    struct s_1449aa880_32 *v1;
    uint8_t v2;
    void *v3;

    v1 = (struct s_1449aa880_32 *)a1->f0x20_64;
    if (__builtin_expect(!!(((v1 == NULL) | (a1->f0x68_32 == 0)) == 0), 0)) {
        if ((a1->f0xca_8 & 1) == 0) {
            return;
        }
        v2 = v1->f0x230_8;
        v3 = (void *)sub_144eb3550(a2);
        if (v3 == NULL) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
        }
        if (__builtin_expect(!!(v2 != 0), 0)) {
            sub_14505a930(v3, 13, 1);
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
        }
    } else {
        v3 = (void *)sub_144eb3550(a2);
        if (v3 == NULL) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
        }
    }
    sub_14505a950(((char *)(v3)) + 128, 22);
    sub_14505a930(v3, 13, 1);
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
}

int8_t sub_1449aa920(struct s_1449aa920_0 *a1, uint32_t a2)
{
    struct s_1449aa920_32 *v1;

    v1 = (struct s_1449aa920_32 *)sub_144eb34d0(a2);
    if (v1 != NULL) {
        if ((int8_t)a1->f0x130_8 < 0) {
            return (v1->f0x11_8 & 2) == 0;
        }
    }
    return 0;
}

int32_t sub_1449aa950(uint32_t a1)
{
    struct s_1449aa950_32 *v1;
    uint32_t v2;

    v1 = (struct s_1449aa950_32 *)sub_144eb34d0(a1);
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        if (!((v2 >> 10) & 1)) {
            return (v2 >> 11) & 1;
        }
    }
    return 0;
}

void sub_1449aa980(struct s_1449aa980_0 *a1, uint32_t a2, void *a3)
{
    struct s_1449aa980_32 *v1;
    uint32_t v2, v4, v5, v7, v8, v10;
    struct s_1449aa980_33 *v3;
    struct s_141740360_0 *v6;
    struct s_1449aa980_34 *v9;
    uint128_t local_28;

    v1 = (struct s_1449aa980_32 *)sub_144eb34d0(a2);
    if (v1 == NULL) {
        return;
    }
    if (a1->f0x279_8 == 1) {
        v2 = v1->f0x118_32;
        if (v2 != 0x1ffff) {
            v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a1e8388));
            v4 = v2 & 0x1ffff;
            v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
            if ((v2 ^ v5) > 0x1ffff) {
                v6 = NULL;
            } else {
                v7 = v3->f0x30_32;
                if ((v5 & v7) != v7) {
                    v6 = NULL;
                } else {
                    v6 = (struct s_141740360_0 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
                }
            }
        } else {
            v6 = NULL;
        }
        sub_141740360(v6);
        a1->f0x279_8 = 0;
    }
    if (a3 == NULL) {
        v8 = 0x1ffff;
    } else {
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a1e8388));
        v10 = (uint32_t)(((uint64_t)a3 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v8 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
    }
    v1->f0x118_32 = v8;
    local_28 = *(uint128_t *)(((char *)(a3)) + 240);
    sub_1452fe170(a1, &local_28);
    return;
}

struct class_1466c0cb0 *class_1466c0cb0::vf4()
{
    struct s_1449aaa70_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7, v11;
    void *v9;
    struct class_1466c0cb0 *v10;
    uint8_t v12, v13;
    uint128_t local_38;
    uint128_t local_28;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1466c0cb0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            local_28 = 0;
            v12 = this->f0x3d8_8;
            v11 = this->f0x3a4_32;
            v13 = this->f0x3c0_8;
            local_38 = *(uint128_t *)(((char *)((void *)this)) + 896);
            ((struct class_1466c0cb0 *)(v10))->ctor(((struct s_140fdecc0_1 *)(((char *)((void *)this)) + 256)), &local_38, v13, v11, v12, 1, ((uint64_t)(&local_28)));
            *(uint8_t *)(((char *)((void *)v10)) + 993) = this->f0x3e1_8;
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_1449aab60(struct class_1466c0cb0 *a1, struct s_1449aab60_1 *a2, struct s_1449aab60_2 *a3)
{
    uint32_t v1, v2, v4;
    struct s_1449aab60_32 *v3;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    int32_t v18;
    uint64_t v19;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a3->f0x4_32;
    if (v1 == 64) {
        a1->f0x27c_8 = a1->f0x27c_8 | 1;
        return;
    }
    if (v1 == 4) {
        v2 = a2->f0x9c_32;
        v3 = (struct s_1449aab60_32 *)sub_144e24670(v2);
        if (v3 == NULL) {
            return;
        }
        v4 = a1->f0xd0_32;
        if ((((v4 & 0x1fc0000) != 0x200000) & ((v4 & 0xfe000000) != 0x10000000)) != 0) {
            a1->f0x27a_8 = a1->f0x27a_8 | 0x40;
            return;
        }
        local_98 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_98, &local_68);
        local_a8 = local_68;
        if ((uint8_t)sub_1402f8280(((struct s_1402f4050_0 *)(((char *)((void *)v3)) + 7428)), &local_a8) == 0) {
            return;
        }
        if (__builtin_expect(!!((uint8_t)sub_144e24590(v2) != 0), 0)) {
            a1->f0x278_8 = 1;
            return;
        }
        v5 = *(uint128_u *)sub_140a71560(v3->f0x1d08_32);
        v6 = v_fsub32x4(v5, *(uint128_u *)sub_140a71560(v3->f0x1d04_32));
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = rsqrtps(v9);
        v11 = v_fmul32x4(v10, v10);
        VCALL(a2, 142)(a2, &local_78, 0, v11);
        v12 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v11, v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6), local_78), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x3f35c28f3f35c28f, 0x3f35c28f3f35c28f), v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            a1->f0x278_8 = 1;
            return;
        }
        VCALL(a2, 138)(a2, &local_88, ((uint8_t)a1->f0x27a_16 & 4) == 0);
        v14 = v_fsub32x4(local_88, *(uint128_u *)(((char *)((void *)a3)) + 48));
        v15 = v_shuffle32x4(v_fmul32x4(v14, *(uint128_u *)(((char *)((void *)a3)) + 224)), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v17 = v_fmul32x4(v14, v14);
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) > 0.0625f) {
                a1->f0x278_8 = 1;
                return;
            }
        }
        v18 = a1->f0xd0_32;
        if (((uint32_t)v18 & 0x1fc0000) != 0xc0000) {
            v19 = 9;
        } else {
            v19 = (uint32_t)(v18 >> 25);
        }
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v19);
        return;
    }
    if (v1 != 2) {
        return;
    }
    a1->f0x27c_8 = a1->f0x27c_8 | 1;
    return;
}

void sub_1449aadb0(struct class_1466c0cb0 *a1, struct s_1449ad4d0_1 *a2)
{
    struct s_1449aadb0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466c1590 *)((struct class_1466c1590 *)v10))->ctor(0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0);
            sub_1449ad4d0(((struct s_141861140_0 *)(a1)), a2, 0);
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 8); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_1449aae70(struct class_1466c0cb0 *a1, struct s_1449aae70_1 *a2)
{
    void *v1, *v27, *v30, *v57;
    uint128_t v2, v3, v5, v6, v7, v8, v9, v10, v15, v17, v31, v33, v36, v37, v38, v39, v40, v41, v42,
        v45, v46, v47, v50, v51, v53, v54;
    uint64_t v4, v20, v24, v26, v28, v29, v32, v44, v49, v59, v60;
    float v11, v12, v48, v55, v56;
    struct s_1452dfc40_1 *v13;
    uint32_t v14, v19, v22, v23, v25;
    struct s_1449aae70_33 *v16;
    struct s_1449aae70_34 *v18;
    struct s_1449aae70_35 *v21;
    uint8_t v34, v35, v43, v58;
    bool v52;
    uint8_t local_289[1];
    uint8_t local_288[16];
    uint8_t local_278[305];
    uint128_t local_138;
    uint128_t local_128;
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

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_1418625d0(a2->f0x9c_32, 1);
    if (a1->f0x26c_32 == 0) {
        if (__builtin_expect(!!(a1->f0x400_8 == 255), 1)) {
            if ((uint8_t)sub_1418656d0(a1, a2, 1, 0) == 0) {
                sub_144ecf9b0();
                return;
            }
        }
        if ((uint8_t)sub_141864880(a1, 1) == 0) {
            sub_144ecf9b0();
            return;
        }
        v1 = (void *)a1->f0x260_64;
        v2 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        v3 = *(uint128_t *)(((char *)(v1)) + 16);
        local_d8 = *(uint128_t *)(((char *)(v1)) + 32);
        local_c8 = v3;
        local_e8 = v2;
        if ((uint8_t)sub_1449af820(&local_c8, &local_d8, &local_e8) != 0) {
            sub_141864b40(((struct s_140054850_0 *)(((char *)((void *)a1)) + 600)));
            v4 = 1;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4);
            sub_144ecf9b0();
            return;
        }
    } else {
        v1 = (void *)a1->f0x260_64;
    }
    if (__builtin_expect(!!(a1->f0x27d_8 == 0), 1)) {
        v5 = *(uint128_t *)v1;
        *(uint8_t *)local_288 = 0;
        sub_141863ba0(a1, a2, local_288, ((uint64_t)(local_289)));
        VCALL(a2, 138)(a2, &local_78, 1);
        v6 = v_fsub32x4(v5, local_78);
        VCALL(a2, 142)(a2, &local_88, 0);
        v7 = v_shuffle32x4(v_fmul32x4(v6, local_88), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        VCALL(a2, 138)(a2, &local_138, 0);
        if (__builtin_expect(!!((v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
            a1->f0x27d_8 = 1;
        } else {
            v9 = v_fsub32x4(v5, local_138);
            v10 = v_fmul32x4(v9, v9);
            v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
            v12 = as_f32(rsqrtss(as_u32(v11)));
            if (0.5f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v11), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11), 0, 32)))) {
                a1->f0x27d_8 = 1;
            } else if (*(uint8_t *)local_288 != 1) {
                v13 = (struct s_1452dfc40_1 *)sub_141861670(((struct class_1463ca1c0 *)(a1->f0x20_64)), a1->f0x68_32);
                if (v13 == NULL) {
                    *(uint32_u *)&local_278[40] = 0;
                    *(v256_u *)&local_278[8] = v256(0, 0, 0, 0);
                    *(uint128_t *)&local_278[48] = 0;
                    *(ptr_u *)local_278 = (void *)&g_146714218;
                    *(uint32_u *)&local_278[64] = 0x104083;
                    *(uint128_u *)&local_278[72] = 0;
                    *(uint32_u *)&local_278[88] = 0;
                    *(uint64_u *)&local_278[92] = 0xbf800000;
                    *(uint8_t *)&local_278[100] = 0;
                    *(v256_u *)&local_278[112] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_278[129] = v256(0, 0, 0, 0);
                    *(uint128_u *)&local_278[168] = 0;
                    *(uint8_t *)&local_278[184] = 0;
                    *(uint128_t *)&local_278[192] = 0;
                    *(uint32_u *)&local_278[208] = 0;
                    *(uint64_u *)&local_278[212] = 0x42700000;
                    *(uint128_t *)&local_278[224] = 0;
                    *(uint8_t *)&local_278[220] = 0;
                    *(uint32_u *)&local_278[244] = 0;
                    *(v256_u *)&local_278[273] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_278[256] = v256(0, 0, 0, 0);
                    *(uint32_u *)&local_278[212] = 0x42700000;
                    *(uint32_u *)&local_278[240] = 0x1ffff;
                    local_108 = 0;
                    local_f8 = 0;
                    if ((uint8_t)sub_144fdb1a0(&local_f8, &local_108) == 0) {
                        *(uint32_u *)&local_278[244] = 0;
                    }
                    *(uint128_t *)&local_278[272] = 0;
                    *(uint128_t *)&local_278[128] = 0;
                    v14 = a1->f0x140_32;
                    if (v14 != 0x104083) {
                        *(uint32_u *)&local_278[64] = v14;
                    }
                    *(uint32_u *)&local_278[92] = 0;
                    *(uint8_t *)&local_278[160] = 1;
                    local_98 = v5;
                    sub_1452fe1a0(local_278, &local_98);
                    v13 = (struct s_1452dfc40_1 *)sub_1402fa380(a2->f0xfa_8, ((struct s_140fdecc0_1 *)(local_278)), 1);
                    sub_14020d670(((struct class_1463ca1c0 *)(a1)), v13, 0);
                    if (v13 == NULL) goto L_b19;
                }
                ((uint128_t (*)(FD_ANYARGS))sub_141862720)(a1, a2,   &v15);
                sub_1453e5ef0(v13, v15);
            } else {
                a1->f0x27d_8 = 1;
            }
        }
    }
L_b19:
    sub_1418616a0(a1, a2, 3.4028235e38f);
    if (a1->f0x27d_8 != 1) {
        sub_144ecf9b0();
        return;
    }
    v16 = (struct s_1449aae70_33 *)sub_1408a3b20(((struct class_146628a10 *)(*(uint64_u *)(sub_144fe39f0(a2->f0x9c_32) + 120))), 472);
    if (__builtin_expect(!!(v16 == NULL), 0)) {
        *(uint32_u *)&local_278[40] = 0;
        *(v256_u *)&local_278[8] = v256(0, 0, 0, 0);
        *(ptr_u *)local_278 = (void *)&g_146714218;
        *(uint128_t *)&local_278[48] = 0;
        *(uint32_u *)&local_278[64] = 0x104083;
        *(uint128_u *)&local_278[72] = 0;
        *(uint32_u *)&local_278[88] = 0;
        *(uint64_u *)&local_278[92] = 0xbf800000;
        *(uint8_t *)&local_278[100] = 0;
        *(v256_u *)&local_278[112] = v256(0, 0, 0, 0);
        *(v256_u *)&local_278[129] = v256(0, 0, 0, 0);
        *(uint128_u *)&local_278[168] = 0;
        *(uint8_t *)&local_278[184] = 0;
        *(uint128_t *)&local_278[192] = 0;
        *(uint32_u *)&local_278[208] = 0;
        *(uint64_u *)&local_278[212] = 0x42700000;
        *(uint8_t *)&local_278[220] = 0;
        *(uint128_t *)&local_278[224] = 0;
        *(uint32_u *)&local_278[244] = 0;
        *(v256_u *)&local_278[273] = v256(0, 0, 0, 0);
        *(v256_u *)&local_278[256] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_278[212] = 0x42700000;
        *(uint32_u *)&local_278[240] = 0x1ffff;
        local_128 = 0;
        local_118 = 0;
        if (__builtin_expect(!!((uint8_t)sub_144fdb1a0(&local_118, &local_128) == 0), 0)) {
            *(uint32_u *)&local_278[244] = 0;
        }
        *(uint128_t *)&local_278[272] = 0;
        *(uint128_t *)&local_278[128] = 0;
        *(uint32_u *)&local_278[64] = a1->f0x140_32 | 0x400;
        *(uint32_u *)&local_278[92] = *(uint32_u *)(g_146183300 + ((uint64_t)((uint8_t)(a2->f0xfa_8 - 7) < 2) << 2));
        local_a8 = *(uint128_t *)(a1->f0x260_64 + ((uint64_t)(a1->f0x25c_32 - 2) << 4));
        sub_1452fe1a0(local_278, &local_a8);
        v16 = (struct s_1449aae70_33 *)sub_1418651b0(a1, ((struct s_140fdecc0_1 *)(local_278)), 1, 1);
        sub_1457cf1c0(a2);
    }
    ((uint128_t (*)(FD_ANYARGS))sub_141862720)(a1, a2,   &v17);
    sub_1453e5ef0(v16, v17);
    v18 = (struct s_1449aae70_34 *)sub_144eb34d0(a2->f0x9c_32);
    if (v18 == NULL) {
        sub_144ecf9b0();
        return;
    }
    v19 = v18->f0x118_32;
    if (v19 == 0x1ffff) {
        v20 = 10;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v20);
        sub_144ecf9b0();
        return;
    }
    v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a1e8388));
    v22 = v19 & 0x1ffff;
    v23 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2));
    if ((v19 ^ v23) > 0x1ffff) {
        v24 = 10;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v24);
        sub_144ecf9b0();
        return;
    }
    v25 = v21->f0x30_32;
    if ((v23 & v25) != v25) {
        v26 = 10;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v26);
        sub_144ecf9b0();
        return;
    }
    v27 = (void *)v21->f0x0_64;
    if (v27 == NULL) {
        v28 = 10;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v28);
        sub_144ecf9b0();
        return;
    }
    v29 = v22 * v21->f0x8_32;
    VCALL(a2, 138)(a2, local_278, 1);
    VCALL(a2, 142)(a2, local_288, 1);
    v30 = (void *)a1->f0x260_64;
    v31 = *(uint128_t *)local_278;
    v32 = (uint64_t)(a1->f0x25c_32 - 2) << 4;
    v33 = *(uint128_t *)(((char *)(v30)) + v32);
    v34 = a1->f0x27e_8;
    if (v34 != 0) {
        v35 = v34;
    } else {
        v36 = v_fsub32x4(*(uint128_t *)(((char *)(v30)) + 16), v31);
        v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = rsqrtps(v39);
        v41 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v36, *(uint128_u *)local_288), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40)), 0, 0, 1, 2, 7);
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v43 = (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        a1->f0x27e_8 = v43;
        v35 = v43;
    }
    if (__builtin_expect(!!(v35 != 0), 1)) {
        local_b8 = 0;
        if ((uint8_t)sub_1418628d0(a1, a2, 0, (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)((uint8_t)(a2->f0xfa_8 - 9) < 254), ((uint64_t)(&local_b8))) != 0) {
            v44 = 3;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v44);
            sub_144ecf9b0();
            return;
        }
    }
    v45 = v_fsub32x4(v33, v31);
    v46 = v_fmul32x4(v45, v45);
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = as_f32(rsqrtss((uint32_t)v47));
    if (0.5f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v47)), 0, 32) & insert128(v47, as_u32(f32_fma(f32_fma(v48 * v48 * as_f32((uint32_t)v47), -0.5f, 0.5f), v48, v48) * as_f32((uint32_t)v47)), 0, 32)))) {
        sub_1449ae2a0(a2);
    }
    v49 = sub_1418618a0(a2, 0, 1);
    v50 = v_shuffle32x4(v_fmul32x4(v45, *(uint128_u *)local_288), 0, 0, 1, 2, 7);
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v52 = (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    v53 = v_shuffle32x4(v46, 0, 0, 1, 2, 7);
    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v55 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)));
    v56 = as_f32(rsqrtss(as_u32(v55)));
    v57 = ((char *)(v27)) + v29;
    v58 = *(float_u *)(((char *)(v57)) + 212) > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v55), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v56 * v56 * v55, -0.5f, 0.5f), v56, v56) * v55), 0, 32)));
    if ((uint8_t)v49 == 0) {
        if ((v52 & v58) == 0 && v16->f0x230_8 == 0) {
            sub_144ecf9b0();
            return;
        }
    }
    if ((uint8_t)sub_1457cf410(a1, a2, *(uint32_u *)(((char *)(v57)) + 4)) == 0) {
        v59 = 10;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v59);
        sub_144ecf9b0();
        return;
    }
    a1->f0x3f4_32 = 0;
    v60 = 4;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v60);
    sub_144ecf9b0();
    return;
}

void sub_1449ab6d0(struct class_1466c0cb0 *a1, struct s_1449ab6d0_1 *a2)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_1418625d0(a2->f0x9c_32, 0);
    sub_144ecf9b0(); return;
}

void sub_1449ab700(struct class_1466c0cb0 *a1, struct s_1449ab700_1 *a2)
{
    struct s_1449ab700_32 *v1;
    struct s_1449ab700_33 *v2;
    uint8_t v3;
    uint128_t v4;
    uint32_t v5, v6;
    uint8_t local_1a8[305];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_1449ab700_32 *)sub_144eb34d0(a2->f0x9c_32);
    v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14a1e8388));
    sub_1449af630(a1, a2, ((struct s_1401139d0_34 *)((v1->f0x118_32 & 0x1ffff) * v2->f0x8_32 + v2->f0x0_64)));
    v3 = a1->f0x27a_16;
    *(uint32_u *)&local_1a8[40] = 0;
    *(v256_u *)&local_1a8[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_1a8 = (void *)&g_146714218;
    *(uint128_t *)&local_1a8[48] = 0;
    *(uint32_u *)&local_1a8[64] = 0x104083;
    *(uint128_u *)&local_1a8[72] = 0;
    *(uint32_u *)&local_1a8[88] = 0;
    *(uint64_u *)&local_1a8[92] = 0xbf800000;
    *(uint8_t *)&local_1a8[100] = 0;
    *(v256_u *)&local_1a8[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1a8[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_1a8[168] = 0;
    *(uint8_t *)&local_1a8[184] = 0;
    *(uint128_t *)&local_1a8[192] = 0;
    *(uint32_u *)&local_1a8[208] = 0;
    *(uint64_u *)&local_1a8[212] = 0x42700000;
    *(uint8_t *)&local_1a8[220] = 0;
    *(uint128_t *)&local_1a8[224] = 0;
    *(uint32_u *)&local_1a8[244] = 0;
    *(v256_u *)&local_1a8[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1a8[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1a8[92] = 0x40800000;
    *(uint32_u *)&local_1a8[240] = 0x1ffff;
    local_68 = 0;
    local_58 = 0;
    if (__builtin_expect(!!((uint8_t)sub_144fdb1a0(&local_58, &local_68) == 0), 0)) {
        *(uint32_u *)&local_1a8[244] = 0;
    }
    *(uint128_t *)&local_1a8[272] = 0;
    *(uint128_t *)&local_1a8[128] = 0;
    ((uint128_t (*)(FD_ANYARGS))sub_141862720)(a1, a2,   &v4);
    *(uint32_u *)&local_1a8[212] = v4;
    v5 = a1->f0x140_32;
    v6 = (v3 & 4) != 0 ? v5 : v5 | 0x400;
    if (v6 != 0x104083) {
        *(uint32_u *)&local_1a8[64] = v6;
    }
    *(uint32_u *)&local_1a8[92] = 0x3e99999a;
    local_48 = *(uint128_t *)(a1->f0x260_64 + ((uint64_t)(a1->f0x25c_32 - 2) << 4));
    sub_1452fe1a0(local_1a8, &local_48);
    sub_1418651b0(a1, ((struct s_140fdecc0_1 *)(local_1a8)), 1, 1);
    sub_1457cf1c0(a2);
    a1->f0x27a_16 = ((uint32_t)a1->f0x27a_16 & 0xfffffffc) + 1;
    return;
}

int32_t sub_1449ab920(struct class_1466c0cb0 *a1, struct s_1449ab920_1 *a2)
{
    struct s_1449ab920_32 *v1;
    uint32_t v2, v3, v5, v6, v7, v35, v36, v39, v41, v59;
    struct s_1449ab920_33 *v4;
    void *v8, *v10, *v29;
    uint64_t v9, v12, v30;
    uint16_t v11;
    uint128_t v13, v14, v15, v16, v17, v22, v23, v24, v25, v26, v27, v28, v34, v38, v40, v42, v43, v44,
        v46, v48, v49, v50, v53, v54, v55, v56, v57, v58;
    float v18, v19, v20, v32, v47, v51, v52;
    bool v21, v31, v33, v45;
    struct class_1466b6db0 *v37;
    uint64_t local_238;
    uint64_t local_230;
    uint128_t local_228;
    uint128_t local_218;
    uint8_t local_208[305];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_1418625d0(a2->f0x9c_32, 1);
    v1 = (struct s_1449ab920_32 *)sub_144eb34d0(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    v3 = v1->f0x118_32;
    if (v3 == 0x1ffff) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a1e8388));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((v3 ^ v6) > 0x1ffff) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    v7 = v4->f0x30_32;
    if ((v6 & v7) != v7) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    v8 = (void *)v4->f0x0_64;
    if (v8 == NULL) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    v9 = v5 * v4->f0x8_32;
    if (a1->f0x68_32 == 0) {
        v10 = NULL;
    } else {
        v10 = (void *)a1->f0x20_64;
    }
    v11 = a1->f0x27a_16;
    if (__builtin_expect(!!(((uint8_t)v11 & 1) != 0), 0)) {
        v12 = ((uint32_t)v11 & 4) >> 2;
        v13 = *(uint128_t *)(a1->f0x260_64 + ((uint64_t)(a1->f0x25c_32 - 2) << 4));
        VCALL(a2, 138)(a2, &local_228, v12);
        VCALL(a2, 142)(a2, &local_218, v12);
        v14 = local_228;
        v15 = v_fsub32x4(v13, v14);
        v16 = v_fsub32x4(v14, v13);
        v17 = v_fmul32x4(v16, v16);
        v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
        v19 = as_f32(rsqrtss(as_u32(v18)));
        v20 = f32_fma(f32_fma(v19 * v19 * v18, -0.5f, 0.5f), v19, v19) * v18;
        v21 = 1.1754944e-38f <= v18;
        v22 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = rsqrtps(v24);
        v26 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v15, local_218), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25)), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        sub_1418616a0(a1, a2, 3.4028235e38f);
        ((uint128_t (*)(FD_ANYARGS))sub_141862720)(a1, a2,   &v28);
        local_238 = (uint64_t)v10;
        sub_1453e5ef0(v10, v28);
        v29 = ((char *)(v8)) + v9;
        v30 = sub_1457cf410(a1, a2, *(uint32_u *)(((char *)(v29)) + 4));
        if ((uint8_t)sub_141862f30(a1->f0x3ec_32, a2) != 0) {
            sub_1449ae2a0(a2);
        }
        v31 = (uint8_t)movemask32x4(v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)), 0)) != 0;
        v32 = as_f32((uint32_t)-(int32_t)v21 & as_u32(v20));
        v33 = !(1.0f > v32);
        if (__builtin_expect(!!(!(0.25f > v32)), 1)) {
            if (((v33 | v31) & (uint8_t)v30) != 0 && *(uint8_t *)(local_238 + 560) != 1) {
                v2 = 0;
                sub_144ecf9b0();
                return v2;
            }
        }
        a1->f0x27a_16 = ((uint32_t)a1->f0x27a_16 & 0xfffffffc) | 2;
        v34 = *(uint32_u *)(((char *)(v29)) + 212);
        local_a8 = *(uint128_t *)(((char *)(v29)) + 240);
        sub_1449af0d0(a1, v34, &local_a8);
        *(uint32_u *)&local_208[40] = 0;
        *(v256_u *)&local_208[8] = v256(0, 0, 0, 0);
        *(ptr_u *)local_208 = (void *)&g_146714218;
        *(uint128_t *)&local_208[48] = 0;
        *(uint32_u *)&local_208[64] = 0x104083;
        *(uint128_u *)&local_208[72] = 0;
        *(uint32_u *)&local_208[88] = 0;
        *(uint64_u *)&local_208[92] = 0xbf800000;
        *(uint8_t *)&local_208[100] = 0;
        *(v256_u *)&local_208[112] = v256(0, 0, 0, 0);
        *(v256_u *)&local_208[129] = v256(0, 0, 0, 0);
        *(uint128_u *)&local_208[168] = 0;
        *(uint8_t *)&local_208[184] = 0;
        *(uint128_t *)&local_208[192] = 0;
        *(uint32_u *)&local_208[208] = 0;
        *(uint64_u *)&local_208[212] = 0x42700000;
        *(uint8_t *)&local_208[220] = 0;
        *(uint128_t *)&local_208[224] = 0;
        *(uint32_u *)&local_208[244] = 0;
        *(v256_u *)&local_208[273] = v256(0, 0, 0, 0);
        *(v256_u *)&local_208[256] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_208[212] = 0x42700000;
        *(uint32_u *)&local_208[240] = 0x1ffff;
        local_c8 = 0;
        local_b8 = 0;
        if (__builtin_expect(!!((uint8_t)sub_144fdb1a0(&local_b8, &local_c8) == 0), 0)) {
            *(uint32_u *)&local_208[244] = 0;
        }
        *(uint128_t *)&local_208[272] = 0;
        *(uint128_t *)&local_208[128] = 0;
        v35 = a1->f0x140_32;
        v36 = ((uint8_t)v11 & 4) != 0 ? v35 : v35 | 0x400;
        if (v36 != 0x104083) {
            *(uint32_u *)&local_208[64] = v36;
        }
        *(uint32_u *)&local_208[92] = *(uint32_u *)(g_146183300 + ((uint64_t)((uint8_t)(a2->f0xfa_8 - 7) < 2) << 2));
        local_98 = *(uint128_t *)(a1->f0x260_64 + ((uint64_t)(a1->f0x25c_32 - 2) << 4));
        sub_1452fe1a0(local_208, &local_98);
        v37 = (struct class_1466b6db0 *)sub_1418651b0(a1, ((struct s_140fdecc0_1 *)(local_208)), 1, 1);
        ((uint128_t (*)(FD_ANYARGS))sub_141862720)(a1, a2,   &v38);
        sub_1453e5ef0(v37, v38);
        sub_1457cf1c0(a2);
        v2 = 0;
        sub_144ecf9b0();
        return v2;
    }
    if (((uint8_t)v11 & 2) == 0) {
        v2 = 0;
        sub_144ecf9b0();
        return v2;
    }
    local_238 = (uint64_t)v10;
    local_230 = (uint64_t)v8;
    sub_1418616a0(a1, a2, 3.4028235e38f);
    v39 = (uint32_t)a1->f0x27a_16 & 4;
    v40 = *(uint128_t *)(a1->f0x260_64 + ((uint64_t)(a1->f0x25c_32 - 2) << 4));
    v41 = v39 >> 2;
    VCALL(a2, 138)(a2, local_208, v41);
    VCALL(a2, 142)(a2, &local_228, v41);
    v42 = *(uint128_t *)local_208;
    v43 = v_fsub32x4(v40, v42);
    v44 = v_fmul32x4(v43, v43);
    v45 = v39 == 0;
    if (!v45) {
        v46 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v47 = as_f32(rsqrtss((uint32_t)v46));
        if (0.5f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v46)), 0, 32) & insert128(v46, as_u32(f32_fma(f32_fma(v47 * v47 * as_f32((uint32_t)v46), -0.5f, 0.5f), v47, v47) * as_f32((uint32_t)v46)), 0, 32)))) {
            sub_1449ae2a0(a2);
            v42 = *(uint128_t *)local_208;
        }
    }
    v48 = v_fmul32x4(v43, local_228);
    if (__builtin_expect(!!((uint8_t)sub_1418618a0(a2, (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)v45, (uint8_t)v41) == 0), 1)) {
        v49 = v_fsub32x4(v42, v40);
        v50 = v_fmul32x4(v49, v49);
        v51 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)));
        v52 = as_f32(rsqrtss(as_u32(v51)));
        if (!(0.1f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v51), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v52 * v52 * v51, -0.5f, 0.5f), v52, v52) * v51), 0, 32))))) {
            v53 = v_shuffle32x4(v44, 0, 0, 1, 2, 7);
            v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
            v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
            v56 = rsqrtps(v55);
            v57 = v_shuffle32x4(v_fmul32x4(v48, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56)), 0, 0, 1, 2, 7);
            v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
            if ((uint8_t)movemask32x4(v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7)), 0)) != 0 && *(uint8_t *)(local_238 + 560) == 0) {
                v2 = 0;
                sub_144ecf9b0();
                return v2;
            }
        }
    }
    v59 = a1->f0x3f4_32 + 1;
    a1->f0x3f4_32 = v59;
    if (v59 < 2) {
        if ((uint8_t)sub_1457cf410(a1, a2, *(uint32_u *)(local_230 + v9 + 4)) != 0) {
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
            v2 = 0;
            sub_144ecf9b0();
            return v2;
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 10);
    v2 = 0;
    sub_144ecf9b0();
    return v2;
}

void sub_1449abfe0(struct class_1466c0cb0 *a1, struct s_1449abfe0_1 *a2)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_1418625d0(a2->f0x9c_32, 0);
    a1->f0x27a_8 = a1->f0x27a_8 & 0xfc;
    sub_144ecf9b0(); return;
}

void sub_1449ac010(struct class_1466c0cb0 *a1, struct s_1449ac010_1 *a2)
{
    uint128_t v1;
    uint128_t local_198;
    uint8_t local_188[305];
    uint128_t local_48;
    uint128_t local_38;

    local_198 = 0;
    sub_1449aeec0(a1, a2, &local_198);
    *(uint32_u *)&local_188[40] = 0;
    *(v256_u *)&local_188[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_188 = (void *)&g_146714218;
    *(uint128_t *)&local_188[48] = 0;
    *(uint32_u *)&local_188[64] = 0x104083;
    *(uint128_u *)&local_188[72] = 0;
    *(uint32_u *)&local_188[88] = 0;
    *(uint64_u *)&local_188[92] = 0xbf800000;
    *(uint8_t *)&local_188[100] = 0;
    *(v256_u *)&local_188[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_188[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_188[168] = 0;
    *(uint8_t *)&local_188[184] = 0;
    *(uint128_t *)&local_188[192] = 0;
    *(uint32_u *)&local_188[208] = 0;
    *(uint64_u *)&local_188[212] = 0x42700000;
    *(uint8_t *)&local_188[220] = 0;
    *(uint128_t *)&local_188[224] = 0;
    *(uint32_u *)&local_188[244] = 0;
    *(v256_u *)&local_188[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_188[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_188[92] = 0x40800000;
    *(uint32_u *)&local_188[240] = 0x1ffff;
    local_48 = 0;
    local_38 = 0;
    if (__builtin_expect(!!((uint8_t)sub_144fdb1a0(&local_38, &local_48) == 0), 0)) {
        *(uint32_u *)&local_188[244] = 0;
    }
    *(uint128_t *)&local_188[272] = 0;
    *(uint128_t *)&local_188[128] = 0;
    ((uint128_t (*)(FD_ANYARGS))sub_141862720)(a1, a2,   &v1);
    *(uint32_u *)&local_188[212] = v1;
    *(uint32_u *)&local_188[64] = a1->f0x140_32 | 0x400;
    *(uint32_u *)&local_188[92] = 0;
    *(uint8_t *)&local_188[160] = 1;
    sub_1452fe1a0(local_188, &local_198);
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_1402fa380(a2->f0xfa_8, ((struct s_140fdecc0_1 *)(local_188)), 1))), 0);
    a1->f0x27a_8 = a1->f0x27a_8 | 4;
    return;
}

void sub_1449ac1e0(struct class_1466c0cb0 *a1, struct s_1449ac1e0_1 *a2)
{
    void *v1;
    uint128_t v2;
    float v3;
    uint128_t local_48;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_1418625d0(a2->f0x9c_32, 1);
    v1 = (void *)sub_141861670(((struct class_1463ca1c0 *)(a1->f0x20_64)), a1->f0x68_32);
    if (v1 != NULL) {
        ((uint128_t (*)(FD_ANYARGS))sub_141862720)(a1, a2,   &v2);
        sub_1453e5ef0(v1, v2);
        local_48 = 0;
        sub_1449aeec0(a1, a2, &local_48);
        sub_1452fe170(v1, &local_48);
    }
    if (a1->f0x3c0_8 != 1) {
        sub_144ecf9b0(); return;
    }
    v3 = as_f32((uint32_t)sub_1449adef0(a1, a2));
    if (!(f32_fma(a1->f0x3e4_f32, -2.0f, -3.0f) > v3)) {
        if ((uint8_t)sub_1449ae980(a1, a2) == 0) {
            sub_144ecf9b0(); return;
        }
        if (!(as_f32((uint32_t)((uint128_t)a1->f0x3e4_32 ^ u128(0x8000000080000000, 0x8000000080000000))) > v3)) {
            sub_144ecf9b0(); return;
        }
        if ((uint8_t)sub_1449adfc0(a1, a2, __noarg)   == 0) {
            sub_144ecf9b0(); return;
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 10);
    sub_144ecf9b0(); return;
}

void sub_1449ac2f0(uint32_t a1)
{
    sub_1418625d0(a1, 0); return;
}

void sub_1449ac300(struct class_1466c0cb0 *a1, struct s_1449ac300_1 *a2)
{
    uint8_t v1, v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v25;
    uint32_t v24;
    uint128_t local_208;
    uint8_t local_1f8[305];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    local_208 = 0;
    v1 = a2->f0xfa_8;
    v2 = a1->f0x3c0_8;
    if (v2 == 0) {
        v4 = a1->f0x384_32;
        v3 = *(uint128_t *)&a1->f0x380_32;
        v5 = v_fmuladd32x4(v3, u128(0x4110000041100000, 0x4110000041100000), *(uint128_u *)(((char *)((void *)a1)) + 528));
        v6 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v3 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v3, 0, 1, -1, 5);
        local_98 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_98, local_1f8);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v_fsub32x4(*(uint128_t *)local_1f8, v5)), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        if (__builtin_expect(!!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)))), 0)) {
            v6 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v9 = v_fmuladd32x4(v6, u128(0x4060000040600000, 0x4060000040600000), v5);
        local_208 = v9;
    } else if (v2 == 2) {
        sub_1449aeec0(a1, a2, &local_208);
    } else if (v2 == 1) {
        if (!(v1 != 3)) {
            sub_141b69db0(((struct class_1466c1a00 *)(a1)), &local_208);
        } else {
            sub_1449ae0e0(a1->f0x25c_32, ((void *)(a1->f0x260_64)), local_1f8);
            VCALL(a2, 138)(a2, &local_88, 0);
            v10 = *(uint128_t *)local_1f8;
            v11 = v_fsub32x4(local_88, v10);
            v12 = v_shuffle32x4(v_fmul32x4(v11, *(uint128_u *)&a1->f0x380_32 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            ((void (*)(FD_ANYARGS))sub_142e52590)(a2,   &v15);
            v16 = a1->f0x384_32;
            v17 = v_shuffle32x4(v_shuffle32x4(v16, (uint128_t)a1->f0x380_32 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v16, 0, 1, 5, 4);
            v18 = v_shuffle32x4(v_fmul32x4(v17, v11), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            if (__builtin_expect(!!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)))), 0)) {
                v17 = v17 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            v20 = v_shuffle32x4(v_fmul32x4(v17, v11), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = (uint128_t)as_u32(f32_min_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))), f32_max_x86(as_f32((uint32_t)v15) - as_f32((uint32_t)v14), a1->f0x3e8_f32)));
            v23 = v_fmuladd32x4(v17, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v14, *(uint128_u *)&a1->f0x380_32, v_fneg32x4(v10))));
            local_208 = v23;
        }
    }
    *(uint32_u *)&local_1f8[40] = 0;
    *(v256_u *)&local_1f8[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_1f8 = (void *)&g_146714218;
    *(uint128_t *)&local_1f8[48] = 0;
    *(uint32_u *)&local_1f8[64] = 0x104083;
    *(uint128_u *)&local_1f8[72] = 0;
    *(uint32_u *)&local_1f8[88] = 0;
    *(uint64_u *)&local_1f8[92] = 0xbf800000;
    *(uint8_t *)&local_1f8[100] = 0;
    *(v256_u *)&local_1f8[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1f8[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_1f8[168] = 0;
    *(uint8_t *)&local_1f8[184] = 0;
    *(uint128_t *)&local_1f8[192] = 0;
    *(uint32_u *)&local_1f8[208] = 0;
    *(uint64_u *)&local_1f8[212] = 0x42700000;
    *(uint128_t *)&local_1f8[224] = 0;
    *(uint8_t *)&local_1f8[220] = 0;
    *(uint32_u *)&local_1f8[244] = 0;
    *(v256_u *)&local_1f8[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1f8[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1f8[92] = 0x40800000;
    *(uint32_u *)&local_1f8[240] = 0x1ffff;
    local_b8 = 0;
    local_a8 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_a8, &local_b8) == 0) {
        *(uint32_u *)&local_1f8[244] = 0;
    }
    *(uint128_t *)&local_1f8[272] = 0;
    *(uint128_t *)&local_1f8[128] = 0;
    v24 = *(uint32_u *)(g_146183308 + ((uint64_t)(v1 == 1) << 2));
    ((uint128_t (*)(FD_ANYARGS))sub_141862720)(a1, a2,   &v25);
    *(uint32_u *)&local_1f8[212] = v25;
    *(uint32_u *)&local_1f8[64] = a1->f0x140_32 | 0x2000;
    *(uint32_u *)&local_1f8[92] = v24;
    *(uint8_t *)&local_1f8[160] = 1;
    sub_1452fe1a0(local_1f8, &local_208);
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_1402fa380(a2->f0xfa_8, ((struct s_140fdecc0_1 *)(local_1f8)), 1))), 0);
    a1->f0x27a_8 = a1->f0x27a_8 & 0xfb;
    sub_144ecf9b0();
    return;
}

void sub_1449ac700(struct class_1466c0cb0 *a1, struct s_1449ac700_1 *a2)
{
    uint64_t v1, v2, v3;
    uint128_t v4, v6;
    void *v5;
    uint8_t v7;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (a1->f0x68_32 != 0) {
        if (a1->f0x20_64 != 0) {
            if (__builtin_expect(!!((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 515) == 0), 0)) {
                if (a1->f0x3c0_8 == 2) {
                    v1 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_144eb3550)(a2->f0x9c_32, 3)));
                    if (v1 != 0) {
                        v2 = sub_144eb3520(((void *)(v1 + 128)), 3);
                        if ((uint32_t)v2 > *(uint16_u *)&g_14a01e728) {
                            v3 = 2;
                            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3);
                            sub_144ecf9b0(); return;
                        }
                    }
                    if ((uint8_t)sub_1449ae980(a1, a2) != 0) {
                        v4 = sub_1449adef0(a1, a2);
                        if (as_f32((uint32_t)((uint128_t)a1->f0x3e4_32 ^ u128(0x8000000080000000, 0x8000000080000000))) > as_f32((uint32_t)v4)) {
                            if ((uint8_t)sub_1449adfc0(a1, a2, __noarg)   != 0) {
                                v3 = 2;
                                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3);
                                sub_144ecf9b0(); return;
                            }
                        }
                    }
                }
                v5 = (void *)sub_141861670(((struct class_1463ca1c0 *)(a1->f0x20_64)), a1->f0x68_32);
                if (v5 == NULL) {
                    sub_144ecf9b0(); return;
                }
                ((uint128_t (*)(FD_ANYARGS))sub_141862720)(a1, a2,   &v6);
                sub_1453e5ef0(v5, v6);
                sub_144ecf9b0(); return;
            }
        }
    }
    v7 = a1->f0x3c0_8;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        if (v7 != 2) {
            if (v7 != 1) {
                sub_144ecf9b0(); return;
            }
            if (a2->f0xfa_8 != 3) {
                a1->f0xca_8 = a1->f0xca_8 | 2;
                v3 = 1;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3);
                sub_144ecf9b0(); return;
            }
            v3 = 10;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3);
            sub_144ecf9b0(); return;
        }
    }
    a1->f0xca_8 = a1->f0xca_8 | 2;
    v3 = 2;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3);
    sub_144ecf9b0(); return;
}

void sub_1449ac850(struct class_1466c0cb0 *a1)
{
    struct s_1449ac850_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    a1->f0x27a_8 = a1->f0x27a_8 & 0xfb;
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466c1120 *)((struct class_1466c1120 *)v10))->ctor(a1->f0x3c0_8 == 6, 0, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_1449ac910(struct class_1466c0cb0 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (a1->f0x68_32 != 0 && a1->f0x20_64 != 0) {
        if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 520) == 0) {
            sub_144ecf9b0(); return;
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 10);
    sub_144ecf9b0(); return;
}

void sub_1449ac960(struct class_1466c0cb0 *a1, struct s_1449ac960_1 *a2)
{
    uint16_t v1;
    uint128_t v2;
    uint32_t v3, v4;
    uint8_t v5;
    uint8_t local_198[305];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (a1->f0x26c_32 == 0) {
        return;
    }
    if ((a1->f0xd0_32 & 0xfe000000) != 0x6000000) {
        sub_1449ad4d0(((struct s_141861140_0 *)(a1)), a2, 1);
    }
    v1 = a1->f0x27a_16;
    *(uint32_u *)&local_198[40] = 0;
    *(v256_u *)&local_198[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_198 = (void *)&g_146714218;
    *(uint128_t *)&local_198[48] = 0;
    *(uint32_u *)&local_198[64] = 0x104083;
    *(uint128_u *)&local_198[72] = 0;
    *(uint32_u *)&local_198[88] = 0;
    *(uint64_u *)&local_198[92] = 0xbf800000;
    *(uint8_t *)&local_198[100] = 0;
    *(v256_u *)&local_198[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_198[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_198[168] = 0;
    *(uint8_t *)&local_198[184] = 0;
    *(uint128_t *)&local_198[192] = 0;
    *(uint32_u *)&local_198[208] = 0;
    *(uint64_u *)&local_198[212] = 0x42700000;
    *(uint8_t *)&local_198[220] = 0;
    *(uint128_t *)&local_198[224] = 0;
    *(uint32_u *)&local_198[244] = 0;
    *(v256_u *)&local_198[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_198[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_198[92] = 0x40800000;
    *(uint32_u *)&local_198[240] = 0x1ffff;
    local_58 = 0;
    local_48 = 0;
    if (__builtin_expect(!!((uint8_t)sub_144fdb1a0(&local_48, &local_58) == 0), 0)) {
        *(uint32_u *)&local_198[244] = 0;
    }
    *(uint128_t *)&local_198[272] = 0;
    *(uint128_t *)&local_198[128] = 0;
    ((uint128_t (*)(FD_ANYARGS))sub_141862720)(a1, a2,   &v2);
    *(uint32_u *)&local_198[212] = v2;
    v3 = a1->f0x140_32;
    v4 = ((uint8_t)v1 & 4) != 0 ? v3 : v3 | 0x400;
    if (v4 != 0x104083) {
        *(uint32_u *)&local_198[64] = v4;
    }
    v5 = ((uint32_t)v1 & 4) >> 2;
    *(uint32_u *)&local_198[92] = *(uint32_u *)(g_1461776e0 + ((uint64_t)((uint8_t)(a2->f0xfa_8 - 7) < 2) << 2));
    local_38 = *(uint128_t *)(a1->f0x260_64 + ((uint64_t)(a1->f0x25c_32 - 2) << 4));
    sub_1452fe1a0(local_198, &local_38);
    sub_1418651b0(a1, ((struct s_140fdecc0_1 *)(local_198)), v5, 0);
    return;
}

int32_t sub_1449acb80(struct class_1466c0cb0 *a1, struct s_1449acb80_1 *a2)
{
    struct s_1449acb80_32 *v1;
    uint32_t v2, v4, v5, v6, v13, v16, v17;
    struct s_1449acb80_33 *v3;
    void *v7;
    uint64_t v8, v9, v14;
    struct s_1449acb80_35 *v10;
    bool v11;
    uint128_t v12;
    struct s_1449acb80_38 *v15;
    struct s_1449acb80_36 *v18;
    uint64_t local_60;
    uint8_t local_54[9];
    uint128_t local_48;

    sub_1418625d0(a2->f0x9c_32, 1);
    if ((a1->f0x27a_8 & 0x20) == 0) {
        v1 = (struct s_1449acb80_32 *)sub_144eb34d0(a2->f0x9c_32);
        if (v1 == NULL) {
            return 1;
        }
        v2 = v1->f0x118_32;
        if (v2 == 0x1ffff) {
            return 1;
        }
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a1e8388));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v2 ^ v5) > 0x1ffff) {
            return 1;
        }
        v6 = v3->f0x30_32;
        if ((v5 & v6) != v6) {
            return 1;
        }
        v7 = (void *)v3->f0x0_64;
        if (v7 == NULL) {
            return 1;
        }
        if (a1->f0x26c_32 == 0) {
            v8 = 8;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v8);
            return 0;
        }
        v9 = v4 * v3->f0x8_32;
        sub_1418616a0(a1, a2, 3.4028235e38f);
        v10 = (struct s_1449acb80_35 *)sub_1408a3b20(((struct class_146628a10 *)(*(uint64_u *)(sub_144fe39f0(a2->f0x9c_32) + 120))), 472);
        v11 = v10 == NULL;
        if (!v11) {
            ((uint128_t (*)(FD_ANYARGS))sub_141862720)(a1, a2,   &v12);
            sub_1453e5ef0(v10, v12);
            local_48 = 0;
            if ((uint8_t)sub_1418628d0(a1, a2, (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)((a2->f0xe8_32 & 0x380000) == 0x180000), 0, ((uint64_t)(&local_48))) != 0) {
                v8 = 3;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v8);
                return 0;
            }
        }
        v13 = (uint32_t)a1->f0x27a_16 & 4;
        v14 = sub_1418618a0(a2, (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v13 == 0), (uint8_t)(v13 >> 2));
        if (__builtin_expect(!!(!v11 && ((uint8_t)v14 | v10->f0x230_8) != 1), 0)) {
            return 0;
        }
        v15 = (struct s_1449acb80_38 *)sub_144e24670(a2->f0x9c_32);
        if (v15 != NULL) {
            v16 = v15->f0x10_32;
            if ((v16 >> 9) & 1) {
                v15->f0x10_32 = v16 & 0xfffffdff;
                if ((v15->f0x30_64 | v15->f0x20_64) != 0) {
                    ((fn_t)v15->f0x38_64)(((char *)((void *)v15)) + 32, 9);
                }
            }
        }
        a1->f0x27a_8 = a1->f0x27a_8 | 0x20;
        v17 = (uint8_t)sub_144e24590(a2->f0x9c_32) != 0 ? (uint32_t)1500 : 6500;
        *(uint32_u *)local_54 = 1;
        *(uint32_u *)&local_54[4] = v17;
        *(uint8_t *)&local_54[8] = 0;
        local_60 = ((uint64_t)(sub_140379cb0(((struct s_14006aff0_33 *)(local_54)), 0)));
        sub_140379840(a2, &local_60);
        *(uint32_u *)(local_60 + 640) = 0x3f800000;
        sub_140c8c650(((struct class_146545150 *)(v1)), 1, 0xffffffff, *(uint32_u *)(((char *)(v7)) + v9 + 24), 1, 1, 1);
        sub_1449ad4d0(((struct s_141861140_0 *)(a1)), a2, 0);
        return 0;
    }
    if ((a1->f0x27c_8 & 2) != 0) {
        return 0;
    }
    v18 = (struct s_1449acb80_36 *)sub_144fe39f0(a2->f0x9c_32);
    if (v18 != NULL) {
        if ((uint8_t)sub_1450c9980(((struct class_146628a10 *)(v18->f0x90_64)), 556) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_1449acf60(a1, a2) != 0) {
        *(uint64_u *)local_54 = 0x3e800000001;
        *(uint8_t *)&local_54[8] = 0;
        local_60 = ((uint64_t)(sub_140379cb0(((struct s_14006aff0_33 *)(local_54)), 0)));
        sub_140379840(a2, &local_60);
        *(uint32_u *)(local_60 + 640) = 0x3f800000;
        return 0;
    }
    v8 = 8;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v8);
    return 0;
}

void sub_1449ace70(struct class_1466c0cb0 *a1, struct s_1449ace70_1 *a2)
{
    struct s_1449ace70_32 *v1;
    uint32_t v2;

    if ((a1->f0xd0_32 & 0x1fc0000) == 0xc0000) {
        sub_1418625d0(a2->f0x9c_32, 0); return;
    }
    a1->f0x27a_8 = a1->f0x27a_8 & 0xdf;
    v1 = (struct s_1449ace70_32 *)sub_144e24670(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        if (!((v2 >> 9) & 1)) {
            v1->f0x10_32 = v2 | 0x200;
            if ((v1->f0x30_64 | v1->f0x20_64) != 0) {
                ((fn_t)v1->f0x38_64)(((char *)((void *)v1)) + 32, 9);
            }
        }
    }
    sub_1418625d0(a2->f0x9c_32, 0); return;
}

void sub_1449acee0(uint32_t a1)
{
    struct s_1449acee0_32 *v1;
    uint32_t v2, v3, v4;

    v1 = (struct s_1449acee0_32 *)sub_144eb34d0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x10_32;
    if (((uint8_t)v2 & 8) == 0) {
        v3 = v2;
    } else {
        v4 = v2 & 0xfffffff7;
        v1->f0x10_32 = v4;
        if ((v1->f0x28_64 | v1->f0x18_64) == 0) {
            v3 = v4;
        } else {
            ((fn_t)v1->f0x30_64)(((char *)((void *)v1)) + 24, 3);
            v3 = v1->f0x10_32;
        }
    }
    if ((int8_t)v3 <= -1) {
        v1->f0x10_32 = v3 & 0xffffff7f;
        if ((v1->f0x28_64 | v1->f0x18_64) != 0) {
            ((fn_t)v1->f0x30_64)(((char *)((void *)v1)) + 24, 7); return;
        }
    }
    return;
}

int32_t sub_1449acf60(struct class_1466c0cb0 *a1, struct s_1449acf60_1 *a2)
{
    struct s_1449acf60_32 *v1;
    void *v2, *v10, *v18, *v35, *v38, *v44;
    float v3, v25, v26;
    uint128_t v4, v5, v6, v7, v21, v22, v23, v24, v46, v47, v48;
    uint32_t v8, v9, v12, v13, v16, v17, v28, v36, v37, v39, v42, v43, v50;
    uint64_t v11, v14, v19, v27, v34, v40;
    struct s_1449acf60_33 *v15;
    struct s_1449acf60_36 *v20;
    v256_t v29, v30, v31;
    uint8_t v32, v49;
    struct s_1449acf60_35 *v33;
    struct s_1449acf60_37 *v41;
    struct s_1449acf60_34 *v45;
    uint32_t local_1cc;
    uint32_t local_1c8;
    uint8_t local_1c4[12];
    uint32_t local_1b4;
    uint8_t local_1b0[4];
    uint32_t local_1ac;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[128];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];

    a1->f0x404_32 = 0x1ffff;
    if (a1->f0x26c_32 == 0) {
        return 0;
    }
    v1 = (struct s_1449acf60_32 *)sub_144e24670(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((char *)((void *)a1)) + 600;
    sub_144fe3300(a2, &local_1ac, local_1b0);
    v3 = as_f32(local_1ac) + 0.25f;
    VCALL(a2, 138)(a2, &local_188, ((uint32_t)a1->f0x27a_16 & 4) >> 2);
    v4 = v_fsub32x4(local_188, *(uint128_u *)(a1->f0x260_64 + ((uint64_t)(a1->f0x25c_32 - 2) << 4)));
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    local_d8 = local_188;
    sub_1412c8020(((struct s_140054850_0 *)(v2)), &local_d8, &local_1b4, local_c8);
    v8 = local_1b4;
    v9 = a1->f0x26c_32 - 1;
    v10 = (void *)VCALL(&v1->f0x9e0_64, 1)(((char *)((void *)v1)) + 2528);
    v11 = VCALL(&v1->f0x9e0_64, 2)(((char *)((void *)v1)) + 2528);
    if (!((uint64_t)v10 == v11)) {
        for (;;) {
            v13 = *(uint32_u *)v10;
            v14 = (uint64_t)v13 & 0x1ffff;
            if (v14 == 0x1ffff) goto continue_b9;
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
            if (v15 == NULL) goto continue_b9;
            v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
            if (((v16 >> 17) & 0x3ff) != v13 >> 22) goto continue_b9;
            v17 = v15->f0x30_32;
            if ((v16 & v17) != v17) goto continue_b9;
            v18 = (void *)v15->f0x0_64;
            if (v18 == NULL) goto continue_b9;
            v19 = (uint32_t)v14 * v15->f0x8_32;
            local_1cc = v8;
            *(uint64_u *)&local_1c4[4] = v11;
            v20 = ((struct s_1400016d0_33 *)(((char *)(v18)) + v19));
            for (;;) {
                sub_144fe3300(v20, local_1c4, &local_1c8);
                local_1a8 = *(uint128_t *)(((char *)((void *)v20)) + 112);
                sub_144dc3790(&local_1a8, &local_198);
                v21 = v_fsub32x4(local_188, local_198);
                v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v25 = as_f32(rsqrtss((uint32_t)v24));
                v26 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v24)), 0, 32) & insert128(v24, as_u32(f32_fma(f32_fma(-0.5f, v25 * v25 * as_f32((uint32_t)v24), 0.5f), v25, v25) * as_f32((uint32_t)v24)), 0, 32))) + as_f32(local_1c8);
                if (__builtin_expect(!!(!(v26 * v26 > as_f32((uint32_t)v7))), 1)) {
                    *(uint64_u *)&local_178[16] = 0x3f8000003f800000;
                    *(uint64_u *)&local_178[24] = 0x3f8000003f800000;
                    *(uint64_u *)&local_178[32] = 0x3f8000003f800000;
                    *(uint64_u *)&local_178[40] = 0x3f8000003f800000;
                    *(uint64_u *)&local_178[48] = 0x3f8000003f800000;
                    *(uint64_u *)&local_178[56] = 0x3f8000003f800000;
                    *(uint128_t *)local_178 = 0;
                    v27 = ((uint64_t)(sub_144eb4210(v20->f0x9c_32)));
                    v28 = local_1cc;
                    if (v27 == 0) {
                        sub_14014d520(((struct s_14096bda0_0 *)(local_178)), ((struct class_1462e6510 *)(v20)), 1);
                    } else {
                        v29 = *(v256_u *)(v27 + 192);
                        v30 = *(v256_u *)(v27 + 224);
                        v31 = *(v256_u *)(v27 + 256);
                        *(v256_u *)&local_178[96] = *(v256_u *)(v27 + 288);
                        *(v256_u *)&local_178[64] = v31;
                        *(v256_u *)&local_178[32] = v30;
                        *(v256_u *)local_178 = v29;
                    }
                    if ((uint8_t)sub_1449ae100(((void *)(a1->f0x270_64)), ((struct s_14096bda0_0 *)(local_178)), v3, v28, v9) != 0) {
                        v32 = v20->f0x30_8;
                        v33 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v32 << 3))));
                        v34 = v33->f0x8_32;
                        v35 = ((char *)((void *)v20)) - v33->f0x0_64;
                        v36 = ((uint32_t)v32 & 0x1f) << 17;
                        v37 = ((uint64_t)v10 & 0xffffffffffffff00) | 1;
                        goto L_b14;
                    }
                    v12 = v28;
                } else {
                    v12 = local_1cc;
                }
                v38 = *(ptr_u *)&local_1c4[4];
                v10 = ((char *)(v10)) + 4;
                if (v10 == v38) goto break_b10;
                for (;;) {
                    v39 = *(uint32_u *)v10;
                    v40 = (uint64_t)v39 & 0x1ffff;
                    if (v40 == 0x1ffff) goto continue_b30;
                    v41 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v39 >> 17) & 0x1f) << 3))));
                    if (v41 == NULL) goto continue_b30;
                    v42 = *(uint32_u *)(v41->f0x28_64 + (v40 << 2));
                    if (((v42 >> 17) & 0x3ff) != v39 >> 22) goto continue_b30;
                    v43 = v41->f0x30_32;
                    if ((v42 & v43) != v43) goto continue_b30;
                    v44 = (void *)v41->f0x0_64;
                    if (v44 != NULL) break;
                continue_b30:
                    v10 = ((char *)(v10)) + 4;
                    if (v10 == v38) goto break_b10;
                }
                v20 = ((struct s_1400016d0_33 *)(((char *)(v44)) + (uint32_t)v40 * v41->f0x8_32));
            }
        continue_b9:
            v10 = ((char *)(v10)) + 4;
            if (__builtin_expect(!!((uint64_t)v10 == v11), 1)) {
                v12 = v8;
                break;
            }
        }
    } else {
        v12 = v8;
    }
break_b10:
    v45 = ((struct class_1462e6510 *)(*(ptr_u *)&g_14ab56e38));
    if (v45 == NULL) {
        return 0;
    }
    local_f8 = *(uint128_t *)(((char *)((void *)v45)) + 112);
    sub_144dc3790(&local_f8, &local_e8);
    v46 = v_fsub32x4(local_188, local_e8);
    v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7))) > as_f32((uint32_t)v7)) {
        return 0;
    }
    v37 = ((uint64_t)&local_e8 & 0xffffffffffffff00) | 1;
    *(uint64_u *)&local_178[16] = 0x3f8000003f800000;
    *(uint64_u *)&local_178[24] = 0x3f8000003f800000;
    *(uint64_u *)&local_178[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_178[40] = 0x3f8000003f800000;
    *(uint64_u *)&local_178[48] = 0x3f8000003f800000;
    *(uint64_u *)&local_178[56] = 0x3f8000003f800000;
    *(uint128_t *)local_178 = 0;
    sub_14014d520(((struct s_14096bda0_0 *)(local_178)), v45, 1);
    if ((uint8_t)sub_1449ae100(((void *)(a1->f0x270_64)), ((struct s_14096bda0_0 *)(local_178)), v3, v12, v9) == 0) {
        return 0;
    }
    v49 = v45->f0x30_8;
    v33 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v49 << 3))));
    v34 = v33->f0x8_32;
    v35 = ((char *)((void *)v45)) - v33->f0x0_64;
    v36 = ((uint32_t)v49 & 0x1f) << 17;
L_b14:
    v50 = (uint32_t)((uint64_t)v35 / v34) & 0x1ffff;
    a1->f0x404_32 = v36 | v50 | ((*(uint32_u *)(v33->f0x28_64 + ((uint64_t)v50 << 2)) << 5) & 0xffc00000);
    return v37;
}

void sub_1449ad4d0(struct s_1449ad4d0_0 *a1, struct s_1449ad4d0_1 *a2, uint64_t a3)
{
    int32_t v1, v2, v5, v12, v16, v18, v19, v20, v26;
    int32_t v3;
    uint64_t v4, v7, v8, v9, v10, v27;
    void *v6, *v13, *v14, *v21, *v22, *v25;
    uint128_t v11, v23, v24;
    struct s_1449ad4d0_32 *v15;
    struct s_1449ad4d0_33 *v17;
    uint8_t local_89;
    uint8_t local_88[48];

    if (a1->f0x26c_32 == 0) {
        return;
    }
    *(uint128_t *)local_88 = 0;
    v1 = a1->f0x25c_32;
    v2 = (uint32_t)(uint8_t)a3 | 0xfffffffe;
    v3 = v1 + v2;
    if (v3 < 0) {
        v4 = 0;
        v5 = 0;
        v6 = NULL;
    } else {
        v7 = (uint32_t)(v2 + (uint64_t)v1 + 1);
        local_89 = a3;
        *(ptr_u *)&local_88[24] = a2;
        *(ptr_u *)&local_88[40] = a1;
        *(uint64_u *)&local_88[32] = v7;
        v5 = 0;
        v8 = (uint64_t)(uint32_t)v3 << 4;
        v4 = 0;
        v6 = NULL;
        v9 = 0;
        do {
            v10 = v5;
            v11 = *(uint128_t *)(a1->f0x260_64 + v8);
            if (v4 != v10) goto continue_b9;
            v12 = (v5 < 2 ? 1 : v5 >> 1) + v5;
            v13 = (void *)sub_144d9c140(16, (uint64_t)v12 << 4);
            if (__builtin_expect(!!(v5 != 0), 0)) {
                memcpy(v13, v6, v10 << 4);
            }
            if (v6 != NULL) {
                sub_144d9c130(((uint64_t)(v6)));
            }
            *(ptr_u *)&local_88[8] = v13;
            a1 = ((struct s_141861140_0 *)(*(ptr_u *)&local_88[40]));
            v7 = *(uint64_u *)&local_88[32];
            *(uint32_u *)local_88 = v12;
            v6 = v13;
            v5 = v12;
            a3 = __clobbered_r8;
        continue_b9:
            v4 = v4 + 1;
            *(uint32_u *)&local_88[4] = v4;
            *(uint128_t *)(((char *)(v6)) + v9) = v11;
            v8 = v8 - 16;
            v9 = v9 + 16;
        } while (v7 != v4);
        a3 = (a3 & 0xffffffffffffff00) | local_89;
        a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_88[24]));
    }
    v14 = ((char *)((void *)a1)) + 600;
    if ((uint8_t)a3 != 0) {
        v15 = (struct s_1449ad4d0_32 *)sub_144eb34d0(a2->f0x9c_32);
        if (v15 != NULL) {
            v16 = v15->f0x118_32;
            if (v16 != 0x1ffff) {
                v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a1e8388));
                v18 = v16 & 0x1ffff;
                v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
                if ((v16 ^ v19) <= 0x1ffff) {
                    v20 = v17->f0x30_32;
                    if ((v19 & v20) == v20) {
                        v21 = (void *)v17->f0x0_64;
                        if (v21 != NULL) {
                            v22 = ((char *)(v21)) + v18 * v17->f0x8_32;
                            v23 = (uint128_t)as_u32(*(float_u *)(((char *)(v22)) + 212) + 1.0f);
                            v24 = v_fmuladd32x4(*(uint128_t *)(((char *)(v22)) + 224), v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)(((char *)(v22)) + 48));
                            if ((uint32_t)v4 != v5) {
                                v25 = v6;
                            } else {
                                v26 = (v5 > 1 ? v5 >> 1 : 1) + v5;
                                v25 = (void *)sub_144d9c140(16, (uint64_t)v26 << 4);
                                if (v5 != 0) {
                                    memcpy(v25, v6, (uint64_t)v5 << 4);
                                }
                                if (v6 != NULL) {
                                    sub_144d9c130(((uint64_t)(v6)));
                                }
                                *(ptr_u *)&local_88[8] = v25;
                                *(uint32_u *)local_88 = v26;
                            }
                            *(uint32_u *)&local_88[4] = v4 + 1;
                            *(uint128_t *)(((char *)(v25)) + ((uint64_t)(uint32_t)v4 << 4)) = v24;
                        }
                    }
                }
            }
        }
    }
    sub_141864b40(((struct s_140054850_0 *)(v14)));
    sub_142e47b90(((struct s_140054850_0 *)(v14)), ((struct s_1400095e0_32 *)(local_88)));
    sub_1410077b0(((struct s_140054850_0 *)(v14)));
    *(uint32_u *)&local_88[4] = 0;
    v27 = *(uint64_u *)&local_88[8];
    if (v27 != 0) {
        sub_144d9c130(v27);
    }
    return;
}

int32_t sub_1449ad750(void *a1, void *a2, void *a3)
{
    uint32_t v1, v22;
    uint64_t v2, v13, v14, v15, v16, v18, v24, v26;
    v256_t v3, v4, v5, v6, v7, v8;
    uint128_t v9, v10;
    void *v11, *v12, *v20;
    uint16_t v17;
    struct s_1449ad750_36 *v19, *v21;
    struct s_1449ad750_34 *v23;
    struct s_1449ad750_35 *v25;
    uint128_t local_1118;
    uint128_t local_1108;
    uint8_t local_10f8[40];
    uint8_t local_10d0[8];
    uint8_t local_10c8[2032];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    __chkstk();
    *(uint32_u *)&local_428[368] = 0;
    *(uint128_u *)&local_428[376] = 0;
    *(ptr_u *)&local_428[392] = local_298;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_10f8)));
    if (*(uint8_t *)(*(uint64_u *)local_10f8 + 30) != 3) {
        memcpy(local_8c8, local_10f8, 1264);
    } else {
        v1 = *(uint32_u *)&local_10f8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_10f8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_8c8[32] = v1;
            }
            memcpy(local_8a0, local_10d0, v2);
            *(uint32_u *)&local_8c8[36] = v1;
        }
        v3 = *(v256_u *)&local_10c8[1016];
        v4 = *(v256_u *)&local_10c8[1093];
        v5 = *(v256_u *)&local_10c8[1080];
        *(v256_u *)&local_8a0[1056] = *(v256_u *)&local_10c8[1048];
        v6 = *(v256_u *)&local_10c8[1136];
        *(v256_u *)&local_8a0[1101] = v4;
        *(v256_u *)&local_8a0[1088] = v5;
        *(v256_u *)&local_8a0[1024] = v3;
        v7 = *(v256_u *)&local_10c8[1168];
        *(v256_u *)local_428 = v6;
        v8 = *(v256_u *)&local_10c8[1184];
        *(v256_u *)&local_428[32] = v7;
        *(v256_u *)&local_428[48] = v8;
    }
    *(ptr_u *)local_8c8 = local_428;
    v10 = *(uint128_t *)a3;
    v9 = *(uint128_t *)a2;
    v11 = (void *)sub_144febb80(local_8c8);
    local_1118 = v10;
    local_1108 = v9;
    sub_1451ae4b0(v11, &local_1108, &local_1118);
    *(uint64_u *)&local_8a0[1096] = 4;
    sub_144f64030(((struct s_140095710_0 *)(local_8c8)), ((struct s_1400016d0_33 *)(*(uint64_u *)a1)), 0);
    *(ptr_u *)&local_428[376] = local_10f8;
    *(ptr_u *)local_10f8 = local_10c8;
    *(uint128_u *)&local_10f8[8] = 0;
    *(uint64_u *)&local_10f8[24] = 0x20ffffffff;
    *(uint32_u *)&local_10f8[32] = 0;
    *(uint8_t *)&local_10f8[36] = 0;
    *(v256_u *)&local_10c8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_10c8 = v256(0, 0, 0, 0);
    *(uint16_u *)&local_10c8[40] = 0xffff;
    *(uint64_u *)&local_10c8[32] = 0xffffffff00000000;
    *(v256_u *)&local_10c8[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[96] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[104] = 0xffff;
    *(v256_u *)&local_10c8[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[160] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[168] = 0xffff;
    *(v256_u *)&local_10c8[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[224] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[232] = 0xffff;
    *(v256_u *)&local_10c8[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[288] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[296] = 0xffff;
    *(v256_u *)&local_10c8[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[352] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[360] = 0xffff;
    *(v256_u *)&local_10c8[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[416] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[424] = 0xffff;
    *(v256_u *)&local_10c8[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[480] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[488] = 0xffff;
    *(v256_u *)&local_10c8[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[544] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[552] = 0xffff;
    *(v256_u *)&local_10c8[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[608] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[616] = 0xffff;
    *(v256_u *)&local_10c8[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[672] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[680] = 0xffff;
    *(v256_u *)&local_10c8[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[736] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[744] = 0xffff;
    *(v256_u *)&local_10c8[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[800] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[808] = 0xffff;
    *(v256_u *)&local_10c8[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[864] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[872] = 0xffff;
    *(v256_u *)&local_10c8[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[928] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[936] = 0xffff;
    *(v256_u *)&local_10c8[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[992] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1000] = 0xffff;
    *(v256_u *)&local_10c8[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1064] = 0xffff;
    *(v256_u *)&local_10c8[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1128] = 0xffff;
    *(v256_u *)&local_10c8[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1192] = 0xffff;
    *(v256_u *)&local_10c8[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1256] = 0xffff;
    *(v256_u *)&local_10c8[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1320] = 0xffff;
    *(v256_u *)&local_10c8[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1384] = 0xffff;
    *(v256_u *)&local_10c8[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1408] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1440] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1448] = 0xffff;
    *(v256_u *)&local_10c8[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1472] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1504] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1512] = 0xffff;
    *(v256_u *)&local_10c8[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1536] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1568] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1576] = 0xffff;
    *(v256_u *)&local_10c8[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1600] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1632] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1640] = 0xffff;
    *(v256_u *)&local_10c8[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1664] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1696] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1704] = 0xffff;
    *(v256_u *)&local_10c8[1744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1760] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1768] = 0xffff;
    *(v256_u *)&local_10c8[1808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1824] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1832] = 0xffff;
    *(v256_u *)&local_10c8[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1888] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1896] = 0xffff;
    *(v256_u *)&local_10c8[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1920] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[1952] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[1960] = 0xffff;
    *(v256_u *)&local_10c8[2000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_10c8[1984] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_10c8[2016] = 0xffffffff00000000;
    *(uint16_u *)&local_10c8[2024] = 0xffff;
    if (__builtin_expect(!!(*(uint32_u *)&local_10f8[32] == 3), 0)) {
        sub_144e71130(*(uint32_u *)&local_10f8[24]);
        *(uint16_u *)&local_10f8[30] = 0;
        *(uint32_u *)&local_10f8[32] = 0;
        v12 = *(ptr_u *)local_10f8;
        if (v12 == NULL) goto L_b23;
        memset(v12, 0, (uint32_t)*(uint16_u *)&local_10f8[28] << 6);
        if (*(uint16_u *)&local_10f8[28] != 0) {
            v13 = 0;
            v14 = 42;
            do {
                v13 = v13 + 1;
                v15 = *(uint64_u *)local_10f8 + v14;
                *(uint64_u *)(v15 - 10) = 0xffffffff00000000;
                *(uint8_t *)v15 = 0;
                *(uint16_u *)(v15 - 2) = 0xffff;
                v14 = v14 + 64;
            } while (v13 < *(uint16_u *)&local_10f8[28]);
        }
    }
    v16 = *(uint64_u *)local_10f8;
    if (__builtin_expect(!!(v16 == 0), 0)) {
    L_b23:
        sub_144ec6720();
        v17 = *(uint16_u *)&local_10f8[28];
        v18 = (uint32_t)v17 << 6;
        v19 = (struct s_1449ad750_36 *)sub_144f97130(v18);
        if (__builtin_expect(!!(v17 != 0 && v19 != NULL), 1)) {
            v20 = ((char *)((void *)v19)) + v18;
            v21 = v19;
            do {
                *(v256_u *)(((char *)((void *)v21)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v21 = v256(0, 0, 0, 0);
                v21->f0x20_64 = 0xffffffff00000000;
                v21->f0x28_16 = 0xffff;
                v21 = ((struct s_1400dd220_37 *)(((char *)((void *)v21)) + 64));
            } while (v21 != v20);
        }
        *(ptr_u *)local_10f8 = v19;
        sub_144ec6670();
        *(uint8_t *)&local_10f8[36] = 1;
        v16 = *(uint64_u *)local_10f8;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8c8)), ((void *)(v16)), *(uint16_u *)&local_10f8[28], 0);
    *(ptr_u *)(*(uint64_u *)local_8c8 + 16) = local_10f8;
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_8c8)), 0) == 0) {
        v22 = 0;
    } else {
        v23 = ((struct s_1401c2540_0 *)(*(ptr_u *)local_10f8));
        v24 = ((uint64_t)v23->f0xc_32 << 32) | v23->f0x1c_32;
        v25 = ((struct s_140a98df0_32 *)(*(ptr_u *)&g_14a9b33c0));
        if (__builtin_expect(!!(v24 == v25->f0x2f0_64 || v24 == v25->f0x2f8_64), 1)) {
            v22 = 1;
        } else {
            v22 = 0;
        }
    }
    sub_144e510e0(((struct class_1463708a0 *)(local_10f8)));
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v26 = *(uint64_u *)&local_428[392];
    if ((uint64_t)local_298 != v26 && v26 != 0) {
        sub_144d9c130(v26);
    }
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8c8)));
    return v22;
}

uint128_t sub_1449adef0(struct class_1466c0cb0 *a1, void *a2)
{
    uint32_t v1, v3, v6;
    uint64_t v2;
    void *v4;
    bool v5;
    uint128_t v7, v8, v9;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0xd0_32;
    v2 = sub_1449ae0c0(v1, a1->f0x3c0_8);
    v3 = a1->f0x25c_32;
    v4 = (void *)a1->f0x260_64;
    v5 = (uint8_t)v2 == 0;
    if (v5) {
        sub_1449ae0e0(v3, v4, &local_58);
        v6 = 0x3f800000;
    } else {
        sub_1449ae0e0(v3, v4, &local_58);
        v6 = 0xbf800000;
    }
    VCALL(a2, 138)(a2, &local_48, (v1 & 0x1fc0000) == 0x80000);
    v7 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 896)), v_fsub32x4(local_48, local_58)), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    if (!v5) {
        v9 = insert128(v9, as_u32(as_f32((uint32_t)v9) + -3.0f), 0, 32);
    }
    return v9;
}

int8_t sub_1449adfc0(struct class_1466c0cb0 *a1, struct s_1449adfc0_1 *a2, uint64_t a3)
{
    int64_t v1;
    uint32_t v2;
    void *v3;
    uint128_t v4, v5, v6, v7, v10, v11;
    uint8_t v8;
    float v9;
    uint128_t local_38;
    uint128_t local_28;

    VCALL(a2, 138)(a2, &local_28, (a1->f0xd0_32 & 0x1fc0000) == 0x80000);
    v1 = sub_1449ae0c0(a1->f0xd0_32, a1->f0x3c0_8);
    v2 = a1->f0x25c_32;
    v3 = (void *)a1->f0x260_64;
    if ((uint8_t)v1 == 0) {
        sub_1449ae0e0(v2, v3, &local_38);
    } else {
        sub_1449ae0e0(v2, v3, &local_38);
    }
    v4 = local_38;
    v5 = local_28;
    v6 = a1->f0x380_32;
    v7 = a1->f0x384_32;
    v8 = a2->f0xfa_8;
    if (__builtin_expect(!!(v8 > 8 || !(((uint32_t)388 >> ((uint32_t)v8 & 0x1f)) & 1)), 1)) {
        v9 = *(float_u *)(g_14a01e710 + ((uint32_t)(v8 == 1) << 4));
    } else {
        v9 = *(float_u *)&g_14a01e718;
    }
    v10 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v7, v6 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, -1, -1), v_fsub32x4(v5, v4)), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    return v9 >= as_f32((uint32_t)(v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
}

int8_t sub_1449ae0c0(uint32_t a1, uint8_t a2)
{
    return ((a1 & 0x1fc0000) == 0x80000) & (a2 == 0);
}

void sub_1449ae0e0(uint32_t a1, void *a2, void *a3)
{
    *(uint128_t *)a3 = *(uint128_t *)(((char *)(a2)) + ((uint64_t)(a1 - 2) << 4));
    return;
}

int32_t sub_1449ae100(void *a1, struct s_144ed86f0_0 *a2, float a3, int32_t a4, uint32_t a5)
{
    uint64_t rbp;
    int32_t v1;
    float v2;
    uint32_t v3, v7, v14;
    uint64_t v4, v5, v9;
    void *v6;
    uint128_t v8, v10, v11, v12, v13;
    uint8_t local_d9;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = a5;
    if (a4 <= v1) {
        v2 = a3 * a3;
        v3 = v1 + 1;
        v4 = (uint32_t)a4;
        v5 = (rbp & 0xffffffffffffff00) | 1;
        for (;;) {
            v6 = ((char *)(a1)) + (uint64_t)(uint32_t)v4 * 96;
            v7 = *(uint32_u *)(((char *)(v6)) + 28);
            v8 = v_shuffle32x4(0, *(uint128_u *)(((char *)(v6)) + 32), 4, 5, 2, 7);
            v9 = *(uint64_u *)(((char *)(v6)) + 16);
            local_c8 = 0;
            local_b8 = 0;
            local_d9 = 0;
            *(uint64_u *)local_d8 = v9;
            *(uint32_u *)&local_d8[8] = 0;
            local_a8 = v8;
            *(uint32_u *)&local_d8[12] = v7;
            sub_142e484a0(a2, local_d8, &local_a8, &local_b8, ((uint64_t)(&local_c8)), ((uint64_t)(&local_d9)));
            v10 = local_b8;
            v11 = v_fsub32x4(local_c8, v10);
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            if (!(v2 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))))) goto continue_b6;
            if ((uint32_t)v1 != (uint32_t)v4) {
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(u128(0xbf400000bf400000, 0xbf400000bf400000), v10), v8) & v_fcmp_ole32x4(v8, v_fadd32x4(u128(0x3f4000003f400000, 0x3f4000003f400000), v10))) & 7) != 0) {
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
            }
        continue_b6:
            v14 = v4 + 1;
            v5 = (v5 & 0xffffffffffffff00) | (uint8_t)((int32_t)v4 < v1);
            if (v3 == v14) {
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
            }
            v4 = v14;
        }
    }
    v5 = 0;
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}

void sub_1449ae2a0(struct s_1449ae2a0_0 *a1)
{
    struct s_1449ae2a0_32 *v1;
    struct s_1449ae2a0_33 *v2;
    uint64_t v3, v10, v12, v14, v19, v21, v23, v28, v30, v32, v37, v39, v41, v46, v48, v50;
    struct s_141154e20_0 *v4;
    uint8_t v5;
    struct s_1449ae2a0_34 *v6;
    uint32_t v7, v8, v9, v11, v13, v16, v17, v18, v20, v22, v25, v26, v27, v29, v31, v34, v35, v36, v38,
        v40, v43, v44, v45, v47, v49;
    bool v15, v24, v33, v42, v51;
    uint64_t local_30;
    uint8_t local_24[9];

    v1 = (struct s_1449ae2a0_32 *)sub_144fe39f0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_1450c9980(((struct class_146628a10 *)(v1->f0x90_64)), 561) != 0) {
        return;
    }
    *(uint64_u *)local_24 = 0xfa00000028;
    *(uint8_t *)&local_24[8] = 0;
    v2 = (struct s_1449ae2a0_33 *)sub_140379cb0(((struct s_14006aff0_33 *)(local_24)), 0);
    v2->f0x280_32 = 0;
    local_30 = 0;
    v3 = sub_1408a52a0(a1, &local_30);
    v4 = (struct s_141154e20_0 *)local_30;
    if (((uint8_t)v3 & (v4 != NULL)) != 0) {
        v5 = (uint8_t)sub_1450c99a0((uint32_t)((int32_t)(v2->f0xd0_32 << 21) >> 21));
        if (v5 <= 3) {
            switch ((uint64_t)v5) {
            case 0:
                if (((v2 == NULL) | (uint8_t)sub_141154e20(v4, v2)) != 0) {
                    return;
                }
                ((struct class_1466c1a00 *)((struct class_1466c1a00 *)v2))->dtor();
                v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v7 = ((uint64_t)v2 - v6->f0x0_64) / v6->f0x8_32;
                v8 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
                v9 = v8 < 0xfffe0000 ? v8 + 0x20000 : (v7 & 0x1ffff) | 0x20000;
                v10 = v6->f0x20_64;
                v11 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
                v12 = v9 & 0x1ffff;
                v13 = v9 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v6->f0x28_64 + (v12 << 2)) = ((uint32_t)v10 & 0x1ffff) | v13;
                    v14 = atomic_cas64((uint64_t)&v6->f0x20_64, v10, ((v10 & 0xffffffff00000000) + 0x100000000) | v12);
                    v15 = v10 == v14;
                    v10 = v15 ? v10 : v14;
                    if (v15) goto L_b11;
                }
                break;
            case 1:
                if (((v2 == NULL) | (uint8_t)((int32_t (*)(FD_ANYARGS))sub_145dafbd0)(v4, v2)) != 0) {
                    return;
                }
                ((struct class_1466c1a00 *)((struct class_1466c1a00 *)v2))->dtor();
                v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v16 = ((uint64_t)v2 - v6->f0x0_64) / v6->f0x8_32;
                v17 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
                v18 = v17 < 0xfffe0000 ? v17 + 0x20000 : (v16 & 0x1ffff) | 0x20000;
                v19 = v6->f0x20_64;
                v20 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
                v21 = v18 & 0x1ffff;
                v22 = v18 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v6->f0x28_64 + (v21 << 2)) = ((uint32_t)v19 & 0x1ffff) | v22;
                    v23 = atomic_cas64((uint64_t)&v6->f0x20_64, v19, ((v19 & 0xffffffff00000000) + 0x100000000) | v21);
                    v24 = v19 == v23;
                    v19 = v24 ? v19 : v23;
                    if (v24) goto L_b11;
                }
                break;
            case 2:
                if (((v2 == NULL) | (uint8_t)((int32_t (*)(FD_ANYARGS))sub_145dafc30)(v4, v2)) != 0) {
                    return;
                }
                ((struct class_1466c1a00 *)((struct class_1466c1a00 *)v2))->dtor();
                v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v25 = ((uint64_t)v2 - v6->f0x0_64) / v6->f0x8_32;
                v26 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v25 << 2)) & 0xfffe0000) | v25;
                v27 = v26 < 0xfffe0000 ? v26 + 0x20000 : (v25 & 0x1ffff) | 0x20000;
                v28 = v6->f0x20_64;
                v29 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
                v30 = v27 & 0x1ffff;
                v31 = v27 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v6->f0x28_64 + (v30 << 2)) = ((uint32_t)v28 & 0x1ffff) | v31;
                    v32 = atomic_cas64((uint64_t)&v6->f0x20_64, v28, ((v28 & 0xffffffff00000000) + 0x100000000) | v30);
                    v33 = v28 == v32;
                    v28 = v33 ? v28 : v32;
                    if (v33) goto L_b11;
                }
                break;
            case 3:
                if (((v2 == NULL) | (uint8_t)sub_141157e30(v4, v2)) != 0) {
                    return;
                }
                ((struct class_1466c1a00 *)((struct class_1466c1a00 *)v2))->dtor();
                v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v34 = ((uint64_t)v2 - v6->f0x0_64) / v6->f0x8_32;
                v35 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v34 << 2)) & 0xfffe0000) | v34;
                v36 = v35 < 0xfffe0000 ? v35 + 0x20000 : (v34 & 0x1ffff) | 0x20000;
                v37 = v6->f0x20_64;
                v38 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
                v39 = v36 & 0x1ffff;
                v40 = v36 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v6->f0x28_64 + (v39 << 2)) = ((uint32_t)v37 & 0x1ffff) | v40;
                    v41 = atomic_cas64((uint64_t)&v6->f0x20_64, v37, ((v37 & 0xffffffff00000000) + 0x100000000) | v39);
                    v42 = v37 == v41;
                    v37 = v42 ? v37 : v41;
                    if (v42) goto L_b11;
                }
                break;
            default:
                __unreachable();
            }
        }
    }
    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)v2))->dtor();
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v43 = ((uint64_t)v2 - v6->f0x0_64) / v6->f0x8_32;
    v44 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v43 << 2)) & 0xfffe0000) | v43;
    v45 = v44 < 0xfffe0000 ? v44 + 0x20000 : (v43 & 0x1ffff) | 0x20000;
    v46 = v6->f0x20_64;
    v47 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
    v48 = v45 & 0x1ffff;
    v49 = v45 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v6->f0x28_64 + (v48 << 2)) = ((uint32_t)v46 & 0x1ffff) | v49;
        v50 = atomic_cas64((uint64_t)&v6->f0x20_64, v46, ((v46 & 0xffffffff00000000) + 0x100000000) | v48);
        v51 = v46 == v50;
        if (v46 != v50) {
            v46 = v51 ? v46 : v50;
        } else {
            break;
        }
    }
L_b11:
    if (v6->f0x18_64 != 0) {
        sub_140189080(v6, v2);
    }
    return;
}

void sub_1449ae730(struct class_1466c0cb0 *a1, struct s_1449ae730_1 *a2)
{
    struct s_1449ae730_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7;
    struct s_1449ae730_33 *v8;
    int16_t v9;
    void *v10, *v13;
    uint64_t v11, v12;
    uint64_t local_6f0;
    uint8_t local_6e8[16];
    uint128_t local_6d8;
    uint128_t local_6c8;
    uint128_t local_6b8;
    uint128_t local_6a8;
    uint8_t local_698[32];
    uint8_t local_678[112];
    uint8_t local_5f8[1160];

    v1 = (struct s_1449ae730_32 *)sub_144fe39f0(a2->f0x9c_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_1450c9980(((struct class_146628a10 *)(v1->f0x90_64)), 557) != 0) {
            return;
        }
    }
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    VCALL(a2, 142)(a2, &local_6a8, 0);
    VCALL(a2, 138)(a2, &local_6b8, 0);
    v3 = local_6a8;
    v4 = a1->f0x3ec_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v3, v3, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v3, v3, 1, 2, 4, 7), 0x3f800000));
    v7 = local_6b8;
    *(uint128_t *)local_698 = v_fmuladd32x4(v_fneg32x4(v6), v5, v7);
    *(uint128_t *)&local_698[16] = v_fmuladd32x4(v5, v6, v7);
    *(v256_u *)&local_678[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_678 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_678[32] = 0xffffffff00000000;
    *(uint16_u *)&local_678[40] = 0xffff;
    *(v256_u *)&local_678[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_678[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_678[96] = 0xffffffff00000000;
    *(uint16_u *)&local_678[104] = 0xffff;
    sub_14086ba80(((struct s_140095710_0 *)(local_5f8)));
    *(uint64_u *)&local_5f8[1144] = 0x20000c0;
    *(uint64_u *)&local_5f8[1136] = 0xa0021c4;
    *(uint64_u *)&local_5f8[1152] = 0x800c0000;
    sub_141295390(((struct s_14000c2f0_35 *)(local_5f8)), ((struct s_14002cd70_0 *)(a2->f0x38_64)));
    v8 = (struct s_1449ae730_33 *)sub_144febb80(local_5f8);
    local_6d8 = 0;
    local_6c8 = v2;
    sub_14086bb70(v8, local_698, &local_6c8, &local_6d8);
    sub_144f65500(v8, local_678, 2, 0);
    *(uint64_u *)local_6e8 = 0;
    *(ptr_u *)&local_6e8[8] = (void *)sub_1417e13b0;
    ((void (*)(FD_ANYARGS))sub_1451ae490)(local_5f8, local_6e8, 2);
    sub_1404128b0(((struct s_140095710_0 *)(local_5f8)));
    v9 = v8->f0x1a_16;
    if (v9 == 0) {
        return;
    }
    v10 = (void *)v8->f0x0_64;
    v11 = (uint32_t)v9 << 6;
    v12 = 0;
    while (*(uint32_u *)(((char *)(v10)) + v12 + 32) == 0) {
        v12 = v12 + 64;
        if (v11 == v12) {
            return;
        }
    }
    *(uint64_u *)local_6e8 = 0x3e800000016;
    *(uint8_t *)&local_6e8[8] = 0;
    v13 = (void *)sub_140379cb0(((struct s_14006aff0_33 *)(local_6e8)), (v12 & 0xffffffffffffff00) | (((a1->f0x140_8 & 2) == 0) ^ 0x47));
    local_6f0 = (uint64_t)v13;
    sub_1453e5ef0(v13, 2.0f);
    sub_1408f35f0(a2, &local_6f0);
    return;
}

uint64_t sub_1449ae980(struct class_1466c0cb0 *a1, void *a2)
{
    uint128_t v1, v3, v6, v7, v9, v11, v12, v14, v16, v18, v19, v21, v23, v24, v27, v29, v31, v33, v34,
        v36, v38, v39;
    float v2, v4, v8, v10, v13, v15, v17, v20, v22, v26, v28, v30, v32, v35, v37;
    uint64_t v5, v25;
    uint8_t local_c8[8];

    VCALL(a2, 142)(a2, local_c8, 0);
    v1 = a1->f0x380_32;
    v2 = a1->f0x384_f32;
    ((void (*)(FD_ANYARGS))sub_1449aed80)(a1->f0xd0_32,   &v3);
    v4 = *(float_u *)&local_c8[4];
    v5 = *(uint64_u *)atan2f;
    v6 = ((fn_t)v5)(v4, *(uint32_u *)local_c8);
    v7 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= v4) & 0x40c90fdb;
    v8 = as_f32((uint32_t)v7) + as_f32((uint32_t)v6);
    v9 = ((fn_t)v5)(v2, v1);
    v10 = as_f32((uint32_t)v9) + as_f32((uint32_t)~(int32_t)-(int32_t)(0.0f <= v2) & 0x40c90fdb);
    v11 = insert128(v9, as_u32(v10), 0, 32);
    v12 = (uint32_t)-(int32_t)(0.0f <= v10);
    v13 = as_f32((uint32_t)v_select32x4(v12, 0x40490fdb, 0xc0490fdb));
    v14 = fmodf(v13 + v10, 6.2831855f);
    v15 = as_f32((uint32_t)v14) - v13;
    v16 = v_select32x4(insert128(v14, (uint32_t)-(int32_t)(v15 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v14, as_u32(v15), 0, 32));
    v17 = v8 - as_f32((uint32_t)v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v10 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v10 + 3.1415927f), v11, v16), v16));
    v18 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(v17 <= 3.1415927f), 0, 32), insert128(v7, as_u32(v17), 0, 32), insert128(v7, as_u32(v17 + -6.2831855f), 0, 32));
    v19 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v18)), v18, insert128(v18, as_u32(as_f32((uint32_t)v18) + 6.2831855f), 0, 32));
    v20 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v19)), 0x40490fdb, 0xc0490fdb));
    v21 = fmodf(v20 + as_f32((uint32_t)v19), 6.2831855f);
    v22 = as_f32((uint32_t)v21) - v20;
    v23 = v_select32x4(insert128(v21, (uint32_t)-(int32_t)(v22 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v21, as_u32(v22), 0, 32));
    v24 = v_select32x4(insert128(v19, (uint32_t)-(int32_t)(as_f32((uint32_t)v19) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v19) + 3.1415927f), v19, v23), v23);
    if (as_f32((uint32_t)v3) >= f32_max_x86(as_f32((uint32_t)(v24 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v24))) {
        v25 = (__clobbered_rax & 0xffffffffffffff00) | 1;
    } else {
        v26 = v10 + -3.1415927f;
        v27 = insert128(v9, as_u32(v26), 0, 32);
        v28 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v26), 0x40490fdb, 0xc0490fdb));
        v29 = fmodf(v28 + v26, 6.2831855f);
        v30 = as_f32((uint32_t)v29) - v28;
        v31 = v_select32x4(insert128(v29, (uint32_t)-(int32_t)(v30 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v29, as_u32(v30), 0, 32));
        v32 = v8 - as_f32((uint32_t)v_select32x4(v12, v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v26 <= 3.1415927f), 0, 32), v27, v31), v31));
        v33 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(v32 <= 3.1415927f), 0, 32), insert128(v7, as_u32(v32), 0, 32), insert128(v7, as_u32(v32 + -6.2831855f), 0, 32));
        v34 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v33)), v33, insert128(v33, as_u32(as_f32((uint32_t)v33) + 6.2831855f), 0, 32));
        v35 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v34)), 0x40490fdb, 0xc0490fdb));
        v36 = fmodf(v35 + as_f32((uint32_t)v34), 6.2831855f);
        v37 = as_f32((uint32_t)v36) - v35;
        v38 = v_select32x4(insert128(v36, (uint32_t)-(int32_t)(v37 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v36, as_u32(v37), 0, 32));
        v39 = v_select32x4(insert128(v34, (uint32_t)-(int32_t)(as_f32((uint32_t)v34) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v34) + 3.1415927f), v34, v38), v38);
        v25 = (__clobbered_rax & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v3) >= f32_max_x86(as_f32((uint32_t)(v39 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v39)));
    }
    return v25;
}

int32_t sub_1449aec60(struct class_1466c0cb0 *a1, struct s_1449adfc0_1 *a2)
{
    uint64_t r8;

    if ((uint8_t)sub_1449adfc0(a1, a2, r8)   == 0) {
        return 0;
    }
    return sub_1449aec90(a1, a2, __noarg);
}

int8_t sub_1449aec90(struct class_1466c0cb0 *a1, struct s_1449aec90_1 *a2, uint64_t a3)
{
    int64_t v1;
    uint32_t v2;
    void *v3;
    uint128_t v4, v5, v6, v9, v10;
    uint8_t v7;
    float v8;
    uint128_t local_38;
    uint128_t local_28;

    VCALL(a2, 138)(a2, &local_28, (a1->f0xd0_32 & 0x1fc0000) == 0x80000);
    v1 = sub_1449ae0c0(a1->f0xd0_32, a1->f0x3c0_8);
    v2 = a1->f0x25c_32;
    v3 = (void *)a1->f0x260_64;
    if ((uint8_t)v1 == 0) {
        sub_1449ae0e0(v2, v3, &local_38);
    } else {
        sub_1449ae0e0(v2, v3, &local_38);
    }
    v4 = local_38;
    v5 = local_28;
    v6 = *(uint128_t *)(((char *)((void *)a1)) + 896);
    v7 = a2->f0xfa_8;
    if (__builtin_expect(!!(v7 > 8 || !(((uint32_t)388 >> ((uint32_t)v7 & 0x1f)) & 1)), 1)) {
        v8 = *(float_u *)(g_14a01e714 + ((uint32_t)(v7 == 1) << 4));
    } else {
        v8 = *(float_u *)&g_14a01e71c;
    }
    v9 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v5, v4), v6), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    return v8 >= as_f32((uint32_t)(v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
}

void sub_1449aed80(uint64_t a1)
{
    return;
}

struct class_1466c1120 *class_1466c1120::vf4()
{
    struct s_1449aeda0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466c1120 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (__builtin_expect(!!(v2 == v5), 0)) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1466c1120 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466c1120 *)(v10))->ctor(this->f0x38e_8, this->f0x388_32, this->f0x38f_8);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int8_t sub_1449aee60(uint32_t a1, float a2)
{
    uint128_t v1;
    bool v2;

    v1 = sub_140885620(((struct s_140001440_32 *)(sub_144eb3750(a1))), a1);
    if (0.35f > as_f32((uint32_t)v1)) {
        return 1;
    }
    if (!(0.75f > as_f32((uint32_t)v1))) {
        v2 = !(a2 > 0.99f);
    } else {
        v2 = !(a2 > 0.96f);
    }
    return !v2;
}

void sub_1449aeec0(struct class_1466c0cb0 *a1, struct s_1449aeec0_1 *a2, void *a3)
{
    uint8_t v1, v8;
    uint128_t v2, v3, v5, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint64_t v4;
    float v6, v7;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[24];

    v1 = a1->f0x3c0_8;
    if (v1 > 5) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0: case 4:
        *(uint128_t *)a3 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 528), *(uint128_u *)&a1->f0x380_32);
        break;
    case 1:
        v2 = a1->f0x384_32;
        v3 = v_shuffle32x4(v_shuffle32x4(v2, (uint128_t)a1->f0x380_32 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v2, 0, 1, 5, 4);
        ((void * (*)(FD_ANYARGS))class_1462e6510__vf70)((struct class_1462e6510 *)a2, local_78,   &v4);
        v5 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        v6 = *(float_u *)&local_78[20] - *(float_u *)&local_78[4];
        local_88 = v5;
        v7 = f32_max_x86(2.0f, v6);
        sub_144dc3790(&local_88, &local_a8);
        v8 = a2->f0xfa_8;
        v9 = v_fmuladd32x4(*(uint128_t *)&a1->f0x380_32, v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0), v_fneg32x4(local_a8));
        v10 = *(uint32_u *)(v8 == 2 ? (uint64_t)&g_14a01e718 : ((uint8_t)(((v4 & 0xffffffffffffff00) | v8) - 7) < 2 ? (uint64_t)&g_14a01e718 : (uint64_t)&g_14a01e710));
        v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
        local_98 = v5;
        v12 = v_fmuladd32x4(v11, v_fmul32x4(v3, u128(0xc0000000c0000000, 0xc0000000c0000000)), v_fneg32x4(v9));
        v13 = v_fmul32x4(v_fmul32x4(v3, u128(0x4080000040800000, 0x4080000040800000)), v11);
        sub_144dc3790(&local_98, &local_a8);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v_fmuladd32x4(*(uint128_t *)(((char *)((void *)a2)) + 80), u128(0xc0a00000c0a00000, 0xc0a00000c0a00000), local_a8), v12), v13), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v19 = rcpps(v18);
        *(uint128_t *)a3 = v_fmuladd32x4(v13, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v18) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v18, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))), v19, v19), v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v12);
        break;
    case 2: case 5:
        *(uint128_t *)a3 = v_fmuladd32x4(*(uint128_t *)&a1->f0x380_32, u128(0xc1000000c1000000, 0xc1000000c1000000), *(uint128_u *)(((char *)((void *)a1)) + 528));
        break;
    case 3:
        break;
    default:
        __unreachable();
    }
    return;
}

void sub_1449af0d0(struct class_1466c0cb0 *a1, float a2, void *a3)
{
    uint128_t v1, v3, v5, v6, v7, v8, v9;
    void *v2, *v4;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint128_t *)a3;
    v2 = ((char *)((void *)a1)) + 600;
    sub_141864b40(((struct s_140054850_0 *)(v2)));
    v3 = (uint128_t)as_u32(a2 + 4.0f);
    v4 = ((char *)((void *)a1)) + 896;
    local_58 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0)), *(uint128_u *)v4, v1);
    sub_141864a20(((struct s_140054850_0 *)(v2)), &local_58);
    v5 = (uint128_t)as_u32(a2 + 3.0f);
    local_68 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0)), *(uint128_u *)v4, v1);
    sub_141864a20(((struct s_140054850_0 *)(v2)), &local_68);
    v6 = (uint128_t)as_u32(a2);
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
    v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8), v7);
    local_78 = v_fmuladd32x4(v_fneg32x4(v9), *(uint128_t *)v4, v1);
    sub_141864a20(((struct s_140054850_0 *)(v2)), &local_78);
    local_88 = v_fmuladd32x4(v9, *(uint128_u *)v4, v1);
    sub_141864a20(((struct s_140054850_0 *)(v2)), &local_88);
    local_98 = v_fmuladd32x4(v7, *(uint128_u *)v4, v1);
    sub_141864a20(((struct s_140054850_0 *)(v2)), &local_98);
    sub_1410077b0(((struct s_140054850_0 *)(v2))); return;
}

int32_t sub_1449af200(struct class_1466c0cb0 *a1, struct s_1449af200_1 *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v8, *v10;
    struct s_1449af200_32 *v2;
    uint32_t v3, v5, v6, v7, v9, v20, v23;
    struct s_1449af200_33 *v4;
    uint128_t v11, v12, v13, v14, v15, v16, v18, v19, v21, v22, v24, v25, v26, v27;
    uint64_t v17;
    uint32_t local_31c;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint8_t local_2e8[16];
    uint8_t local_2d8[16];
    uint8_t local_2c8[16];
    uint8_t local_2b8[64];
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[96];

    v1 = (void *)a5;
    *(uint128_t *)a3 = 0;
    *(uint128_t *)a4 = 0;
    *(uint128_t *)v1 = 0;
    v2 = (struct s_1449af200_32 *)sub_144eb34d0(a2->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return 0;
    }
    v3 = v2->f0x118_32;
    if (__builtin_expect(!!(v3 == 0x1ffff), 1)) {
        return 0;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a1e8388));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((v3 ^ v6) > 0x1ffff || (v7 = v4->f0x30_32, (v6 & v7) != v7)) {
        return 0;
    }
    v8 = (void *)v4->f0x0_64;
    if (v8 == NULL) {
        return 0;
    }
    v9 = a1->f0x3ec_32;
    v10 = ((char *)(v8)) + v5 * v4->f0x8_32;
    local_31c = v9;
    sub_141863920(v9, a2, ((struct s_141863920_2 *)(local_f8)), &local_31c, 0);
    v12 = *(uint128_t *)&local_f8[48];
    v11 = *(uint128_t *)&local_f8[32];
    v13 = *(uint128_t *)&local_f8[64];
    v14 = *(uint128_t *)&local_f8[80];
    sub_144dc8a90(((char *)(v10)) + 80, local_2b8, 1.0f);
    v15 = *(uint128_t *)local_2b8;
    v16 = *(uint128_t *)&local_2b8[16];
    local_128 = v12;
    local_138 = v11;
    local_108 = v16;
    local_118 = v15;
    if (__builtin_expect(!!((uint8_t)sub_1452231b0(&local_2f8, local_2c8, &local_138, &local_128, ((uint64_t)(&local_118)), ((uint64_t)(&local_108))) != 0), 0)) {
        *(uint128_t *)a3 = v_fmuladd32x4(v_fsub32x4(v12, v11), local_2f8, v11);
        v17 = ((uint64_t)local_2b8 & 0xffffffffffffff00) | 1;
    } else {
        v18 = *(uint128_t *)&local_2b8[32];
        v19 = *(uint128_t *)&local_2b8[48];
        local_168 = v12;
        local_178 = v11;
        local_148 = v19;
        local_158 = v18;
        if ((uint8_t)sub_1452231b0(&local_2f8, local_2c8, &local_178, &local_168, ((uint64_t)(&local_158)), ((uint64_t)(&local_148))) == 0) {
            v17 = 0;
        } else {
            *(uint128_t *)a3 = v_fmuladd32x4(v_fsub32x4(v12, v11), local_2f8, v11);
            v17 = ((uint64_t)local_2b8 & 0xffffffffffffff00) | 1;
        }
    }
    local_188 = v16;
    local_198 = v15;
    local_1a8 = v14;
    local_1b8 = v13;
    if (__builtin_expect(!!((uint8_t)sub_1452231b0(&local_308, local_2d8, &local_1b8, &local_1a8, ((uint64_t)(&local_198)), ((uint64_t)(&local_188))) != 0), 0)) {
        *(uint128_t *)a4 = v_fmuladd32x4(v_fsub32x4(v14, v13), local_308, v13);
        v20 = 1;
    } else {
        v21 = *(uint128_t *)&local_2b8[32];
        v22 = *(uint128_t *)&local_2b8[48];
        local_1e8 = v14;
        local_1f8 = v13;
        local_1c8 = v22;
        local_1d8 = v21;
        if ((uint8_t)sub_1452231b0(&local_308, local_2d8, &local_1f8, &local_1e8, ((uint64_t)(&local_1d8)), ((uint64_t)(&local_1c8))) == 0) {
            v20 = 0;
        } else {
            *(uint128_t *)a4 = v_fmuladd32x4(v_fsub32x4(v14, v13), local_308, v13);
            v20 = 1;
        }
    }
    if (!(*(float_u *)(((char *)(v10)) + 208) * 0.5f > as_f32(local_31c))) {
        v23 = 0;
    } else {
        local_208 = v16;
        local_218 = v15;
        v24 = v_fmul32x4(v_fadd32x4(v12, v11), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v25 = v_fmul32x4(v_fadd32x4(v14, v13), u128(0x3f0000003f000000, 0x3f0000003f000000));
        local_228 = v25;
        local_238 = v24;
        if ((uint8_t)sub_1452231b0(&local_318, local_2e8, &local_238, &local_228, ((uint64_t)(&local_218)), ((uint64_t)(&local_208))) == 0) {
            v26 = *(uint128_t *)&local_2b8[32];
            v27 = *(uint128_t *)&local_2b8[48];
            local_268 = v25;
            local_278 = v24;
            local_248 = v27;
            local_258 = v26;
            if ((uint8_t)sub_1452231b0(&local_318, local_2e8, &local_278, &local_268, ((uint64_t)(&local_258)), ((uint64_t)(&local_248))) == 0) {
                v23 = 0;
                return (v17 & 0xffffffffffffff00) | ((uint8_t)v17 | (uint8_t)(v23 | v20));
            }
        }
        *(uint128_t *)v1 = v_fmuladd32x4(v_fsub32x4(v25, v24), local_318, v24);
        v23 = 1;
    }
    return (v17 & 0xffffffffffffff00) | ((uint8_t)v17 | (uint8_t)(v23 | v20));
}

void sub_1449af630(struct class_1466c0cb0 *a1, void *a2, struct s_1449af630_2 *a3)
{
    uint128_t v1, v2, v3, v4, v6, v7, v9, v11, v12, v13, v14;
    void *v5, *v10;
    float v8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint128_t *)(((char *)((void *)a3)) + 224);
    v2 = *(uint128_t *)(((char *)((void *)a3)) + 240);
    v3 = a3->f0xd4_32;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    VCALL(a2, 142)(a2, &local_78, ((uint32_t)a1->f0x27a_16 & 4) >> 2);
    v5 = ((char *)((void *)a1)) + 600;
    v6 = v_shuffle32x4(v_fmul32x4(v1, local_78), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))), 7.142858f, -6.142858f);
    v9 = v_select32x4(insert128(0x40e4924b, (uint32_t)-(int32_t)(v8 < 0.0f), 0, 32), u128(0x40e0000040e00000, 0x40e0000040e00000), insert128(0x3f800000, as_u32(f32_fma(-3.0f, f32_min_x86(1.0f, v8), 7.0f)), 0, 32));
    sub_141864b40(((struct s_140054850_0 *)(v5)));
    v10 = ((char *)((void *)a1)) + 896;
    local_88 = v_fmuladd32x4(*(uint128_t *)v10, v4, v2);
    sub_141864a20(((struct s_140054850_0 *)(v5)), &local_88);
    v11 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
    v12 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v11), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v11, v11), v4);
    local_98 = v_fmuladd32x4(v12, *(uint128_t *)v10, v2);
    sub_141864a20(((struct s_140054850_0 *)(v5)), &local_98);
    local_a8 = v_fmuladd32x4(v_fneg32x4(v12), *(uint128_u *)v10, v2);
    sub_141864a20(((struct s_140054850_0 *)(v5)), &local_a8);
    v13 = (uint128_t)as_u32(3.0f + as_f32((uint32_t)v4));
    local_b8 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0)), *(uint128_u *)v10, v2);
    sub_141864a20(((struct s_140054850_0 *)(v5)), &local_b8);
    v14 = (uint128_t)as_u32(as_f32((uint32_t)v9) + as_f32((uint32_t)v4));
    local_c8 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0)), *(uint128_u *)v10, v2);
    sub_141864a20(((struct s_140054850_0 *)(v5)), &local_c8);
    sub_1410077b0(((struct s_140054850_0 *)(v5)));
    return;
}

int8_t sub_1449af820(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;

    v1 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a1);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v1, *(uint128_u *)a3), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5)), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    return (v_fcmp_uge32x4(u128(0x3e2e147b3e2e147b, 0x3e2e147b3e2e147b), v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

uint64_t sub_1449af890(struct class_1466c0cb0 *a1)
{
    struct s_1449af890_32 *v1;
    uint64_t v2;

    v1 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_14a1e8388));
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = ((uint64_t)(sub_141272b70(4, ((void *)(a1->f0x10_64)))));
        if (v2 != 0) {
            a1->f0x279_8 = 1;
            return v2;
        }
    }
    return 0;
}

int8_t sub_1449af8d0(void *a1, void *a2)
{
    *(uint8_t *)a2 = *(uint8_t *)(((char *)(a1)) + 76);
    return *(uint8_t *)(((char *)(a1)) + 77);
}

int32_t sub_1449af8e0(struct class_1466c0cb0 *a1, struct s_1449af8e0_1 *a2)
{
    void *v1, *v10, *v13;
    uint128_t v2, v3, v12, v14, v15;
    struct s_1449af8e0_32 *v4;
    uint32_t v5, v7, v8, v9, v17;
    struct s_1449af8e0_33 *v6;
    uint64_t v11;
    float v16;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    VCALL(a2, 142)(a2, &local_38, 0);
    v1 = ((char *)((void *)a1)) + 896;
    v2 = v_shuffle32x4(v_fmul32x4(local_38, *(uint128_u *)v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x3f34fdf43f34fdf4, 0x3f34fdf43f34fdf4), v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return 0;
    }
    v4 = (struct s_1449af8e0_32 *)sub_144eb34d0(a2->f0x9c_32);
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return 0;
    }
    v5 = v4->f0x118_32;
    if (v5 == 0x1ffff) {
        return 0;
    }
    v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a1e8388));
    v7 = v5 & 0x1ffff;
    v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
    if ((v5 ^ v8) <= 0x1ffff && (v9 = v6->f0x30_32, (v8 & v9) == v9)) {
        v10 = (void *)v6->f0x0_64;
        if (v10 != NULL) {
            v11 = v7 * v6->f0x8_32;
            local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_68, &local_48);
            v12 = local_48;
            local_58 = *(uint128_t *)v1;
            v13 = ((char *)(v10)) + v11;
            v14 = *(uint128_t *)(((char *)(v13)) + 240);
            local_88 = v12;
            local_78 = v14;
            v15 = sub_140ce7420(&local_78, &local_58, &local_88, 0);
            v16 = *(float_u *)(((char *)(v13)) + 208);
            v17 = (v11 & 0xffffffffffffff00) | 1;
            if (v16 + v16 > as_f32((uint32_t)v15)) {
                return v17;
            }
        }
    }
    return 0;
}

int8_t sub_1449afa20(struct s_1449afa20_0 *a1, uint32_t a2, struct s_1449afa20_2 *a3)
{
    uint8_t v1, v4;
    void *v2;
    uint64_t v3;

    if (((a3 == NULL) | (a1 == NULL)) != 0) {
        v1 = 0;
    } else {
        v2 = (void *)sub_144eb3550(a1->f0x9c_32);
        if (v2 == NULL) {
            v3 = (uint64_t)v2;
            v4 = __clobbered_rcx;
        } else {
            v3 = sub_1408f0f60(((char *)(v2)) + 128, 23, a3->f0x9c_32 == a2 ? (uint32_t)3000 : 5000);
            v4 = v3;
        }
        v1 = (v2 != NULL) & v4;
    }
    return v1;
}

int8_t sub_1449afa90(struct s_1449afa90_0 *a1, uint32_t a2, void *a3)
{
    struct s_1449afa90_32 *v1;
    uint32_t v2;
    struct s_1449afa90_33 *v3;

    v1 = (struct s_1449afa90_32 *)sub_144eb3780(a2);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x41_8 == 0) {
        return 0;
    }
    if ((uint8_t)sub_144eb5740(a1->f0xd0_16, a1->f0xd8_16) == 0) {
        return 0;
    }
    v2 = (int16_t)a1->f0x1e8_16;
    for (;;) {
        if ((int32_t)v2 >= (int32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 208)))) break;
        v3 = (struct s_1449afa90_33 *)sub_144eb7050(((char *)((void *)a1)) + 208, v2);
        if (v3 != NULL && (v3->f0x32_8 & 0x40) != 0) {
            *(uint32_u *)a3 = v2;
            return 1;
        }
        v2 = v2 + 1;
    }
    return 0;
}

struct class_1466c7710 *class_1466c7710::vf1()
{
    struct class_1466c7710 *v1;

    v1 = (struct class_1466c7710 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1466c7710_vtbl *)((void *)&g_1466c7710));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0x10_32 = 663;
        v1->f0xb0_32 = this->f0xb0_32;
    }
    return v1;
}

int32_t sub_1449afb70(struct class_1466be710 *a1, struct s_1449afb70_1 *a2, uint32_t a3)
{
    uint64_t rsi;
    uint8_t v1, v5;
    struct s_1449afb70_32 *v2;
    uint64_t v3, v4;
    uint128_t v6, v7, v8, v9, v10, v11;
    uint32_t v12;
    uint128_t local_68;
    uint64_t local_58;

    v1 = a3;
    v2 = (struct s_1449afb70_32 *)sub_144e24670(a2->f0x9c_32);
    if (v2 != NULL) {
        if ((uint8_t)sub_144eb5740(v2->f0x5d0_16, v2->f0x5d8_16) == 0) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & v1);
        }
        v4 = sub_145229d80(((struct s_14000e2a0_36 *)(((char *)((void *)v2)) + 1488)));
        if (v4 == 0) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & v1);
        }
        v3 = (rsi & 0xffffffffffffff00) | 1;
        if (*(uint8_t *)(v4 + 46) == 0 || (*(uint8_t *)(v4 + 12) & 0x10) != 0) {
            v1 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & v1);
        }
        v5 = (uint8_t)a3 ^ 1;
        VCALL(a2, 142)(a2, &local_58, v5);
        VCALL(a2, 137)(a2, &local_68, v5);
        v6 = v_fsub32x4(*(uint128_u *)v4, local_68);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = rsqrtps(v9);
        v11 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v9), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6), 0x3f800000), (uint128_t)local_58);
        if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > 0.5f)), 0)) {
            v12 = *(uint32_u *)&g_14abbef40;
            v1 = 1;
            if (v12 <= a1->f0x374_32 + 2000) {
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & v1);
            }
            if ((uint8_t)sub_141a544b0(a2, ((struct s_14000e2a0_36 *)(((char *)((void *)v2)) + 1488)), 3.4028235e38f) == 0) {
                a1->f0x374_32 = v12;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & v1);
            }
        }
        v1 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & v1);
    }
    return 0;
}

void sub_1449afd00(struct class_1466beb80 *a1, struct s_1449afd00_1 *a2)
{
    struct s_1449afd00_32 *v1;

    v1 = (struct s_1449afd00_32 *)sub_144eb34d0(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if (a1->f0x2ac_8 == 1) {
        sub_141740300(((struct s_1402f2cc0_37 *)(((char *)((void *)a1)) + 592)));
    }
    if ((v1->f0x10_8 & 2) != 0) {
        sub_145e88a10(a1, a2); return;
    }
    return;
}

uint64_t sub_1449afd60(struct class_1466beb80 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x488_32;
    if (__builtin_expect(!!(v1 != 4 || a1->f0x3f8_32 != 9), 0)) {
        if (v1 != 8) {
            return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140e01f30)(a1, 1)));
        }
        v2 = 2;
    } else {
        *(uint128_t *)(((char *)((void *)a1)) + 880) = 0;
        v2 = 8;
    }
    sub_140e01f30(a1, v2);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_141740300)(((struct s_1402f2cc0_37 *)(((char *)((void *)a1)) + 592)))));
}

int8_t sub_1449afdd0(struct s_1449afdd0_0 *a1)
{
    if (a1 != NULL) {
        if (a1->f0x20_32 != 3 && a1->f0x48_32 != 3) {
            return a1->f0x70_32 != 3;
        }
    }
    return 0;
}

int8_t sub_1449afdf0(struct s_1449afdf0_0 *a1)
{
    if (a1 == NULL) {
        return 1;
    }
    if (a1->f0x20_32 != 4) {
        return 0;
    }
    if (a1->f0x1e_16 != 0 && a1->f0x48_32 == 4 && a1->f0x46_16 != 0 && a1->f0x70_32 == 4) {
        return a1->f0x6e_16 != 0;
    }
    return 0;
}

void sub_1449afe30(struct class_1466beb80 *a1, struct s_1449afe30_1 *a2)
{
    struct s_1449afe30_32 *v1;
    void *v2, *v3, *v4, *v18, *v21, *v22, *v26, *v27, *v31, *v32, *v33, *v40, *v42;
    uint8_t v5;
    uint32_t v6;
    uint64_t v7, v15, v16, v17, v23, v24, v25, v29, v34, v35, v36, v38, v43;
    v256_t v8, v9, v10, v11, v12, v13;
    uint128_t v14, v19, v20;
    struct s_144f65500_0 *v28;
    int64_t v30;
    uint16_t v37;
    struct s_1449afe30_35 *v39, *v41;
    uint128_t local_e28;
    uint128_t local_e18;
    uint128_t local_e08;
    uint128_t local_df8;
    uint8_t local_de8[40];
    uint8_t local_dc0[1133];
    uint8_t local_948[400];
    uint8_t local_7b8[572];
    uint8_t local_578[40];
    uint8_t local_550[1224];

    if (a1->f0x388_64 == 0) {
        v1 = (struct s_1449afe30_32 *)sub_144f97130(128);
        if (v1 == NULL) {
            v2 = NULL;
        } else {
            v2 = ((char *)((void *)v1)) + 8;
            v3 = ((char *)((void *)v1)) + 48;
            v1->f0x0_64 = 3;
            v1->f0x18_64 = 0;
            v4 = ((char *)((void *)v1)) + 88;
            v5 = *(uint8_t *)&g_14abc3b78;
            *(uint128_u *)v2 = 0;
            v1->f0x20_32 = 0xffffffff;
            if (v5 == 0) {
                v1->f0x24_64 = 1;
                v1->f0x2c_8 = 0;
            } else {
                v1->f0x2c_8 = 0;
                v1->f0x24_64 = 1;
            }
            v1->f0x40_64 = 0;
            *(uint128_u *)v3 = 0;
            v1->f0x48_64 = 0x1ffffffff;
            v1->f0x50_32 = 0;
            v1->f0x54_8 = 0;
            v1->f0x68_64 = 0;
            *(uint128_u *)v4 = 0;
            v1->f0x70_64 = 0x1ffffffff;
            v1->f0x78_32 = 0;
            v1->f0x7c_8 = 0;
        }
        a1->f0x388_64 = (uint64_t)v2;
    }
    *(uint32_u *)&local_948[368] = 0;
    *(uint128_u *)&local_948[376] = 0;
    *(ptr_u *)&local_948[392] = local_7b8;
    *(uint32_u *)&local_948[384] = 6;
    *(uint64_u *)&local_7b8[48] = 128;
    *(uint32_u *)&local_7b8[568] = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_578)));
    if (*(uint8_t *)(*(uint64_u *)local_578 + 30) != 3) {
        memcpy(local_de8, local_578, 1264);
    } else {
        v6 = *(uint32_u *)&local_578[36];
        *(v256_u *)local_de8 = *(v256_u *)local_578;
        *(uint64_u *)&local_de8[32] = 256;
        if (v6 != 0) {
            v7 = (uint64_t)v6 << 2;
            if (v6 >= 257) {
                *(uint32_u *)&local_de8[32] = v6;
            }
            memcpy(local_dc0, local_550, v7);
            *(uint32_u *)&local_de8[36] = v6;
        }
        v8 = *(v256_u *)&local_550[1024];
        v9 = *(v256_u *)&local_550[1101];
        v10 = *(v256_u *)&local_550[1088];
        *(v256_u *)&local_dc0[1056] = *(v256_u *)&local_550[1056];
        v11 = *(v256_u *)&local_550[1144];
        *(v256_u *)&local_dc0[1101] = v9;
        *(v256_u *)&local_dc0[1088] = v10;
        *(v256_u *)&local_dc0[1024] = v8;
        v12 = *(v256_u *)&local_550[1176];
        *(v256_u *)local_948 = v11;
        v13 = *(v256_u *)&local_550[1192];
        *(v256_u *)&local_948[32] = v12;
        *(v256_u *)&local_948[48] = v13;
    }
    *(ptr_u *)local_de8 = local_948;
    *(uint64_u *)&local_dc0[1096] = 8192;
    sub_140acd4e0(((struct s_140acd4e0_0 *)(local_de8)), ((struct s_14002cd70_0 *)(a2->f0x38_64)));
    local_df8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_df8, local_578);
    VCALL(a2, 143)(a2, &local_e28, 0);
    v14 = *(uint128_t *)local_578;
    v15 = 0;
    for (;;) {
        v16 = v15 * 40;
        v17 = a1->f0x388_64 + v16;
        v18 = (void *)(v17 + 32);
        if (*(uint32_u *)v18 == 3) break;
        if ((uint32_t)v15 == 2) {
            v19 = u128(0x40400000, 0x0);
        } else if ((uint32_t)v15 != 1) {
            v19 = v_fmul32x4(u128(0xc0000000c0000000, 0xc0000000c0000000), local_e28);
        } else {
            v20 = local_e28;
            v19 = v_fadd32x4(v20, v20);
        }
        sub_144e71130(*(uint32_u *)(v17 + 24));
        *(uint16_u *)(v17 + 30) = 0;
        *(uint32_u *)v18 = 0;
        v21 = *(ptr_u *)v17;
        if (v21 != NULL) {
            v22 = (void *)(v17 + 28);
            memset(v21, 0, (uint32_t)*(uint16_u *)v22 << 6);
            if (*(uint16_u *)v22 != 0) {
                v23 = 0;
                v24 = 42;
                do {
                    v23 = v23 + 1;
                    v25 = *(uint64_u *)v17 + v24;
                    *(uint64_u *)(v25 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v25 = 0;
                    *(uint16_u *)(v25 - 2) = 0xffff;
                    v24 = v24 + 64;
                } while (v23 < *(uint16_u *)v22);
            }
        }
        v26 = (void *)a1->f0x388_64;
        v27 = ((char *)(v26)) + v16;
        *(ptr_u *)&local_948[376] = v27;
        if (v26 == NULL) {
            v28 = ((struct class_146208640 *)(*(ptr_u *)local_de8));
            v29 = 0;
            v30 = 0;
        } else {
            v31 = ((char *)(v27)) + 32;
            if (*(uint32_u *)v31 == 3) {
                sub_144e71130(*(uint32_u *)(((char *)(v27)) + 24));
                *(uint16_u *)(((char *)(v27)) + 30) = 0;
                *(uint32_u *)v31 = 0;
                v32 = *(ptr_u *)v27;
                if (v32 == NULL) goto L_b37;
                v33 = ((char *)(v27)) + 28;
                memset(v32, 0, (uint32_t)*(uint16_u *)v33 << 6);
                if (*(uint16_u *)v33 != 0) {
                    v34 = 0;
                    v35 = 42;
                    do {
                        v34 = v34 + 1;
                        v36 = *(uint64_u *)v27 + v35;
                        *(uint64_u *)(v36 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v36 = 0;
                        *(uint16_u *)(v36 - 2) = 0xffff;
                        v35 = v35 + 64;
                    } while (v34 < *(uint16_u *)v33);
                }
            }
            v29 = *(uint64_u *)v27;
            if (v29 == 0) {
            L_b37:
                sub_144ec6720();
                v37 = *(uint16_u *)(((char *)(v27)) + 28);
                v38 = (uint32_t)v37 << 6;
                v39 = (struct s_1449afe30_35 *)sub_144f97130(v38);
                if (__builtin_expect(!!(v37 != 0 && v39 != NULL), 1)) {
                    v40 = ((char *)((void *)v39)) + v38;
                    v41 = v39;
                    do {
                        *(v256_u *)(((char *)((void *)v41)) + 16) = v256(0, 0, 0, 0);
                        *(v256_u *)v41 = v256(0, 0, 0, 0);
                        v41->f0x20_64 = 0xffffffff00000000;
                        v41->f0x28_16 = 0xffff;
                        v41 = ((struct s_1400dd220_37 *)(((char *)((void *)v41)) + 64));
                    } while (v41 != v40);
                }
                *(ptr_u *)v27 = v39;
                sub_144ec6670();
                *(uint8_t *)(((char *)(v27)) + 36) = 1;
                v29 = *(uint64_u *)v27;
            }
            v28 = ((struct class_146208640 *)(*(ptr_u *)local_de8));
            v30 = *(uint16_u *)(((char *)(v27)) + 28);
        }
        sub_144f65500(v28, ((void *)(v29)), v30, 0);
        *(ptr_u *)(*(uint64_u *)local_de8 + 16) = v27;
        v42 = (void *)sub_144febb80(local_de8);
        local_e18 = v_fadd32x4(v19, v14);
        local_e08 = v14;
        ((void (*)(FD_ANYARGS))sub_1451ae4b0)(v42, &local_e08, &local_e18, 0);
        sub_1400d0610(((struct s_140095710_0 *)(local_de8)), 1);
        if (v15 == 2) break;
        v15 = v15 + 1;
    }
    *(uint64_u *)&local_7b8[48] = 128;
    *(uint32_u *)&local_948[388] = 0;
    v43 = *(uint64_u *)&local_948[392];
    if (__builtin_expect(!!((uint64_t)local_7b8 != v43 && v43 != 0), 0)) {
        sub_144d9c130(v43);
    }
    *(uint32_u *)&local_948[384] = 6;
    *(uint64_u *)&local_948[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_de8)));
    return;
}
