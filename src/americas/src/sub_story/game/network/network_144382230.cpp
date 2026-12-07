#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144382230.h"
#include "americas/src/sub_story/game/scene/scene_1443491d0.h"
#include "americas/src/sub_story/game/scene/scene_144349250.h"
#include "americas/src/sub_story/game/streaming/streaming_14434a0e0.h"

struct class_1465e8500 *sub_144382230(struct class_1465e8500 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t local_28;
    uint32_t local_24;

    ((struct class_1465e8500 *)(a1))->ctor();
    sub_144382280(&local_24, a2);
    a1->f0x8_32 = local_24;
    sub_14434a0e0(&local_28, a3);
    a1->f0xc_32 = local_28;
    return a1;
}

void sub_144382280(void *a1, uint32_t a2)
{
    *(uint32_u *)a1 = a2 != 0 ? (a2 != 1 ? (uint32_t)0 : 0x5ef876a0) : 0x78bd1491;
    return;
}
