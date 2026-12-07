#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f865d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_1407833d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f85db0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_141f865d0(uint32_t a1)
{
    int32_t v1;

    sub_140004b40(&g_1476454e0);
    v1 = *(uint32_u *)&g_147645680;
    if (v1 != 32) {
        *(uint32_u *)&g_147645680 = v1 + 1;
        *(uint32_u *)(g_147645600 + ((int64_t)v1 << 2)) = a1;
    }
    sub_144d9dab0(&g_1476454e0); return;
}
