#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140536a70.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/network/network_1400f9e50.h"
#include "americas/src/sub_story/game/streaming/streaming_140613660.h"
#include "americas/src/sub_story/game/scene/scene_140613880.h"

uint64_t sub_140536a70(struct s_140613880_0 *a1, struct s_140536a70_1 *a2)
{
    uint64_t v1;

    v1 = sub_140536ac0(a2->f0x4_16);
    return sub_140613880(a1, 1, (uint32_t)v1, a2->f0x0_32, (void *)a2 + 6, 16);
}

int32_t sub_140536ac0(uint16_t a1)
{
    uint32_t v1;

    if (a1 > 18) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(g_1462fe860 + ((uint64_t)a1 << 2));
    }
    return v1;
}
