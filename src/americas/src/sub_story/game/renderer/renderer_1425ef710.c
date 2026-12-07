#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425ef710.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f8fd10.h"
#include "americas/src/sub_story/game/renderer/renderer_14504c1b0.h"

uint64_t sub_1425ef710(void)
{
    return sub_1425ef720();
}

uint64_t sub_1425ef720(void)
{
    uint32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)(sub_14504c1b0() + 108);
    v2 = sub_141ebc1e0(v1);
    *(uint8_t *)&g_1476b9170 = 2;
    *(uint8_t *)&g_1476b9002 = 0;
    return v2;
}
