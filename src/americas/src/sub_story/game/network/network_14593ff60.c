#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14593ff60.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/physics/physics_141c67cf0.h"
#include "americas/src/sub_story/game/network/network_14593ffa0.h"

int8_t sub_14593ff60(struct s_141c67cf0_0 *a1, uint32_t a2, struct s_14593ff60_2 *a3)
{
    uint64_t v1;

    v1 = sub_14593ffa0(a3->f0x0_64, a3->f0x8_8);
    return sub_141c67cf0(a1, (uint32_t)v1, a2, (void *)a3 + 16);
}
