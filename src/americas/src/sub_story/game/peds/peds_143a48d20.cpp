#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143a48d20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/camera/camera_1407482e0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/weapons/weapons_141d24640.h"

struct class_146523330 *class_146523330::ctor(uint64_t a2, uint8_t a3)
{
    struct s_143a48d20_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_146523330_vtbl *)((void *)&g_146523330));
    *(uint128_u *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    this->f0x118_32 = 0x1ffff;
    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
    v2 = (uint32_t)((a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    this->f0x118_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    *(uint128_u *)(((char *)((void *)this)) + 288) = 0;
    this->f0x130_8 = a3;
    *(uint128_u *)(((char *)((void *)this)) + 312) = 0;
    this->f0x148_32 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x3c;
    if ((*(uint8_t *)&g_14a955017 & 0x10) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a955010, 0x1000000000000000);
    }
    if ((*(uint64_u *)&g_14a955090 & 0x1000000000000000) == 0) {
        v4 = atomic_or64((uint64_t)&g_14a955090, 0x1000000000000000);
    }
    return this;
}

struct class_146523330 *class_146523330::vf4()
{
    struct s_143a48e00_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146523330 *v10;
    struct s_143a48e00_33 *v11;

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
            v10 = ((struct class_146523330 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abbe2e8));
            ((struct class_146523330 *)(v10))->ctor((this->f0x118_32 & 0x1ffff) * v11->f0x8_32 + v11->f0x0_64, this->f0x130_8);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
