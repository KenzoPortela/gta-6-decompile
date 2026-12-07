#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1451f1730.h"
#include "americas/src/sub_story/game/physics/physics_1403355f0.h"
#include "americas/src/sub_story/game/network/network_141633230.h"
#include "americas/src/sub_story/game/streaming/streaming_1451f1760.h"

uint64_t sub_1451f1730(uint32_t a1)
{
    if (*(uint64_u *)&g_1476472e0 == 0) {
        return 0;
    }
    return sub_1403355f0(sub_1451f1760(), a1);
}
