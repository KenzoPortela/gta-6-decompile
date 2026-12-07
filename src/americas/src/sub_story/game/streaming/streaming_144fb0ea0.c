#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb0ea0.h"
#include "americas/src/sub_story/game/network/network_140176120.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/text/text_1403df190.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb0f10.h"

int8_t sub_144fb0ea0(uint32_t a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1;
    uint32_t local_18;

    if ((uint8_t)sub_144fb0f10() != 0) {
        if (a1 <= 3) {
            v1 = (uint64_t)a1 * 336;
            return (*(uint8_t *)(g_1498483fc + v1) & 4) >> 2;
        }
        local_18 = a1;
        sub_1402675a0(&g_146c31b38, 1, __noarg, 503, 0xe9c0d73e, 2);
    }
    return 0;
}
