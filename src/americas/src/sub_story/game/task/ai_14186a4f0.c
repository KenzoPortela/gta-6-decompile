#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14186a4f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_1409e4c30.h"
#include "americas/src/sub_story/game/renderer/renderer_141422aa0.h"
#include "americas/src/sub_story/game/frontend/frontend_14186a560.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_14186a4f0(uint32_t a1, float a2)
{
    uint64_t v1;
    struct class_146625ba0 *v2;

    v1 = sub_1409e4c30(a1);
    if (v1 == 0) {
        return;
    }
    v2 = (struct class_146625ba0 *)sub_144f97130(16);
    *(uint128_t *)v2 = 0;
    v2->vt = (void *)&g_146625ba0;
    v2->f0x8_32 = as_u32(a2);
    sub_14186a560(*(uint64_u *)&g_14a9b3e18, v1, v2); return;
}
