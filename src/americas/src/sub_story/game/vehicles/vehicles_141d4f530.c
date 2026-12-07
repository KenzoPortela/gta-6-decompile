#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4f530.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/weapons/weapons_141d962a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"

void sub_141d4f530(uint32_t a1)
{
    struct s_140cc26b0_3 *v1;
    uint8_t local_2e[14];
    uint64_t local_20;

    sub_14501f4a0(local_2e, 55, 512, 512, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_2e[11] = *(uint8_t *)&local_2e[11] | 1;
    *(uint8_t *)&local_2e[13] = *(uint8_t *)&local_2e[13] | 2;
    v1 = *(ptr_u *)&g_1476b4f80;
    local_20 = 0;
    *(uint64_u *)&g_1476b4f80 = sub_141d962a0(a1, 0, v1, local_2e, &local_20, 0);
    return;
}
