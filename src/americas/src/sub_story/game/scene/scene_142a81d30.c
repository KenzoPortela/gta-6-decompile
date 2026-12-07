#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142a81d30.h"
#include "americas/src/sub_story/game/network/network_142a81870.h"

int8_t sub_142a81d30(uint64_t a1, struct s_142a81d30_1 *a2)
{
    uint8_t v1;

    v1 = a2->f0x1348_8 | 4;
    return atomic_xchg8((uint64_t)&a2->f0x1348_8, v1);
}
