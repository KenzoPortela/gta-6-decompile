#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456fb030.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14079ccc0.h"
#include "americas/src/sub_story/game/task/ai_142838050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d87f0.h"

void sub_1456fb030(struct s_1456fb030_0 *a1)
{
    uint32_t v1, v2, v3, v5;
    uint64_t v4;

    v1 = *(uint32_u *)&g_149251b24;
    v2 = *(uint32_u *)&g_149251b20;
    if (v1 == v2) {
        __trap("bp");
    }
    v3 = *(uint32_u *)&g_149251b2c;
    v4 = (uint64_t)v3 * 12;
    *(uint32_u *)(g_149251b38 + v4) = a1->f0x8_32;
    *(uint64_u *)(g_149251b30 + v4) = a1->f0x0_64;
    v5 = v3 + 1;
    *(uint32_u *)&g_149251b2c = v5 - (v5 >= v2 ? v2 : 0);
    *(uint32_u *)&g_149251b24 = v1 + 1;
    return;
}
