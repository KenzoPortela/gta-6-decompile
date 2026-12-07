#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1435d2a30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140392dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46290.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_1435d2a30(void)
{
    uint64_t v1;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0) {
        v1 = sub_144f46290();
    } else {
        v1 = sub_140392dd0();
    }
    return (uint8_t)v1 ^ 1;
}
