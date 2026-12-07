#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145c8ece0.h"
#include "americas/src/sub_story/game/scene/scene_140961250.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"

uint64_t sub_145c8ece0(void)
{
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    local_20 = 0;
    local_28 = 0;
    local_30 = 0;
    sub_1412da520(&g_14983d4b0, "%I64u.%I64u.%I64u", &local_20, &local_28, &local_30);
    return ((local_28 << 16) | (local_20 << 32) | local_30) & 0x7fffffffffffffff;
}
