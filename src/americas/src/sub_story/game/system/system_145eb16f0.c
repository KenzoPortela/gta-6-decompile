#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145eb16f0.h"
#include "americas/src/sub_story/game/peds/peds_141307e40.h"
#include "americas/src/sub_story/game/scene/scene_141331c80.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f4a80.h"

void sub_145eb16f0(void)
{
    v256_t v1, v2;

    v1 = *(v256_t *)&g_14615b500;
    v2 = *(v256_t *)&g_14615b520;
    *(uint32_u *)&g_149f14934 = 0;
    *(uint32_u *)&g_149f14930 = 0;
    *(v256_u *)&g_149f14938 = v1;
    *(v256_u *)&g_149f14958 = v2;
    return;
}
