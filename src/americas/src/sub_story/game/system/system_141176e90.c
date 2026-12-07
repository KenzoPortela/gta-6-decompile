#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141176e90.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/system/system_140b18a70.h"
#include "americas/src/sub_story/game/streaming/streaming_142013a80.h"

void sub_141176e90(struct s_140203db0_0 *a1, uint128_t a2)
{
    if ((uint8_t)sub_140203db0(a1) == 0) {
        return;
    }
    sub_141176ed0(a1, a2); return;
}

void sub_141176ed0(struct s_142013a80_1 *a1, uint128_t a2)
{
    sub_142013a80(*(uint64_u *)&g_14a922f98, a1, a2, 1); return;
}

void sub_141176ef0(struct s_140b18a90_1 *a1, uint128_t a2)
{
    if ((uint8_t)sub_140b18a70(a1) == 0) {
        return;
    }
    sub_141176ed0(a1, a2); return;
}
