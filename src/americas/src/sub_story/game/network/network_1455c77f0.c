#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c77f0.h"
#include "americas/src/sub_story/game/network/network_14054ea20.h"
#include "americas/src/sub_story/game/system/system_140c8b200.h"

void sub_1455c77f0(uint16_t a1, uint16_t a2)
{
    uint64_t v1, v2;

    v1 = (uint64_t)a1 << 1;
    v2 = v1 + (uint64_t)g_1498e1e94;
    *(uint16_u *)(((uint64_t)*(uint16_u *)(g_1498dfe88 + v1) << 1) + *(uint64_u *)&g_1498dfe78 + ((uint64_t)*(uint16_u *)v2 << 1)) = a2;
    *(uint16_u *)v2 = *(uint16_u *)v2 + 1;
    return;
}
