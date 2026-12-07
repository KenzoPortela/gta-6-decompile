#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420944e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/animation/animation_14136d220.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

void *sub_1420944e0(struct s_1420944e0_0 *a1)
{
    void *v1;
    uint8_t local_38[12];

    v1 = (void *)class_1462e6510__vf70((struct class_1462e6510 *)(a1->f0x8_64 & 0xfffffffffffffff0), local_38);
    a1->f0x28_32 = *(uint32_u *)&local_38[8];
    return v1;
}
