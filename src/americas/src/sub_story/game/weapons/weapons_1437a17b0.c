#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1437a17b0.h"
#include "americas/src/sub_story/game/scene/scene_1417921c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145509880.h"
#include "americas/src/sub_story/game/network/network_1455c15e0.h"

void *sub_1437a17b0(struct s_1437a17b0_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_1455c15e0(a1->f0x0_64, a2);
    if (v1 == 0) {
        v1 = sub_145509880(a1->f0x60_64, a2);
        if (v1 == 0) {
            return sub_1417921c0(a1->f0x70_64, a2);
        }
    }
    return (void *)v1;
}
