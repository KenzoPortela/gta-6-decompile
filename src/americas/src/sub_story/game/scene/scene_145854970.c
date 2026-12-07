#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145854970.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14185a690.h"
#include "americas/src/sub_story/game/network/network_141b390b0.h"

void *sub_145854970(struct s_145854970_0 *a1)
{
    void *v1;
    uint32_t v2;
    bool v3;

    v1 = (void *)a1->f0x18_64;
    v2 = (uint32_t)sub_14185a690(a1->f0x10_32, v1, a1->f0x34_32);
    v3 = v2 == -1;
    return (void *)(v3 ? 0 : (v3 ? 0 : (uint64_t)(v2 >> 4) * 400 + (uint64_t)v1 + (uint64_t)(v2 & 0xf) * 24 + 16) + 8);
}
