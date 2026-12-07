#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14589ea00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1403131c0.h"
#include "americas/src/sub_story/game/task/ai_1413d7c10.h"
#include "americas/src/sub_story/game/streaming/streaming_141bb1880.h"

uint64_t sub_14589ea00(struct s_141bb1880_1 *a1, uint32_t a2)
{
    uint32_t v1;
    uint32_t local_c;

    sub_141bb1880(&local_c, a1, a2);
    v1 = local_c;
    if (v1 != 0) {
        return sub_1413d7dc0(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 8), v1);
    }
    return 0;
}
