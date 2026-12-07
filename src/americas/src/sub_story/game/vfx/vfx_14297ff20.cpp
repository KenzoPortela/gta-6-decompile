#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14297ff20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140324ec0.h"
#include "americas/src/sub_story/game/peds/peds_1404b3ba0.h"
#include "americas/src/sub_story/game/physics/physics_1404b3be0.h"
#include "americas/src/sub_story/game/control/control_1409cad90.h"
#include "americas/src/sub_story/game/physics/physics_1418ab370.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_14501e9e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_146306870 *sub_14297ff20(void)
{
    struct class_146306870 *v1;

    v1 = (struct class_146306870 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (v1 != NULL) {
        ((struct class_146306870 *)(v1))->ctor_2();
    }
    return v1;
}

void sub_14297ff50(uint64_t a1, struct class_146306870 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146306870 *)(a2))->ctor_2(); return;
}

struct class_146306870 *class_146306870::ctor_2()
{
    ((struct class_1466d1700 *)((struct class_1466d1700 *)this))->ctor();
    this->vt = ((struct class_146306870_vtbl *)((void *)&g_146306870));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x4c_32 = 0;
    }
    this->f0x5c_32 = 0;
    this->vf8();
    return this;
}

int32_t class_146306870::vf8()
{
    uint64_t v1, v2, v3, v7;
    uint16_t v4;
    struct s_14501e9e0_0 *v5, *v6;

    v1 = this->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    v2 = this->f0x18_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    v3 = this->f0x28_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    v4 = this->f0x42_16;
    v5 = (struct s_14501e9e0_0 *)this->f0x38_64;
    if (v4 != 0) {
        v6 = v5;
        v7 = (uint32_t)v4 << 4;
        do {
            sub_14501e9e0(v6);
            v6 = ((struct s_140324ed0_0 *)(((char *)((void *)v6)) + 16));
            v7 = v7 - 16;
        } while (v7 != 0);
    }
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    this->f0x50_64 = 0x4120000040a00000;
    this->f0x58_32 = 0;
    return 0;
}
