#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419bba90.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"

uint32_t sub_1419bba90(struct s_1419bba90_0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a2 < 100 ? a2 : 100;
    a1->f0x14_32 = v1;
    return v1;
}
