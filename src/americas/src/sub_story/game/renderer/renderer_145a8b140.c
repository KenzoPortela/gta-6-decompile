#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8b140.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/stats/stats_1414eb1c0.h"
#include "americas/src/sub_story/game/stats/stats_141d0d400.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_145a8b140(uint64_t a1, uint32_t a2)
{
    uint64_t v1, v2;

    v1 = a2;
    sub_140004b40(&g_1498ad7c0);
    v2 = sub_141d0d400(&g_149891cc8, &g_149891f28, a1, v1);
    sub_144d9dab0(&g_1498ad7c0);
    return v2;
}
