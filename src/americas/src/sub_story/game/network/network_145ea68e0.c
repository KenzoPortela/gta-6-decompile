#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ea68e0.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/system/disableHangInSafeZone.h"
#include "americas/src/sub_story/game/system/system_142213c90.h"

void sub_145ea68e0(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_147136038;
    *(uint32_u *)&g_147136038 = v1 + 1;
    *(ptr_u *)(g_147135f38 + ((uint64_t)v1 << 3)) = (void *)sub_1421b9a40;
    return;
}
