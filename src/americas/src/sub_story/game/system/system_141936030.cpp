#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141936030.h"
#include "americas/src/sub_story/game/weapons/weapons_14006f6c0.h"
#include "americas/src/sub_story/game/peds/peds_1416fe5d0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"

int8_t class_1465adf70::vf25(uint32_t a2)
{
    return sub_141936050(((struct s_1416fe600_0 *)(sub_144e761d0())), a2);
}

int8_t sub_141936050(struct s_141936050_0 *a1, uint32_t a2)
{
    return *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)((a1->f0x3f8_8 & 2) >> 1) << 2) + 968) == a2;
}
