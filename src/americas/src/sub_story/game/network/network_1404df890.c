#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1404df890.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebe690.h"

uint64_t sub_1404df890(int16_t a1, uint32_t a2)
{
    if (a1 < 0) {
        return 0;
    }
    return sub_144ebef40(g_149eddf08 + ((uint32_t)((uint64_t)(uint16_t)a1 * 9) << 4), a2);
}
