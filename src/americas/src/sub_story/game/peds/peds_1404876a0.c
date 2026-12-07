#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1404876a0.h"
#include "americas/src/sub_story/game/physics/physics_143282720.h"
#include "americas/src/sub_story/game/audio/audio_144eab9d0.h"

void sub_1404876a0(uint32_t a1)
{
    if ((uint8_t)sub_144eab9d0() == 0) {
        return;
    }
    sub_1404876d0(a1); return;
}

void sub_1404876d0(int32_t a1)
{
    int32_t v1, v2, v3;
    uint32_t v4;

    v1 = *(uint32_u *)&g_1484ce0e4;
    v2 = v1 / 7;
    v3 = v2 - (v2 << 3) + v1;
    v4 = (v3 < a1 ? v3 : a1) + v2 * a1;
    ((void (*)(FD_ANYARGS))sub_143282720)(v4, v2 + v4 + (v3 > a1), __noarg, __noarg); return;
}
