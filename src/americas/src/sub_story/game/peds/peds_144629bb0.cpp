#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144629bb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/peds/peds_140263e20.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/scene/scene_1403311a0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_1404b24e0.h"
#include "americas/src/sub_story/game/audio/audio_140561680.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/control/control_1406b0760.h"
#include "americas/src/sub_story/game/weapons/weapons_14085fee0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/stats/stats_140a28be0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/camera/camera_140f0a680.h"
#include "americas/src/sub_story/game/system/system_140f9db70.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eb010.h"
#include "americas/src/sub_story/game/streaming/streaming_14112f8b0.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/audio/audio_1411ba140.h"
#include "americas/src/sub_story/game/peds/peds_141223540.h"
#include "americas/src/sub_story/game/scene/scene_141286820.h"
#include "americas/src/sub_story/game/network/network_1412dd070.h"
#include "americas/src/sub_story/game/audio/audio_1413c3120.h"
#include "americas/src/sub_story/game/audio/audio_141436dc0.h"
#include "americas/src/sub_story/game/animation/animation_14147c620.h"
#include "americas/src/sub_story/game/audio/audio_141664fc0.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/peds/peds_141934090.h"
#include "americas/src/sub_story/game/system/system_141941d10.h"
#include "americas/src/sub_story/game/renderer/renderer_141987590.h"
#include "americas/src/sub_story/game/animation/animation_141ada500.h"
#include "americas/src/sub_story/game/streaming/streaming_141ceb440.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1c110.h"
#include "americas/src/sub_story/game/weapons/weapons_142106900.h"
#include "americas/src/sub_story/game/camera/camera_142144e00.h"
#include "americas/src/sub_story/game/peds/peds_142645a40.h"
#include "americas/src/sub_story/game/weapons/weapons_1426466c0.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/camera/camera_142bcbeb0.h"
#include "americas/src/sub_story/game/animation/animation_1431ad220.h"
#include "americas/src/sub_story/game/physics/physics_143ba6b30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14433db50.h"
#include "americas/src/sub_story/game/audio/audio_14461b510.h"
#include "americas/src/sub_story/game/audio/audio_144621d10.h"
#include "americas/src/sub_story/game/audio/audio_144624d30.h"
#include "americas/src/sub_story/game/audio/audio_144625570.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/audio/audio_144e589b0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/audio/audio_144ee9de0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/audio/audio_1451e6420.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/physics/physics_145450f20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1466564f0 *class_1466564f0::ctor(struct s_14001b020_1 *a2)
{
    uint64_t v1, v2;

    ((struct class_146651560 *)((struct class_146651560 *)this))->ctor(a2);
    this->vt = ((struct class_1466564f0_vtbl *)((void *)&g_1466564f0));
    *(uint128_t *)(((char *)((void *)this)) + 1680) = 0;
    this->f0x6a0_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x131;
    if ((*(uint8_t *)&g_14a955036 & 2) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955030, 0x2000000000000);
    }
    if ((*(uint64_u *)&g_14a9550b0 & 0x2000000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b0, 0x2000000000000);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}

struct class_146657680 *class_146657680::ctor(struct s_14001b020_1 *a2)
{
    uint64_t v1, v2;

    ((struct class_146651560 *)((struct class_146651560 *)this))->ctor(a2);
    this->vt = ((struct class_146657680_vtbl *)((void *)&g_146657680));
    *(uint128_t *)(((char *)((void *)this)) + 1680) = 0;
    this->f0x6a0_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x138;
    if ((*(uint8_t *)&g_14a955037 & 1) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955030, 0x100000000000000);
    }
    if ((*(uint64_u *)&g_14a9550b0 & 0x100000000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b0, 0x100000000000000);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}

struct class_146658920 *class_146658920::ctor(struct s_14001b020_1 *a2)
{
    uint64_t v1, v2;

    ((struct class_146651560 *)((struct class_146651560 *)this))->ctor(a2);
    this->vt = ((struct class_146658920_vtbl *)((void *)&g_146658920));
    *(uint128_t *)(((char *)((void *)this)) + 1680) = 0;
    this->f0x6a0_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1704) = 0;
    this->f0x6b8_64 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x13c;
    if ((*(uint8_t *)&g_14a955037 & 0x10) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955030, 0x1000000000000000);
    }
    if ((*(uint64_u *)&g_14a9550b0 & 0x1000000000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b0, 0x1000000000000000);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}

struct class_146657ca0 *class_146657ca0::ctor(struct s_14001b020_1 *a2)
{
    uint64_t v1, v2;

    ((struct class_146651560 *)((struct class_146651560 *)this))->ctor(a2);
    this->vt = ((struct class_146657ca0_vtbl *)((void *)&g_146657ca0));
    this->f0x6a8_32 = 0;
    this->f0x6ac_8 = 0;
    this->f0x6a0_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1680) = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x12d;
    if ((*(uint8_t *)&g_14a955035 & 0x20) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955030, 0x200000000000);
    }
    if ((*(uint64_u *)&g_14a9550b0 & 0x200000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b0, 0x200000000000);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}

struct class_146657ca0 *class_146657ca0::vf4()
{
    struct s_144629e10_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146657ca0 *v10;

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
            v10 = ((struct class_146657ca0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146657ca0 *)(v10))->ctor_2(this);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int8_t class_146657ca0::vf165()
{
    return this->f0x6ac_8;
}

int8_t class_146657ca0__vf179(uint64_t a1, uint32_t a2)
{
    return a2 == 16;
}

void class_146657ca0::vf185()
{
    struct s_14112fc80_0 *v1;
    uint32_t local_14;

    v1 = (struct s_14112fc80_0 *)this->f0x378_64;
    if (v1 != NULL) {
        sub_14112fc80(v1, &local_14, 0x1799b9b1);
        if (local_14 == 0xcdd95bc1) {
            this->f0x6ac_8 = 1;
        }
    }
    return;
}

int32_t class_146657ca0::vf188(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 >= 0) {
        if (!(a2 == 1)) {
            if (a2 != 0) {
                return 1;
            }
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_14461cf90(((struct class_146651560 *)(this)));
            } else {
                if (a3 != 0) {
                    return 0;
                }
                sub_144629f90(this);
            }
        } else {
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_14462a120(this);
            } else {
                if (a3 != 0) {
                    return 0;
                }
                sub_144629fb0(this);
            }
        }
        return 0;
    }
    if (__builtin_expect(!!((a3 & 0xfffffffd) != 0), 1)) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

void sub_144629f90(struct class_146657ca0 *a1)
{
    sub_1408e2260(((char *)((void *)a1)) + 808, ((void *)(&g_1466594bc))); return;
}

void sub_144629fb0(struct class_146657ca0 *a1)
{
    uint32_t v1;
    struct class_1463ce850 *v2;
    struct s_14003bdc0_3 *v3;
    struct class_1463ce850 *v4;
    uint8_t local_1b8[204];
    uint64_t local_e8;

    a1->f0x6ac_8 = 0;
    *(uint8_t *)&local_1b8[32] = 0;
    *(ptr_u *)&local_1b8[40] = (void *)&g_146659790;
    *(uint16_u *)&local_1b8[48] = 0;
    *(uint128_u *)&local_1b8[52] = 0;
    *(uint64_u *)&local_1b8[68] = 0xffffffff00000000;
    *(uint16_u *)&local_1b8[76] = 0;
    *(ptr_u *)&local_1b8[80] = (void *)&g_146659790;
    *(uint16_u *)&local_1b8[88] = 0;
    *(uint128_u *)&local_1b8[92] = 0;
    *(uint64_u *)&local_1b8[108] = 0xffffffff00000000;
    *(uint16_u *)&local_1b8[116] = 0;
    *(ptr_u *)&local_1b8[120] = (void *)&g_146659790;
    *(uint16_u *)&local_1b8[128] = 0;
    *(uint64_u *)&local_1b8[148] = 0xffffffff00000000;
    *(uint128_u *)&local_1b8[132] = 0;
    *(uint16_u *)&local_1b8[156] = 0;
    *(ptr_u *)&local_1b8[160] = (void *)&g_146659790;
    *(uint16_u *)&local_1b8[168] = 0;
    *(uint32_u *)&local_1b8[188] = 0;
    *(uint128_u *)&local_1b8[172] = 0;
    *(uint32_u *)&local_1b8[192] = 0xffffffff;
    *(uint16_u *)&local_1b8[196] = 0;
    *(ptr_u *)local_1b8 = (void *)&g_14665a2d0;
    *(uint32_u *)&local_1b8[200] = 0;
    sub_142645a40(((struct s_14036c0e0_0 *)(&local_e8)));
    if ((uint8_t)sub_14462a230(*(uint32_u *)(a1->f0x10_64 + 156), ((struct class_14665a2d0 *)(local_1b8))) == 0) {
        return;
    }
    v1 = *(uint32_u *)&local_1b8[200];
    a1->f0x6a8_32 = v1;
    v2 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v3 = (struct s_14003bdc0_3 *)v2->vt->vf9(v2, 0x1277cf54, v1);
    if (v3 == NULL) {
        v4 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
        v3 = (struct s_14003bdc0_3 *)v4->vt->vf9(v4, 0x1277cf54, 0xe4df46d5);
    }
    sub_1411b3710(((struct class_14633aab0 *)(a1->f0x378_64)), 0x8f052221, v3);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(&local_e8, 3))(&local_e8)   != 0) {
        VCALL(&local_e8, 0)(&local_e8, ((char *)((void *)a1)) + 808);
    }
    sub_14462a280(*(uint32_u *)(a1->f0x10_64 + 156));
    return;
}

void sub_14462a120(struct class_146657ca0 *a1)
{
    uint8_t local_1a8[204];
    uint8_t local_d8[208];

    *(uint8_t *)&local_1a8[32] = 0;
    *(ptr_u *)&local_1a8[40] = (void *)&g_146659790;
    *(uint16_u *)&local_1a8[48] = 0;
    *(uint128_u *)&local_1a8[52] = 0;
    *(uint64_u *)&local_1a8[68] = 0xffffffff00000000;
    *(uint16_u *)&local_1a8[76] = 0;
    *(ptr_u *)&local_1a8[80] = (void *)&g_146659790;
    *(uint16_u *)&local_1a8[88] = 0;
    *(uint128_u *)&local_1a8[92] = 0;
    *(uint64_u *)&local_1a8[108] = 0xffffffff00000000;
    *(uint16_u *)&local_1a8[116] = 0;
    *(ptr_u *)&local_1a8[120] = (void *)&g_146659790;
    *(uint16_u *)&local_1a8[128] = 0;
    *(uint64_u *)&local_1a8[148] = 0xffffffff00000000;
    *(uint128_u *)&local_1a8[132] = 0;
    *(uint16_u *)&local_1a8[156] = 0;
    *(ptr_u *)&local_1a8[160] = (void *)&g_146659790;
    *(uint16_u *)&local_1a8[168] = 0;
    *(uint32_u *)&local_1a8[188] = 0;
    *(uint128_u *)&local_1a8[172] = 0;
    *(uint32_u *)&local_1a8[192] = 0xffffffff;
    *(uint16_u *)&local_1a8[196] = 0;
    *(ptr_u *)local_1a8 = (void *)&g_14665a2d0;
    *(uint32_u *)&local_1a8[200] = 0;
    sub_142645a40(((struct s_14036c0e0_0 *)(local_d8)));
    if ((uint8_t)sub_14462a230(*(uint32_u *)(a1->f0x10_64 + 156), ((struct class_14665a2d0 *)(local_1a8))) != 0) {
        if (*(uint32_u *)&local_1a8[200] != a1->f0x6a8_32) {
            sub_1402f0750(((struct class_14633aab0 *)(a1->f0x378_64)), 0x1940aff0);
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
        } else {
            sub_14462a280(*(uint32_u *)(a1->f0x10_64 + 156));
        }
    }
    return;
}

int8_t sub_14462a230(uint32_t a1, struct class_14665a2d0 *a2)
{
    struct s_140004b40_0 *v1;

    v1 = (struct s_140004b40_0 *)sub_141223540(a1, 1);
    if (v1 != NULL) {
        if ((uint32_t)sub_145450f20(v1, 16) != 0) {
            sub_1412dd620(v1, 0, a2);
            return 1;
        }
    }
    return 0;
}

void sub_14462a280(uint32_t a1)
{
    struct s_140004b40_0 *v1;

    v1 = (struct s_140004b40_0 *)sub_141223540(a1, 1);
    if (v1 == NULL) {
        return;
    }
    sub_1412dd3d0(v1, 16, 1); return;
}

struct class_146657ca0 *class_146657ca0::ctor_2(struct class_146657ca0 *a2)
{
    uint64_t v1, v2;

    ((struct class_146651560 *)((struct class_146651560 *)this))->ctor_2(((struct class_146651560 *)(a2)));
    this->vt = ((struct class_146657ca0_vtbl *)((void *)&g_146657ca0));
    *(uint128_t *)(((char *)((void *)this)) + 1680) = 0;
    this->f0x6a0_8 = 0;
    this->f0x6a8_32 = a2->f0x6a8_32;
    this->f0x6ac_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x12d;
    if ((*(uint8_t *)&g_14a955035 & 0x20) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955030, 0x200000000000);
    }
    if ((*(uint64_u *)&g_14a9550b0 & 0x200000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b0, 0x200000000000);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}

struct class_146658920 *class_146658920::vf4()
{
    struct s_14462a350_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146658920 *v10;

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
            v10 = ((struct class_146658920 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146658920 *)(v10))->ctor_2(this);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

uint64_t class_146658920::vf175()
{
    uint32_t v1;
    uint64_t v2;
    struct s_14462a3f0_33 *v3;

    v1 = this->f0x6ac_32;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) == (uint16_t)(v1 >> 16)) {
        v3 = ((struct s_1402956d0_34 *)(*(ptr_u *)v2));
        if (__builtin_expect(!!(v3 != NULL && (v3->f0x154_8 & 1) != 0), 1)) {
            return v3->f0x48_64;
        }
    }
    return 0;
}

struct s_140200cf0_0 *class_146658920::vf185()
{
    struct s_1406b0800_0 *v1;

    v1 = (struct s_1406b0800_0 *)sub_1450bcca0(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 == NULL) {
        return v1;
    }
    return ((struct s_140200cf0_0 *)(sub_1406b0800(v1, 0x6f4c55a2, 39)));
}

int32_t class_146658920::vf188(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 >= 0) {
        if (a2 != 0) {
            return 1;
        }
        if (a3 == 2) {
            v1 = 0;
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
            return v1;
        }
        if (a3 == 1) {
            sub_14462a6c0(this);
        } else {
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_14462a540(this);
        }
        return 0;
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

void class_146658920::vf193()
{
    struct s_14462a4d0_32 *v1;
    uint64_t v2;
    struct s_140004b40_0 *v3;

    if ((this->f0x658_8 & 2) != 0) {
        return;
    }
    v1 = (struct s_14462a4d0_32 *)this->f0x10_64;
    if ((uint8_t)sub_14098a4f0(((struct class_14633aab0 *)(this->f0x378_64))) == 0) {
        v2 = sub_144dc06c0(this->f0x640_32);
        if ((uint32_t)v2 < this->f0x644_32) {
            v3 = (struct s_140004b40_0 *)sub_141223540(v1->f0x9c_32, 1);
            if (v3 != NULL) {
                sub_1412dd3d0(v3, 10, 0); return;
            }
        }
    }
    return;
}

void sub_14462a540(struct class_146658920 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;
    struct s_14462a540_33 *v5;
    struct s_14462a540_34 *v6;
    struct class_1463ce850 *v7;
    struct s_14003bdc0_3 *v8;
    struct s_14462a540_32 *v9;
    struct s_141286820_0 *v10;
    uint32_t local_2c;
    uint128_t local_28;

    v1 = ((char *)((void *)a1)) + 808;
    sub_1408e2260(v1, ((void *)(&g_1466594c4)));
    sub_1404b27c0(((struct class_146657060 *)(v1)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), 0);
    sub_140210500(((struct class_146657060 *)(v1)));
    if ((uint8_t)sub_14462a730(a1) != 0) {
        sub_142bcbeb0(((struct class_14633aab0 *)(a1->f0x378_64)), 0xf5344728, a1->f0x6a8_32);
        sub_142bcbeb0(((struct class_14633aab0 *)(a1->f0x378_64)), 0x78b156ce, a1->f0x6ac_32);
        local_28 = *(uint128_t *)(((char *)((void *)a1)) + 1712);
        sub_14042f410(((struct class_14633aab0 *)(a1->f0x378_64)), 0xb3708fd, &local_28);
    }
    v2 = a1->f0x6a8_32;
    v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v2 << 4);
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(v2 >> 16)) {
        v4 = 0xe8c8ed;
    } else {
        v5 = ((struct s_14462a540_33 *)(*(ptr_u *)v3));
        if (v5 == NULL) {
            v4 = 0xe8c8ed;
        } else {
            v6 = (struct s_14462a540_34 *)v5->f0x48_64;
            if (((v6 == NULL) | ((v5->f0x154_8 & 1) == 0)) != 0) {
                v4 = 0xe8c8ed;
            } else if (v6->f0x30_8 != 2) {
                v4 = 0xe8c8ed;
            } else if ((uint8_t)sub_1403311a0(((struct class_1463e5de0 *)(v6->f0x20_64)), v6->f0xfa_8) != 0) {
                v4 = 0xf304a4c5;
            } else {
                v4 = 0xe8c8ed;
            }
        }
    }
    v7 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v8 = (struct s_14003bdc0_3 *)v7->vt->vf9(v7, 0xd96a777a, v4);
    sub_1411b3710(((struct class_14633aab0 *)(a1->f0x378_64)), 0xf6072fd3, v8);
    v9 = (struct s_14462a540_32 *)a1->f0x10_64;
    v10 = (struct s_141286820_0 *)sub_1450bcca0(v9->f0x9c_32);
    if (v10 == NULL) {
        return;
    }
    sub_1431ad490(&local_2c, *(uint32_u *)(v9->f0x20_64 + 612));
    sub_141286820(v10, local_2c, 11, 1); return;
}

void sub_14462a6c0(struct class_146658920 *a1)
{
    uint128_t local_18;

    if ((uint8_t)sub_14462a730(a1) != 0) {
        sub_142bcbeb0(((struct class_14633aab0 *)(a1->f0x378_64)), 0xf5344728, a1->f0x6a8_32);
        sub_142bcbeb0(((struct class_14633aab0 *)(a1->f0x378_64)), 0x78b156ce, a1->f0x6ac_32);
        local_18 = *(uint128_t *)(((char *)((void *)a1)) + 1712);
        sub_14042f410(((struct class_14633aab0 *)(a1->f0x378_64)), 0xb3708fd, &local_18);
    }
    return;
}

int8_t sub_14462a730(struct class_146658920 *a1)
{
    struct s_14462a730_32 *v1;
    struct s_140004b40_0 *v2;
    uint32_t v3, v5, v6, v7, v9, v10, v15, v16, v19, v20, v23, v24, v26, v29, v30;
    uint128_t v4;
    struct s_14462a730_33 *v8;
    void *v11, *v12, *v21, *v32;
    struct s_14462a730_34 *v13;
    struct s_14462a730_36 *v14;
    uint64_t v17, v31;
    struct s_14462a730_37 *v18;
    struct s_14462a730_38 *v22;
    struct s_14462a730_39 *v25;
    struct s_14462a730_40 *v27;
    struct class_146658920 *v28;
    uint32_t local_190;
    uint32_t local_18c;
    uint64_t local_188;
    uint64_t local_180;
    uint128_t local_178;
    uint8_t local_160[248];

    v1 = (struct s_14462a730_32 *)a1->f0x10_64;
    v2 = (struct s_140004b40_0 *)sub_141223540(v1->f0x9c_32, 1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return 0;
    }
    local_180 = (uint64_t)v1;
    local_188 = (uint64_t)a1;
    v3 = (uint32_t)sub_145450f20(v2, 11);
    if (__builtin_expect(!!(v3 == 0), 0)) {
        local_190 = 0;
        local_18c = 0;
        v4 = 0;
    } else {
        local_18c = 0;
        local_190 = 0;
        v5 = 0;
        v6 = v3;
        v4 = 0;
        do {
            *(uint8_t *)&local_160[32] = 0;
            *(ptr_u *)&local_160[40] = (void *)&g_146659790;
            *(uint16_u *)&local_160[48] = 0;
            *(uint32_u *)&local_160[68] = 0;
            *(uint128_u *)&local_160[52] = 0;
            *(uint32_u *)&local_160[72] = 0xffffffff;
            *(uint16_u *)&local_160[76] = 0;
            *(ptr_u *)&local_160[80] = (void *)&g_146659790;
            *(uint16_u *)&local_160[88] = 0;
            *(uint32_u *)&local_160[108] = 0;
            *(uint128_u *)&local_160[92] = 0;
            *(uint32_u *)&local_160[112] = 0xffffffff;
            *(uint16_u *)&local_160[116] = 0;
            *(ptr_u *)&local_160[120] = (void *)&g_146659790;
            *(uint16_u *)&local_160[128] = 0;
            *(uint32_u *)&local_160[148] = 0;
            *(uint128_u *)&local_160[132] = 0;
            *(uint32_u *)&local_160[152] = 0xffffffff;
            *(uint16_u *)&local_160[156] = 0;
            *(ptr_u *)&local_160[160] = (void *)&g_146659790;
            *(uint16_u *)&local_160[168] = 0;
            *(uint32_u *)&local_160[188] = 0;
            *(uint128_u *)&local_160[172] = 0;
            *(uint32_u *)&local_160[192] = 0xffffffff;
            *(uint16_u *)&local_160[196] = 0;
            *(ptr_u *)local_160 = (void *)&g_14665a330;
            *(uint128_u *)&local_160[200] = 0;
            *(uint32_u *)&local_160[216] = 0x1ffff;
            *(uint32_u *)&local_160[236] = 0;
            *(uint128_u *)&local_160[220] = 0;
            *(uint64_u *)&local_160[240] = 0x1ffff;
            if ((uint8_t)sub_1412dd620(v2, v5, ((struct class_14665a2d0 *)(local_160))) == 0) goto continue_b20;
            v7 = *(uint32_u *)&local_160[216];
            if (__builtin_expect(!!(v7 != 0x1ffff), 1)) {
                v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                v9 = v7 & 0x1ffff;
                v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
                if ((~v10 & v8->f0x30_32) == 0) {
                    if ((v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
                        v11 = (void *)v8->f0x0_64;
                        if (v11 != NULL) {
                            v12 = ((char *)(v11)) + v9 * v8->f0x8_32;
                            v13 = (struct s_14462a730_34 *)sub_144e25990(*(uint32_u *)(((char *)(v12)) + 156));
                            v14 = ((struct s_14002cd70_0 *)(*(ptr_u *)(((char *)(v12)) + 56)));
                            v15 = *(uint32_u *)(v13->f0x18_64 + 16);
                            local_18c = v15 != 0 ? v15 : local_18c;
                            if (v14 != NULL) {
                                v6 = v6;
                                if (v14->f0x156_8 != 1) goto L_b12;
                                sub_141ceb440(&local_178, v14);
                                v4 = local_178;
                                goto L_b12;
                            }
                        }
                    }
                    v6 = v6;
                }
            L_b12:;
            }
            v16 = *(uint32_u *)&local_160[240];
            v17 = (uint64_t)v16 & 0x1ffff;
            if (v17 == 0x1ffff) goto continue_b20;
            v18 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
            if (v18 == NULL) goto continue_b20;
            v19 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
            if (((v19 >> 17) & 0x3ff) != v16 >> 22) goto continue_b20;
            v20 = v18->f0x30_32;
            if ((v19 & v20) != v20) goto continue_b20;
            v21 = (void *)v18->f0x0_64;
            if (v21 == NULL) goto continue_b20;
            v22 = (struct s_14462a730_38 *)sub_144e258f0(((struct s_1400016d0_33 *)(((char *)(v21)) + (uint32_t)v17 * v18->f0x8_32)));
            if (v22 != NULL) {
                v23 = v22->f0x10_32;
                local_190 = v23 != 0 ? v23 : local_190;
            }
        continue_b20:
            v24 = v5 + 1;
            v5 = v24;
        } while (v6 != v5);
    }
    sub_1412dd3d0(v2, 11, 1);
    v25 = (struct s_14462a730_39 *)local_180;
    v26 = v25->f0x9c_32;
    if ((uint8_t)sub_1451e64e0(v26) == 0) {
        v27 = (struct s_14462a730_40 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v25, 21, 0, 1, 5);
        v28 = (struct class_146658920 *)local_188;
        v29 = local_190;
        v30 = local_18c;
        if (v27 != NULL) {
            v31 = v27->f0x70_64;
            v32 = (void *)(((uint64_t)v27 + 31) & 0xfffffffffffffff0);
            if (v31 != 0) {
                ((fn_t)v31)(v32);
            }
            if (v32 != NULL) {
                *(ptr_u *)(((char *)(v32)) + 8) = v25;
            }
            v27->f0x60_64 = (uint64_t)sub_144624dd0;
            v27->f0x68_64 = (uint64_t)sub_1408d04c0;
            v27->f0x70_64 = (uint64_t)sub_140004380;
            v27 = (struct s_14462a730_40 *)sub_144624dd0;
        }
    } else {
        v27 = (struct s_14462a730_40 *)sub_145049640(v26);
        v27->f0x16_8 = v27->f0x16_8 | 8;
        v29 = local_190;
        v28 = (struct class_146658920 *)local_188;
        v30 = local_18c;
    }
    if (v29 != 0) {
        if (v29 != v28->f0x6ac_32) {
            v28->f0x6ac_32 = v29;
        }
    }
    if (v30 != 0) {
        if (v30 != v28->f0x6a8_32) {
            v28->f0x6a8_32 = v30;
            *(uint128_t *)(((char *)((void *)v28)) + 1712) = v4;
            return 1;
        }
    }
    return 0;
}

struct class_146658920 *class_146658920::ctor_2(struct class_146658920 *a2)
{
    uint64_t v1, v2;

    ((struct class_146651560 *)((struct class_146651560 *)this))->ctor_2(((struct class_146651560 *)(a2)));
    this->vt = ((struct class_146658920_vtbl *)((void *)&g_146658920));
    *(uint128_t *)(((char *)((void *)this)) + 1680) = 0;
    this->f0x6a0_8 = 0;
    this->f0x6a8_32 = a2->f0x6a8_32;
    this->f0x6ac_32 = a2->f0x6ac_32;
    *(uint128_t *)(((char *)((void *)this)) + 1712) = *(uint128_t *)(((char *)((void *)a2)) + 1712);
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x13c;
    if ((*(uint8_t *)&g_14a955037 & 0x10) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955030, 0x1000000000000000);
    }
    if ((*(uint64_u *)&g_14a9550b0 & 0x1000000000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b0, 0x1000000000000000);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}

struct class_146657680 *class_146657680::vf4()
{
    struct s_14462abe0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146657680 *v10;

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
            v9 = (void *)v1->f0x0_64;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            if (v9 == NULL) break;
            v10 = ((struct class_146657680 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146657680 *)(v10))->ctor_2(this);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int8_t class_146657680__vf179(uint64_t a1, uint32_t a2)
{
    return a2 == 14;
}

int32_t class_146657680::vf188(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 >= 0) {
        if (a2 != 0) {
            return 1;
        }
        if (a3 == 2) {
            v1 = 0;
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
            return v1;
        }
        if (a3 == 1) {
            sub_14462acf0(this);
        } else {
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_14462ace0(this);
        }
        return 0;
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

void sub_14462ace0(struct class_146657680 *a1)
{
    sub_14462ad40(a1); return;
}

void sub_14462acf0(struct class_146657680 *a1)
{
    struct s_140004b40_0 *v1;

    if (a1->f0x378_64 == 0) {
        sub_14462ad40(a1);
    }
    v1 = (struct s_140004b40_0 *)sub_141223540(*(uint32_u *)(a1->f0x10_64 + 156), 1);
    if (v1 == NULL) {
        return;
    }
    sub_1412dd3d0(v1, 14, 1); return;
}

void sub_14462ad40(struct class_146657680 *a1)
{
    void *v1, *v13, *v14, *v17;
    struct class_1463ce850 *v2;
    struct s_14003bdc0_3 *v3;
    uint64_t v4, v6, v7, v8, v9, v12, v23, v25, v27;
    struct s_14462ad40_34 *v5;
    bool v10, v28;
    uint32_t v11, v20, v21, v22, v24, v26;
    struct class_146216120 *v15;
    uint128_t v16;
    struct s_1450cb0e0_0 *v18;
    struct s_14462ad40_36 *v19;
    uint8_t local_70[60];

    v1 = ((char *)((void *)a1)) + 808;
    sub_1408e2260(v1, ((void *)(&g_1466594b8)));
    if ((uint8_t)sub_1402130b0(v1) == 0) {
        return;
    }
    sub_1404b27c0(((struct class_146657060 *)(v1)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), 0);
    sub_140210500(((struct class_146657060 *)(v1)));
    v2 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v3 = (struct s_14003bdc0_3 *)v2->vt->vf9(v2, 0x1c2b31c0, 0x6fa09734);
    sub_1411b3710(((struct class_14633aab0 *)(a1->f0x378_64)), 0xf6072fd3, v3);
    v4 = a1->f0x10_64 + 156;
    if ((uint8_t)sub_14506d5a0(*(uint32_u *)v4) == 0) {
        return;
    }
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v6 = v5->f0x20_64;
    for (;;) {
        if ((uint32_t)v6 == 0x1fffe) break;
        v7 = (uint64_t)(uint32_t)v6 << 2;
        v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
        v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
        v10 = v6 == v9;
        if (__builtin_expect(!!(v6 == v9), 0)) {
            v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
            v12 = v5->f0x28_64 + v7;
            *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
            v13 = (void *)v5->f0x0_64;
            if (v13 == NULL) break;
            v14 = ((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6;
            if (v5->f0x18_64 != 0) {
                sub_14004c030(v5, v14);
            }
            ((struct class_1466d57e0 *)((struct class_1466d57e0 *)v14))->ctor(3, 0);
            v15 = (struct class_146216120 *)sub_140871a00();
            if (v15 != NULL) {
                if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                    sub_1455db8cc(&g_14ab767b8);
                    if (*(uint32_u *)&g_14ab767b8 == -1) {
                        *(uint64_u *)&g_14ab767a0 = 0;
                        sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                        sub_1455db934(&g_14ab767b8);
                    }
                }
                v16 = *(uint128_u *)&g_14ab767a0;
                *(uint64_u *)&local_70[48] = *(uint64_u *)&g_14ab767b0;
                *(uint128_u *)&local_70[32] = v16;
                *(ptr_u *)local_70 = local_70;
                *(uint32_u *)&local_70[8] = 0;
                *(uint32_u *)&local_70[24] = 0;
                *(uint8_t *)&local_70[28] = 0;
                *(uint64_u *)&local_70[16] = 0xffffffff00000000;
                *(uint32_u *)&local_70[56] = 0;
                sub_1451eda70(((struct s_1403315c0_1 *)(local_70)));
                ((struct class_146216120 *)(v15))->ctor(0, ((struct s_1400016d0_33 *)(v14)), (__clobbered_r9 & 0xffffffffffffff00) | 1, 449, ((uint64_t)(local_70)), 0, 0, 0);
                sub_140871790(*(uint32_u *)v4, v15);
                return;
            }
            v17 = ((char *)(v14)) + 288;
            v18 = ((struct s_1400016d0_33 *)(*(ptr_u *)v17));
            if (v18 != NULL) {
                sub_1450cb0e0(v18, v17);
            }
            *(uint64_u *)v17 = 0;
            ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)v14))->dtor();
            v19 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v20 = ((uint64_t)v14 - v19->f0x0_64) / v19->f0x8_32;
            v21 = (*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) & 0xfffe0000) | v20;
            v22 = v21 < 0xfffe0000 ? v21 + 0x20000 : (v20 & 0x1ffff) | 0x20000;
            v23 = v19->f0x20_64;
            v24 = atomic_add32((uint64_t)&v19->f0x10_32, 0xffffffff);
            v25 = v22 & 0x1ffff;
            v26 = v22 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v19->f0x28_64 + (v25 << 2)) = ((uint32_t)v23 & 0x1ffff) | v26;
                v27 = atomic_cas64((uint64_t)&v19->f0x20_64, v23, (v23 & 0xffffffff00000000) + v25 + 0x100000000);
                v28 = v23 == v27;
                if (v23 != v27) {
                    v23 = v28 ? v23 : v27;
                } else {
                    break;
                }
            }
            if (v19->f0x18_64 == 0) {
                return;
            }
            sub_140189080(v19, v14); return;
        }
        v6 = v10 ? v6 : v9;
    }
    __trap("bp");
}

struct class_146657680 *class_146657680::ctor_2(struct class_146657680 *a2)
{
    uint64_t v1, v2;

    ((struct class_146651560 *)((struct class_146651560 *)this))->ctor_2(((struct class_146651560 *)(a2)));
    this->vt = ((struct class_146657680_vtbl *)((void *)&g_146657680));
    *(uint128_t *)(((char *)((void *)this)) + 1680) = 0;
    this->f0x6a0_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x138;
    if ((*(uint8_t *)&g_14a955037 & 1) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955030, 0x100000000000000);
    }
    if ((*(uint64_u *)&g_14a9550b0 & 0x100000000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b0, 0x100000000000000);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}

struct class_1466582e0 *class_1466582e0::vf4()
{
    struct s_14462b0e0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466582e0 *v10;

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
            v10 = ((struct class_1466582e0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466582e0 *)(v10))->ctor(this);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int8_t class_1466582e0::vf165()
{
    void *v1;
    uint8_t v2;

    v1 = (void *)sub_141223540(*(uint32_u *)(this->f0x10_64 + 156), 1);
    if (v1 != NULL) {
        if ((uint32_t)sub_145450f20(v1, 15) != 0) {
            return 1;
        }
    }
    v2 = this->f0x814_8;
    if ((v2 & 2) != 0 || (v2 & 1) != 0) {
        return 1;
    }
    if ((uint8_t)sub_14098a4f0(((struct class_14633aab0 *)(this->f0x378_64))) == 0) {
        return sub_144db7b40(*(uint32_u *)(this->f0x10_64 + 156));
    }
    return 1;
}

uint64_t class_1466582e0::vf185()
{
    struct s_14462b1f0_32 *v1;
    uint8_t v2;
    uint64_t v3, v9, v12;
    uint32_t v4, v5, v11;
    struct s_14462b1f0_34 *v6;
    float v7;
    uint128_t v8, v13, v14;
    struct s_14112fd40_0 *v10, *v15;
    uint8_t local_6a;
    uint8_t local_69;
    uint8_t local_68[12];
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_14462b1f0_32 *)this->f0x10_64;
    local_69 = 0;
    local_6a = 0;
    v2 = (uint8_t)sub_141436dc0(v1, &local_69, ((uint64_t)(&local_6a)));
    v3 = sub_144625850(v1, __noarg, (__clobbered_r8 & 0xffffffffffffff00) | local_69, (__clobbered_r9 & 0xffffffffffffff00) | local_6a, v2, ((uint64_t)(((char *)((void *)this)) + 2064)));
    this->f0x814_8 = (this->f0x814_8 & 0xfe) | (uint8_t)v3;
    v4 = v1->f0x9c_32;
    if ((uint8_t)sub_144db7b40(v4) == 0) {
        v5 = v4;
    } else {
        *(uint8_t *)(((char *)(sub_144e371c0(v4))) + 98) = 1;
        sub_144622240(((struct class_146651560 *)(this)), 0);
        v5 = v1->f0x9c_32;
    }
    v6 = (struct s_14462b1f0_34 *)sub_145049640(v5);
    if (v6 != NULL) {
        if ((uint8_t)sub_144e238f0(v5) != 0) {
            v7 = *(float_u *)(sub_144e63d10(v5) + 2904);
            local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_58, local_68);
            if (v7 - *(float_u *)&local_68[8] > *(float_u *)&g_149e3954c) {
                ((void * (*)(FD_ANYARGS))sub_14062de50)(v1,   &v8);
                if (this->f0x6ac_f32 - as_f32((uint32_t)v8) >= *(float_u *)&g_149e39464) {
                    v6->f0x16_8 = v6->f0x16_8 | 8;
                } else if ((uint8_t)sub_142b84070(v1) == 0) {
                    v6->f0x16_8 = v6->f0x16_8 | 8;
                }
            }
        }
    }
    if ((float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40 > (float)(int64_t)(uint64_t)this->f0x640_32 + *(float_u *)&g_149e39460) {
        v9 = ((uint64_t)(((char *)(sub_1450f21c0(v1->f0x9c_32))) + 16));
        *(uint8_t *)v9 = *(uint8_t *)v9 | 0x10;
    }
    v10 = (struct s_14112fd40_0 *)this->f0x378_64;
    if (v10 == NULL) {
        v11 = this->f0xd0_32 & 0x1fc0000;
        if (v11 != 0x40000) {
            return v11;
        }
        return ((uint64_t)(sub_141ada500(this, v1)));
    }
    v12 = sub_14112fd40(v10, 0x67d26872);
    if (((((uint8_t)v12 & 4) == 0) | ((uint32_t)v12 == -1)) == 0) {
        sub_144622f70(*(uint32_u *)(this->f0x10_64 + 156));
        v10 = (struct s_14112fd40_0 *)this->f0x378_64;
    }
    *(uint32_u *)local_68 = 0;
    sub_1411b3560(v10, 0x38c8371, local_68);
    v13 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_48 = v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v13);
    if ((uint8_t)sub_140a28be0(&local_48, 203) != 0 || *(uint32_u *)local_68 == 0x628cb55f) {
        sub_1411b3730(v1->f0x9c_32, 100);
    }
    v15 = (struct s_14112fd40_0 *)this->f0x378_64;
    if (v15 != NULL) {
        if ((sub_14112fd40(v15, 0x67d26872) >> 11) & 1) {
            sub_140f0a680(v1);
        } else {
            sub_1413c3120(v1);
        }
    }
    v11 = this->f0xd0_32 & 0x1fc0000;
    if (v11 != 0x40000) {
        return v11;
    }
    return ((uint64_t)(sub_141ada500(this, v1)));
}

void sub_14462b460(struct s_14462b460_0 *a1)
{
    sub_14433db50(((struct s_1400016d0_33 *)(a1->f0x0_64)), a1->f0x8_64); return;
}

void sub_14462b470(struct class_1466582e0 *a1)
{
    struct s_14462b470_33 *v1;
    float v2, v3, v4, v5, v7, v8, v9, v10;
    void *v6;
    v256_t v11, v12, v13, v14, v15, v16;
    uint8_t local_688[304];
    uint8_t local_558[24];

    if ((uint8_t)sub_144e2c670(0x2741772) == 0) {
        return;
    }
    v1 = (struct s_14462b470_33 *)a1->f0x10_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    a1->f0x6b0_f32 = a1->f0x6b0_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    sub_144ee9d60(((struct s_144ee9d60_0 *)(local_558)), ((struct s_1400016d0_33 *)(v1)));
    if (a1->f0x7f0_32 == 0 || a1->f0x7f4_32 == 0) {
        v2 = *(float_u *)&g_14a94baf0;
    } else {
        v3 = *(float_u *)&g_14a94baf8;
        v4 = *(float_u *)&g_14a94baf0;
        v5 = (a1->f0x7fc_f32 - v3) / (*(float_u *)&g_14a94bafc - v3);
        v2 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v5 < 0.0f) & as_u32(f32_min_x86(1.0f, v5))), *(float_u *)&g_14a94baf4 - v4, v4);
    }
    v6 = ((char *)((void *)a1)) + 1760;
    if ((uint8_t)sub_144ee9de0(*(uint64_u *)local_558, *(uint32_u *)&local_558[20]) == 0) {
        v7 = v2;
    } else if (!(as_f32((uint32_t)sub_140561680(((struct s_14033ded0_1 *)(local_558)))) > 1.0f)) {
        v7 = v2;
    } else {
        sub_141664fc0(((struct s_141664fc0_0 *)(local_558)), ((struct s_1404610f0_1 *)(local_688)));
        if (*(uint32_u *)&local_688[272] == 0 || *(uint32_u *)&local_688[276] == 0) {
            v7 = v2;
        } else {
            v8 = *(float_u *)&g_14a94baf8;
            v9 = *(float_u *)&g_14a94baf0;
            v10 = (*(float_u *)&local_688[284] - v8) / (*(float_u *)&g_14a94bafc - v8);
            v7 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v10 < 0.0f) & as_u32(f32_min_x86(1.0f, v10))), *(float_u *)&g_14a94baf4 - v9, v9);
            if (!(v7 >= v2 - a1->f0x6b0_f32)) {
                v7 = v2;
            } else {
                *(uint128_t *)v6 = *(uint128_t *)local_688;
                *(uint128_t *)(((char *)((void *)a1)) + 1776) = *(uint128_t *)&local_688[16];
                *(uint128_t *)(((char *)((void *)a1)) + 1792) = *(uint128_t *)&local_688[32];
                *(uint128_t *)(((char *)((void *)a1)) + 1808) = *(uint128_t *)&local_688[48];
                v11 = *(v256_u *)&local_688[64];
                v12 = *(v256_u *)&local_688[96];
                *(v256_u *)(((char *)((void *)a1)) + 1872) = *(v256_u *)&local_688[112];
                *(v256_u *)(((char *)((void *)a1)) + 1824) = v11;
                *(v256_u *)(((char *)((void *)a1)) + 1856) = v12;
                *(uint128_t *)(((char *)((void *)a1)) + 1904) = *(uint128_t *)&local_688[144];
                *(uint128_t *)(((char *)((void *)a1)) + 1920) = *(uint128_t *)&local_688[160];
                *(uint128_t *)(((char *)((void *)a1)) + 1936) = *(uint128_t *)&local_688[176];
                *(uint128_t *)(((char *)((void *)a1)) + 1952) = *(uint128_t *)&local_688[192];
                *(uint128_t *)(((char *)((void *)a1)) + 1968) = *(uint128_t *)&local_688[208];
                *(uint128_t *)(((char *)((void *)a1)) + 1984) = *(uint128_t *)&local_688[224];
                a1->f0x7d8_32 = *(uint32_u *)&local_688[248];
                a1->f0x7d0_64 = *(uint64_u *)&local_688[240];
                a1->f0x7dc_32 = *(uint32_u *)&local_688[252];
                v13 = *(v256_u *)&local_688[272];
                *(v256_u *)(((char *)((void *)a1)) + 2016) = *(v256_u *)&local_688[256];
                *(v256_u *)&a1->f0x7f0_32 = v13;
                a1->f0x6b0_32 = 0;
            }
        }
        sub_1451f5440(((struct s_1404610f0_1 *)(local_688)));
    }
    if (a1->f0x6b0_f32 >= v7) {
        if ((uint8_t)sub_14147c710(v1, (__clobbered_rdx & 0xffffffffffffff00) | 1, 0) != 0) {
            sub_1451f5530(((struct s_1404610f0_1 *)(local_688)));
            *(uint128_t *)v6 = *(uint128_t *)local_688;
            *(uint128_t *)(((char *)((void *)a1)) + 1776) = *(uint128_t *)&local_688[16];
            *(uint128_t *)(((char *)((void *)a1)) + 1792) = *(uint128_t *)&local_688[32];
            *(uint128_t *)(((char *)((void *)a1)) + 1808) = *(uint128_t *)&local_688[48];
            v14 = *(v256_u *)&local_688[64];
            v15 = *(v256_u *)&local_688[96];
            *(v256_u *)(((char *)((void *)a1)) + 1872) = *(v256_u *)&local_688[112];
            *(v256_u *)(((char *)((void *)a1)) + 1824) = v14;
            *(v256_u *)(((char *)((void *)a1)) + 1856) = v15;
            *(uint128_t *)(((char *)((void *)a1)) + 1904) = *(uint128_t *)&local_688[144];
            *(uint128_t *)(((char *)((void *)a1)) + 1920) = *(uint128_t *)&local_688[160];
            *(uint128_t *)(((char *)((void *)a1)) + 1936) = *(uint128_t *)&local_688[176];
            *(uint128_t *)(((char *)((void *)a1)) + 1952) = *(uint128_t *)&local_688[192];
            *(uint128_t *)(((char *)((void *)a1)) + 1968) = *(uint128_t *)&local_688[208];
            *(uint128_t *)(((char *)((void *)a1)) + 1984) = *(uint128_t *)&local_688[224];
            a1->f0x7d8_32 = *(uint32_u *)&local_688[248];
            a1->f0x7d0_64 = *(uint64_u *)&local_688[240];
            a1->f0x7dc_32 = *(uint32_u *)&local_688[252];
            v16 = *(v256_u *)&local_688[272];
            *(v256_u *)(((char *)((void *)a1)) + 2016) = *(v256_u *)&local_688[256];
            *(v256_u *)&a1->f0x7f0_32 = v16;
            sub_1451f5440(((struct s_1404610f0_1 *)(local_688)));
            a1->f0x814_8 = a1->f0x814_8 | 2;
            sub_14462b8e0(v1->f0x9c_32);
        }
    }
    return;
}

void sub_14462b8e0(uint32_t a1)
{
    struct s_14462b8e0_32 *v1;

    v1 = (struct s_14462b8e0_32 *)sub_144f12500(a1);
    if (v1 != NULL) {
        v1->f0x215_8 = v1->f0x215_8 | 0x10;
    }
    return;
}

struct class_1466582e0 *class_1466582e0::ctor(struct class_1466582e0 *a2)
{
    uint64_t v1, v2;

    ((struct class_146651560 *)((struct class_146651560 *)this))->ctor_2(((struct class_146651560 *)(a2)));
    this->vt = ((struct class_1466582e0_vtbl *)((void *)&g_1466582e0));
    this->f0x6a8_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1680) = 0;
    this->f0x6a0_8 = 0;
    this->f0x6ac_32 = a2->f0x6ac_32;
    this->f0x6b0_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1728) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1736) = 0xc4d48000;
    this->f0x6d0_32 = 0;
    sub_1451f5530(((struct s_1404610f0_1 *)(((char *)((void *)this)) + 1760)));
    this->f0x810_32 = 0;
    this->f0x814_8 = this->f0x814_8 & 0xf8;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x130;
    if ((*(uint8_t *)&g_14a955036 & 1) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955030, 0x1000000000000);
    }
    if ((*(uint64_u *)&g_14a9550b0 & 0x1000000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b0, 0x1000000000000);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}

struct class_146657060 *class_146657060::vf4()
{
    struct s_14462b9e0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146657060 *v10;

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
            v10 = ((struct class_146657060 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146657060 *)(v10))->ctor(this);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_146657060 *class_146657060::ctor(struct class_146657060 *a2)
{
    uint64_t v1, v2;

    ((struct class_146651560 *)((struct class_146651560 *)this))->ctor_2(((struct class_146651560 *)(a2)));
    this->vt = ((struct class_146657060_vtbl *)((void *)&g_146657060));
    *(uint128_t *)(((char *)((void *)this)) + 1680) = 0;
    this->f0x6a0_8 = 0;
    this->f0x6a8_8 = a2->f0x6a8_8;
    this->f0x6a9_8 = a2->f0x6a9_8;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x137;
    if (*(int8_t *)&g_14a955036 >= 0) {
        v1 = atomic_or64((uint64_t)&g_14a955030, 0x80000000000000);
    }
    if ((*(uint64_u *)&g_14a9550b0 & 0x80000000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b0, 0x80000000000000);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}

struct class_1466564f0 *class_1466564f0::vf4()
{
    struct s_14462bb20_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466564f0 *v10;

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
            v9 = (void *)v1->f0x0_64;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            if (v9 == NULL) break;
            v10 = ((struct class_1466564f0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466564f0 *)(v10))->ctor_2(this);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int8_t class_1466564f0__vf179(uint64_t a1, uint32_t a2)
{
    return a2 == 8;
}

int32_t class_1466564f0::vf180()
{
    struct s_14462bbd0_32 *v1;

    v1 = (struct s_14462bbd0_32 *)this->f0x10_64;
    if ((uint8_t)sub_144e23920(v1->f0x9c_32) == 0) {
        return 0;
    }
    return sub_1411b4280(v1);
}

int32_t class_1466564f0::vf188(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 >= 0) {
        if (a2 != 0) {
            return 1;
        }
        if (a3 == 2) {
            v1 = 0;
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
            return v1;
        }
        if (a3 == 1) {
            sub_14462bd30(this);
        } else {
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_14462bc50(this);
        }
        return 0;
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

void sub_14462bc50(struct class_1466564f0 *a1)
{
    void *v1;
    uint64_t v2, v3, v4;
    struct s_14462bc50_33 *v5;
    struct class_1463ce850 *v6;
    struct s_14003bdc0_3 *v7;
    uint64_t local_18;

    v1 = ((char *)((void *)a1)) + 808;
    sub_1408e2260(v1, ((void *)(&g_1466594b0)));
    sub_1404b27c0(((struct class_146657060 *)(v1)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), 0);
    sub_140210500(((struct class_146657060 *)(v1)));
    v2 = rand();
    sub_144e523e0(&local_18, (uint32_t)v2);
    v3 = local_18;
    v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    local_18 = v4;
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x378_64)), 0x6cf2ef55, insert128(__clobbered_xmm0, as_u32((float)(int32_t)((uint32_t)v4 & 0x7fffff) * 1.1920929e-7f), 0, 32));
    v5 = (struct s_14462bc50_33 *)sub_144e63d10(*(uint32_u *)(a1->f0x10_64 + 156));
    v6 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v7 = (struct s_14003bdc0_3 *)v6->vt->vf9(v6, 0x96815182, *(uint8_t *)(v5->f0x928_64 + 12) == 4 ? (uint32_t)0x8dcc7c27 : 0x8abae99d);
    sub_1411b3710(((struct class_14633aab0 *)(a1->f0x378_64)), 0x8f052221, v7);
    return;
}

void sub_14462bd30(struct class_1466564f0 *a1)
{
    if ((uint8_t)sub_144db7b40(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
        sub_144622240(((struct class_146651560 *)(a1)), 0);
    }
    if ((a1->f0x658_8 & 2) == 0) {
        if ((uint8_t)sub_14098a4f0(((struct class_14633aab0 *)(a1->f0x378_64))) == 0) {
            sub_14462bd90(a1); return;
        }
    }
    return;
}

void sub_14462bd90(struct class_1466564f0 *a1)
{
    struct s_14462bd90_32 *v1;
    struct s_140004b40_0 *v2;
    uint32_t v3, v5, v6, v8;
    struct class_1466598c0 *v4;
    struct class_1466598c0 *v7;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint8_t local_1a8[288];
    uint8_t local_88[40];

    v1 = (struct s_14462bd90_32 *)a1->f0x10_64;
    local_1b0 = (uint64_t)a1;
    v2 = (struct s_140004b40_0 *)sub_141223540(v1->f0x9c_32, 1);
    if (v2 == NULL) {
        return;
    }
    v3 = (uint32_t)sub_145450f20(v2, 8);
    if (v3 == 0) {
        sub_1412dd3d0(v2, 8, 1);
        return;
    }
    v4 = (struct class_1466598c0 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(40, 8);
    if (v4 != NULL) {
        *(v256_u *)v4 = v256(0, 0, 0, 0);
        v4->f0x20_64 = 0;
        ((struct class_1466950a0 *)((struct class_1466950a0 *)v4))->ctor();
        v4->vt = ((struct class_1466598c0_vtbl *)((void *)&g_1466598c0));
        v4->f0x18_64 = 0;
        v4->f0x20_32 = 0;
    }
    local_1b8 = (uint64_t)v4;
    v5 = 0;
    do {
        *(uint8_t *)&local_1a8[32] = 0;
        *(ptr_u *)&local_1a8[40] = (void *)&g_146659790;
        *(uint16_u *)&local_1a8[48] = 0;
        *(uint32_u *)&local_1a8[68] = 0;
        *(uint128_u *)&local_1a8[52] = 0;
        *(uint32_u *)&local_1a8[72] = 0xffffffff;
        *(uint16_u *)&local_1a8[76] = 0;
        *(ptr_u *)&local_1a8[80] = (void *)&g_146659790;
        *(uint16_u *)&local_1a8[88] = 0;
        *(uint32_u *)&local_1a8[108] = 0;
        *(uint128_u *)&local_1a8[92] = 0;
        *(uint32_u *)&local_1a8[112] = 0xffffffff;
        *(uint16_u *)&local_1a8[116] = 0;
        *(ptr_u *)&local_1a8[120] = (void *)&g_146659790;
        *(uint16_u *)&local_1a8[128] = 0;
        *(uint32_u *)&local_1a8[148] = 0;
        *(uint128_u *)&local_1a8[132] = 0;
        *(uint32_u *)&local_1a8[152] = 0xffffffff;
        *(uint16_u *)&local_1a8[156] = 0;
        *(ptr_u *)&local_1a8[160] = (void *)&g_146659790;
        *(uint16_u *)&local_1a8[168] = 0;
        *(uint32_u *)&local_1a8[188] = 0;
        *(uint128_u *)&local_1a8[172] = 0;
        *(uint32_u *)&local_1a8[192] = 0xffffffff;
        *(uint16_u *)&local_1a8[196] = 0;
        *(ptr_u *)local_1a8 = (void *)&g_1466597d0;
        *(uint64_u *)&local_1a8[256] = 0;
        *(uint32_u *)&local_1a8[264] = 0xffffff;
        *(uint64_u *)&local_1a8[280] = 0;
        sub_1450e1440(((struct s_1408f7fa0_0 *)(local_88)), 0);
        *(uint128_t *)&local_88[16] = 0;
        *(uint64_u *)&local_88[32] = 0x1ffff;
        *(ptr_u *)local_1a8 = (void *)&g_146659800;
        if ((uint8_t)sub_1412dd620(v2, v5, ((struct class_14665a2d0 *)(local_1a8))) != 0) {
            sub_14462bfe0(((struct class_1466564f0 *)(local_1b0)), ((struct class_146659800 *)(local_1a8)), ((struct class_1466598c0 *)(local_1b8)));
        }
        v6 = v5 + 1;
        v5 = v6;
    } while (v3 != v5);
    v7 = (struct class_1466598c0 *)local_1b8;
    if (v7 != NULL) {
        sub_1411b3710(((struct class_14633aab0 *)(*(uint64_u *)(local_1b0 + 888))), 0x2c36dace, ((struct class_14667eb80 *)(v7)));
        v8 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
        if (v8 == 1) {
            v7->vt->vf0_deleting_dtor(v7, 1);
        }
    }
    sub_1412dd3d0(v2, 8, 1);
    return;
}

void sub_14462bfe0(struct class_1466564f0 *a1, struct class_146659800 *a2, struct class_1466598c0 *a3)
{
    uint16_t v1, v24, v25, v50;
    struct s_14462bfe0_32 *v2;
    uint128_t v3, v6, v7, v8, v9, v10, v17, v20, v23, v26, v27, v28, v29, v30, v31, v32, v34, v35, v36,
        v37, v38, v39, v40, v49, v57;
    uint32_t v4, v13, v14, v18, v42, v44, v47, v48, v54;
    uint64_t v5, v19, v33, v52, v55, v56, v58;
    float v11;
    struct s_14462bfe0_33 *v12;
    void *v15, *v16, *v51, *v53, *v59;
    struct s_14462bfe0_34 *v21;
    struct s_14462bfe0_36 *v22;
    struct s_14462bfe0_37 *v41;
    struct s_144e589b0_0 *v43;
    struct s_14462bfe0_38 *v45;
    struct s_14462bfe0_39 *v46;
    uint64_t local_d0;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = a2->f0x108_16;
    v2 = (struct s_14462bfe0_32 *)a1->f0x10_64;
    if (v1 == 0xffff) {
        local_d0 = 0xffffffff00000000;
    } else {
        *(uint64_u *)local_c8 = a2->f0x100_64;
        *(uint16_u *)&local_c8[8] = v1;
        *(uint32_u *)&local_c8[10] = a2->f0x10a_32;
        *(uint16_u *)&local_c8[14] = a2->f0x10e_16;
        VCALL(v2, 33)(v2, &local_d0, local_c8);
    }
    v3 = *(uint128_t *)(((char *)((void *)a2)) + 240);
    v4 = a2->f0x140_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    v6 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_fcmp_olt32x4(0, v8) & v_fmul32x4(v9, v3);
    v11 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v8)), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(as_f32((uint32_t)v9) * as_f32((uint32_t)v9) * as_f32((uint32_t)v8), -0.5f, 0.5f), as_f32((uint32_t)v9), as_f32((uint32_t)v9)) * as_f32((uint32_t)v8)), 0, 32)));
    if (v5 != 0x1ffff) {
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v12 != NULL) {
            v13 = *(uint32_u *)(v12->f0x28_64 + (v5 << 2));
            if (((v13 >> 17) & 0x3ff) == v4 >> 22) {
                v14 = v12->f0x30_32;
                if ((v13 & v14) == v14) {
                    v15 = (void *)v12->f0x0_64;
                    if (v15 != NULL) {
                        v16 = ((char *)(v15)) + (uint32_t)v5 * v12->f0x8_32;
                        if (*(uint8_t *)(((char *)(v16)) + 48) != 3) {
                            local_a8 = *(uint128_t *)(((char *)(v16)) + 112);
                            sub_144dc3790(&local_a8, local_c8);
                            v17 = *(uint128_t *)local_c8;
                        } else {
                            sub_14016a100(((struct s_14016a100_0 *)(local_c8)), ((struct s_1400016d0_33 *)(v16)), 0x34c53e77);
                            v18 = *(uint32_u *)local_c8;
                            v19 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v18 << 4);
                            if (*(uint16_u *)(v19 + 8) != (uint16_t)(v18 >> 16)) {
                                v20 = 0;
                            } else {
                                v21 = ((struct s_14462bfe0_34 *)(*(ptr_u *)v19));
                                if (v21 == NULL) {
                                    v20 = 0;
                                } else {
                                    v22 = ((struct s_14462bfe0_36 *)(*(ptr_u *)(v21->f0x8_64 + 32)));
                                    if (__builtin_expect(!!(v22 == NULL), 0)) {
                                        v23 = 0;
                                    } else if (v22->f0x10_8 != 6) {
                                        v23 = 0;
                                    } else {
                                        v24 = *(uint16_u *)&local_c8[4];
                                        if (__builtin_expect(!!(v24 == 0xfffe), 0)) {
                                            v23 = 0;
                                        } else {
                                            v25 = (uint16_t)sub_1403dc2f0(v21, v24);
                                            if (__builtin_expect(!!(v25 == 0xffff || v25 >= v22->f0x9a_16), 0)) {
                                                v23 = 0;
                                            } else {
                                                v23 = *(uint128_t *)(v22->f0x78_64 + ((uint32_t)v25 << 6) + 48);
                                            }
                                        }
                                    }
                                    v26 = *(uint128_t *)(((char *)((void *)v21)) + 128);
                                    v27 = (uint32_t)v23;
                                    v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                    v29 = v_fmuladd32x4(v_shuffle64x2(v28, v28, 1, 3), 0x4200000042000000, v26);
                                    v30 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                                    v31 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v30, v30);
                                    v32 = v_fround_rtz32x4(v_fmul32x4(v29, v31));
                                    v33 = v_truncsats32to16x4(v_ftosi_rtz32x4(v32));
                                    v34 = ((uint128_t)v33 << 64) | v33;
                                    v35 = v_shuffle32x4(v_shuffle32x4(v29, v_fmuladd32x4(v_fneg32x4(v32), u128(0x4200000042000000, 0x4200000042000000), v29), 4, 5, 2, 3), v34, 0, 1, 2, 4);
                                    v36 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v21)) + 112), 4, 5, 6, 3), v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v21)) + 96), 4, 5, 6, 3), v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v21)) + 80), v35)));
                                    v37 = v_shuffle32x4(v36, v34, 0, 1, 2, 4);
                                    v38 = v_fround_rtz32x4(v_fmul32x4(v37, v31));
                                    v39 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v38));
                                    v20 = v_shuffle32x4(v_shuffle32x4(v36, v_fmuladd32x4(v_fneg32x4(v38), u128(0x4200000042000000, 0x4200000042000000), v37), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v35), 0, 1, 2, 7);
                                }
                            }
                            v40 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v17 = v_fmuladd32x4(v_shuffle64x2(v40, v40, 1, 3), 0x4200000042000000, v20);
                        }
                        v41 = ((struct s_14462bfe0_37 *)(*(ptr_u *)(((char *)(v16)) + 56)));
                        if (v41 == NULL) {
                            v42 = 0;
                            goto L_b24;
                        }
                        v42 = v41->f0x10_32;
                        goto L_b24;
                    }
                }
            }
        }
    }
    local_b8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_b8, local_c8);
    v17 = v_fsub32x4(*(uint128_t *)local_c8, v10);
    v42 = 0;
L_b24:
    v43 = (struct s_144e589b0_0 *)sub_144dd7540(v2->f0x9c_32);
    if (v43 == NULL) {
        v44 = 0;
    } else {
        v45 = (struct s_14462bfe0_38 *)sub_144e589b0(v43);
        if (v45 == NULL) {
            v44 = 0;
        } else {
            v46 = (struct s_14462bfe0_39 *)v45->f0x38_64;
            if (v46 == NULL) {
                v44 = 0;
            } else {
                v47 = v46->f0x10_32;
                if (v47 == 0) {
                    v44 = 0;
                } else {
                    v48 = a1->f0x644_32;
                    v11 = f32_max_x86(100.0f, v11);
                    sub_144622240(((struct class_146651560 *)(a1)), v48 > 1500 ? v48 : 1500);
                    v44 = v47;
                }
            }
        }
    }
    v49 = sub_142106900(v2);
    v50 = a3->f0x20_16;
    v51 = (void *)a3->f0x18_64;
    if (v50 != a3->f0x22_16) {
        v52 = v50;
        v53 = v51;
    } else {
        v54 = (uint32_t)v50 + 16;
        v53 = (void *)sub_144d9c140(16, (uint64_t)(v54 << 4) * 5);
        v55 = (uint64_t)((uint32_t)v50 << 4) * 5;
        memcpy(v53, v51, v55);
        v56 = v55 + (uint64_t)v53;
        if (v53 != NULL) {
            *(uint64_u *)(v56 + 64) = 0xffffffff00000000;
            *(uint64_u *)(v56 + 72) = 0;
        }
        *(uint64_u *)(v56 + 144) = 0xffffffff00000000;
        *(uint64_u *)(v56 + 152) = 0;
        *(uint64_u *)(v56 + 224) = 0xffffffff00000000;
        *(uint64_u *)(v56 + 232) = 0;
        *(uint64_u *)(v56 + 304) = 0xffffffff00000000;
        *(uint64_u *)(v56 + 312) = 0;
        *(uint64_u *)(v56 + 384) = 0xffffffff00000000;
        *(uint64_u *)(v56 + 392) = 0;
        *(uint64_u *)(v56 + 464) = 0xffffffff00000000;
        *(uint64_u *)(v56 + 472) = 0;
        *(uint64_u *)(v56 + 544) = 0xffffffff00000000;
        *(uint64_u *)(v56 + 552) = 0;
        *(uint64_u *)(v56 + 624) = 0xffffffff00000000;
        *(uint64_u *)(v56 + 632) = 0;
        *(uint64_u *)(v56 + 704) = 0xffffffff00000000;
        *(uint64_u *)(v56 + 712) = 0;
        *(uint64_u *)(v56 + 784) = 0xffffffff00000000;
        *(uint64_u *)(v56 + 792) = 0;
        *(uint64_u *)(v56 + 864) = 0xffffffff00000000;
        *(uint64_u *)(v56 + 872) = 0;
        *(uint64_u *)(v56 + 944) = 0xffffffff00000000;
        *(uint64_u *)(v56 + 952) = 0;
        *(uint64_u *)(v56 + 1024) = 0xffffffff00000000;
        *(uint64_u *)(v56 + 1032) = 0;
        *(uint64_u *)(v56 + 1104) = 0xffffffff00000000;
        *(uint64_u *)(v56 + 1112) = 0;
        *(uint64_u *)(v56 + 1184) = 0xffffffff00000000;
        *(uint64_u *)(v56 + 1192) = 0;
        *(uint64_u *)(v56 + 1264) = 0xffffffff00000000;
        *(uint64_u *)(v56 + 1272) = 0;
        if (v51 != NULL) {
            sub_144d9c130(((uint64_t)(v51)));
        }
        a3->f0x22_16 = v54;
        a3->f0x18_64 = (uint64_t)v53;
        v52 = a3->f0x20_16;
    }
    a3->f0x20_16 = v52 + 1;
    v57 = *(uint128_t *)(((char *)((void *)a2)) + 208);
    v58 = local_d0;
    v59 = ((char *)(v53)) + ((uint32_t)((uint64_t)(uint16_t)v52 * 5) << 4);
    *(uint128_t *)v59 = v17;
    *(uint64_u *)(((char *)(v59)) + 52) = 0x3df5c28f;
    *(uint64_u *)(((char *)(v59)) + 64) = v58;
    *(uint128_t *)(((char *)(v59)) + 16) = v57;
    *(float_u *)(((char *)(v59)) + 48) = v11 * as_f32((uint32_t)v49);
    *(uint128_t *)(((char *)(v59)) + 32) = v10;
    *(uint32_u *)(((char *)(v59)) + 72) = v42;
    *(uint32_u *)(((char *)(v59)) + 76) = v44;
    return;
}

struct class_1466564f0 *class_1466564f0::ctor_2(struct class_1466564f0 *a2)
{
    uint64_t v1, v2;

    ((struct class_146651560 *)((struct class_146651560 *)this))->ctor_2(((struct class_146651560 *)(a2)));
    this->vt = ((struct class_1466564f0_vtbl *)((void *)&g_1466564f0));
    *(uint128_t *)(((char *)((void *)this)) + 1680) = 0;
    this->f0x6a0_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x131;
    if ((*(uint8_t *)&g_14a955036 & 2) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955030, 0x2000000000000);
    }
    if ((*(uint64_u *)&g_14a9550b0 & 0x2000000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b0, 0x2000000000000);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}
