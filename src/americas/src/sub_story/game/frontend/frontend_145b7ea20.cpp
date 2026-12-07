#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7ea20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140c7b620.h"
#include "americas/src/sub_story/game/physics/physics_140fdaec0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d918b0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cf020.h"
#include "americas/src/sub_story/game/peds/peds_1432d56f0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d5a40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/peds/peds_1459e0a00.h"

void *sub_145b7ea20(void)
{
    struct class_1463e8a70 *v1;
    uint32_t v2;
    uint64_t v3;
    void *v4, *v5;

    v1 = (struct class_1463e8a70 *)sub_144f97130(48);
    if (v1 != NULL) {
        v1->f0x8_32 = 0x52272dc9;
        v1->vt = ((struct class_1463e8a70_vtbl *)((void *)&g_1463e8a70));
        *(uint128_u *)(((char *)((void *)v1)) + 16) = 0;
        v1->f0x28_64 = 0;
        v1->f0x21_32 = 0x10000;
        *(ptr_u *)&g_148fe1198 = v1;
        v1->f0x20_8 = 1;
        ((struct class_1463e8a70 *)(v1))->sub_145b7eaf0();
    }
    v2 = *(uint32_u *)&g_14a4a030c;
    if (v2 != *(uint32_u *)&g_14a4a0308) {
        v3 = v2;
    } else {
        sub_140fdaec0(((struct s_14065f9a0_0 *)(&g_14a4a0308)), (v2 > 1 ? v2 >> 1 : 1) + v2);
        v3 = *(uint32_u *)&g_14a4a030c;
    }
    v4 = *(ptr_u *)&g_14a4a0310;
    *(uint32_u *)&g_14a4a030c = v3 + 1;
    *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 3)) = v1;
    v5 = *(ptr_u *)(*(uint64_u *)&g_14a4a0310 + ((uint64_t)(*(uint32_u *)&g_14a4a030c - 1) << 3));
    *(ptr_u *)&g_148fe1198 = v5;
    return v5;
}

void class_1463e8a70::sub_145b7eaf0()
{
    struct class_1463e2ce0 *v1;
    uint64_t v2;
    struct class_1463e2d30 *v3;

    v1 = (struct class_1463e2ce0 *)sub_144f97130(64);
    ((struct class_1463e2ce0 *)(v1))->ctor();
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "__DEFAULT__",   &v2);
    v1->f0x8_32 = v2;
    v3 = (struct class_1463e2d30 *)sub_144f97130(4048);
    if (v3 != NULL) {
        ((struct class_1463e2d30 *)(v3))->ctor(v1);
    }
    this->f0x28_64 = (uint64_t)v3;
    return;
}
