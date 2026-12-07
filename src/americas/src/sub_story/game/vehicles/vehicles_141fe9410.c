#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141fe9410.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"

int32_t sub_141fe9410(uint32_t a1)
{
    uint32_t v1, v2;

    if ((~a1 & 0x3fffff) == 0) {
        v1 = 0;
    } else {
        v2 = *(uint32_u *)(sub_144e929d0(a1) + 612);
        v1 = (uint8_t)sub_144ead9f0(v2) != 0 ? (uint32_t)0 : 10;
    }
    return v1;
}
