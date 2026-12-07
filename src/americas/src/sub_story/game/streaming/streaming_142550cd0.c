#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142550cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"

int32_t sub_142550cd0(struct s_142550cd0_0 *a1, void *a2)
{
    uint32_t v1;

    *(uint128_u *)a1 = *(uint128_t *)&g_14abb6900;
    v1 = *(uint32_u *)a2;
    a1->f0x10_32 = v1;
    return v1;
}
