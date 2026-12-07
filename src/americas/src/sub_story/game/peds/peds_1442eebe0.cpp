#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442eebe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_140699660.h"
#include "americas/src/sub_story/game/peds/peds_1408064a0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/script/script_14088a500.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/peds/peds_140e7d7f0.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/weapons/weapons_141d24590.h"
#include "americas/src/sub_story/game/peds/peds_14462f100.h"
#include "americas/src/sub_story/game/peds/peds_144b0b300.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450021f0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_1465d5800__vf3(uint64_t a1, struct s_1442eebe0_1 *a2, struct s_1442eebe0_2 *a3)
{
    struct s_1442eebe0_32 *v1;
    struct s_1442eebe0_33 *v2;
    struct s_1442eebe0_34 *v3;
    uint64_t v4, v5, v6, v7, v10;
    bool v8;
    uint32_t v9;
    void *v11, *v12;
    uint8_t local_50[8];
    uint8_t local_48[48];

    v1 = (struct s_1442eebe0_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2->f0x20_64)), 0);
    v2 = (struct s_1442eebe0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    sub_1442eed50(v1);
    *(uint128_t *)local_48 = 0;
    *(uint64_u *)&local_48[16] = 0xbf800000;
    *(uint64_u *)&local_48[24] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_48[32] = 0xff7fffff;
    *(uint64_u *)&local_48[40] = 0;
    if ((uint8_t)sub_14088a500(((char *)((void *)v2)) + 7120, local_48) == 0) {
        a3->f0x68_8 = 1;
        return;
    }
    sub_141d24590(v2);
    if ((uint8_t)sub_144f8be40(v1->f0x9c_32, 0, 0) != 0) {
        *(uint8_t *)&local_48[44] = *(uint8_t *)&local_48[44] | 8;
    }
    sub_141083180(v2->f0x8_64, ((struct s_140008a30_3 *)(local_50)), ((struct s_140341340_1 *)(((char *)((void *)v2)) + 5264)), v2->f0x1318_32);
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(float_u *)&local_48[32] = *(float_u *)&local_50[4] * 0.33333334f;
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 == v7) {
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v10 = v3->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v12);
            }
            ((struct class_1466d5c20 *)((struct class_1466d5c20 *)v12))->ctor(((struct s_144b0b300_1 *)(local_48)));
            sub_1408e2990(((char *)((void *)a3)) + 72, ((struct s_1400016d0_33 *)(v12)));
            a3->f0x68_8 = 1;
            return;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}

void sub_1442eed50(struct s_1442eed50_0 *a1)
{
    uint32_t v1;
    struct s_140066b50_0 *v2;
    struct s_1442eed50_33 *v3;
    uint64_t v4, v6;
    uint128_t v5;
    struct class_146659830 *v7;
    struct class_146714550 *v8;
    uint8_t local_58[60];

    v1 = a1->f0x9c_32;
    v2 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(v1))));
    if ((uint8_t)sub_14506d5a0(v1) == 0) {
        return;
    }
    v3 = (struct s_1442eed50_33 *)sub_144e63d10(v1);
    v4 = ((uint64_t)(sub_1450021f0(v3->f0x234_32, v3->f0xb30_32)));
    if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    v5 = *(uint128_u *)&g_14ab767a0;
    *(uint64_u *)&local_58[48] = *(uint64_u *)&g_14ab767b0;
    *(uint128_u *)&local_58[32] = v5;
    *(ptr_u *)local_58 = local_58;
    *(uint32_u *)&local_58[8] = 5;
    *(uint32_u *)&local_58[24] = 0;
    *(uint8_t *)&local_58[28] = 0;
    *(uint64_u *)&local_58[16] = 0xffffffff00000000;
    *(uint32_u *)&local_58[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_58)));
    v6 = sub_14046e530(((struct s_14046e530_0 *)(v2)), 0x15493f5d0, 1, 0);
    if (v4 != 0 || (uint8_t)v6 == 0) {
        if ((uint8_t)sub_140066b50(v2, 0x8907318a) == 0) {
            return;
        }
        if ((uint8_t)sub_140332520(a1, ((struct s_1403315c0_1 *)(local_58))) == 0) {
            return;
        }
        v7 = (struct class_146659830 *)sub_1446310d0(1000, 0xffffffff, -1.0f, 0);
    } else {
        if ((uint8_t)sub_140332520(a1, ((struct s_1403315c0_1 *)(local_58))) == 0) {
            return;
        }
        v7 = (struct class_146659830 *)sub_144631af0(1000, 0);
    }
    v8 = (struct class_146714550 *)sub_140871a00();
    if (v8 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v8))->ctor();
        v8->vt = ((struct class_146714550_vtbl *)((void *)&g_146714550));
        v8->f0x10_32 = 344;
        v8->f0xa0_16 = 0;
        v8->f0xa8_64 = (uint64_t)v7;
    }
    sub_140871790(a1->f0x9c_32, v8);
    return;
}
