#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142fd9730.h"
#include "americas/src/sub_story/game/physics/physics_140c03ec0.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t sub_142fd9730(struct s_142fd9730_0 *a1, uint32_t a2)
{
    uint8_t local_13;

    sub_140c042d0(&local_13, sub_144e6e9f0(sub_144e6ea40(a2)));
    return ((a1->f0x12d_8 & 0x10) >> 4) & local_13;
}
