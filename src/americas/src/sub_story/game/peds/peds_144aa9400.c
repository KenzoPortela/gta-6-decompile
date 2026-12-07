#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa9400.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407957a0.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"

int32_t sub_144aa9400(uint32_t a1)
{
    uint8_t v1;

    v1 = (uint8_t)sub_1407957a0(a1);
    if (v1 == 255) {
        return 0;
    }
    return sub_143119d60(*(uint16_u *)(*(uint64_u *)&g_14a4a03d0 + (uint64_t)v1 * 72 + 40));
}
