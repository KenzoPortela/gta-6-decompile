#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14067aa60.h"
#include "americas/src/sub_story/game/audio/audio_141078350.h"
#include "americas/src/sub_story/game/peds/peds_144da28d0.h"
#include "americas/src/sub_story/game/audio/audio_144eab9d0.h"
#include "americas/src/sub_story/game/frontend/frontend_144fab310.h"

int8_t sub_14067aa60(uint64_t a1, uint8_t a2, uint8_t a3, uint128_t a4)
{
    sub_144fab4b0(16);
    sub_14067aa90(16, a2, a3, a4);
    sub_144da28d0(16);
    return 1;
}

void sub_14067aa90(uint64_t a1, uint64_t a2, uint8_t a3, uint128_t a4)
{
    if ((uint8_t)sub_144eab9d0() == 0) {
        return;
    }
    sub_141078350(__noarg, __noarg, a3, a4); return;
}
