#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145afd9a0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/peds/peds_140487ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a21a20.h"
#include "americas/src/sub_story/game/weapons/weapons_141d46490.h"
#include "americas/src/sub_story/game/frontend/frontend_143f1b920.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f34320.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f37910.h"

void sub_145afd9a0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_149974c50 == 0) {
        v1 = *(uint64_u *)&g_1499ab078;
        *(uint8_t *)&g_149974c50 = 1;
        if (v1 == 0) {
            sub_141d46490();
        }
        sub_145afd9e0();
        *(uint32_u *)&g_149930a30 = 0x78608ed4;
    }
    return;
}

void sub_145afd9e0(void)
{
    uint128_t local_18;

    if (*(uint64_u *)&g_1499469e0 != 0) {
        return;
    }
    sub_145afda50(&local_18);
    *(uint128_u *)&g_1499469d8 = local_18;
    sub_141a21a20(0x149935770, &g_1499469d8);
    sub_141a21a20(0x149934078, &g_1499469d8); return;
}

void sub_145afda50(struct s_145afda50_0 *a1)
{
    a1->f0x0_64 = (uint64_t)&g_1499466a0;
    a1->f0x8_64 = (uint64_t)sub_143f34320;
    return;
}
