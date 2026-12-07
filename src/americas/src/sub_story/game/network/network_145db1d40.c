#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145db1d40.h"
#include "americas/src/sub_story/game/network/network_140746c80.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb0f10.h"
#include "americas/src/sub_story/game/network/network_14593ffb0.h"

void *sub_145db1d40(uint64_t a1, uint8_t a2)
{
    uint64_t v1;

    v1 = sub_14593ffb0(a1, a2);
    return (void *)((uint8_t)sub_144fb0f10() == 0 ? 0 : ((uint32_t)v1 > 3 ? 0 : (uint64_t)(uint32_t)v1 * 336 + (uint64_t)g_1498482b8));
}
