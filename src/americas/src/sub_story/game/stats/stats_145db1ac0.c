#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145db1ac0.h"
#include "americas/src/sub_story/game/network/network_140176120.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb0f10.h"

void sub_145db1ac0(uint32_t a1)
{
    if (((a1 < 4) | ((uint8_t)sub_144fb0f10() ^ 1)) == 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31b38, 1, __noarg, 2001, 0xe9c0d73e, 2, a1);
    }
    return;
}
