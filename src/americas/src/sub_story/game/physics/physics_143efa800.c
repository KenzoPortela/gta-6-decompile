#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143efa800.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/stats/stats_1413c9d70.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/physics/physics_1454524e0.h"
#include "americas/src/sub_story/game/network/network_14553d6e0.h"

void sub_143efa800(struct s_143efa800_0 *a1, void *a2)
{
    uint64_t v1;
    void *v2;
    uint8_t local_98[136];

    sub_140643cd0();
    sub_140643cd0();
    v1 = a1->f0x28_64;
    v2 = (void *)sub_1454524e0((int8_t)a1->f0x37_8 < 0 ? (uint64_t)&a1->f0x28_64 : (v1 != 0 ? v1 : (uint64_t)&g_14678d1bb));
    sub_14553d6e0(local_98, 128, v2);
    *(uint32_u *)a2 = (uint32_t)sub_144fc21d0(local_98, 0);
    return;
}
