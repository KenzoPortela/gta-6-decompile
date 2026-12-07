#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1456a6ea0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1456a6f30.h"

void sub_1456a6ea0(void)
{
    uint32_t v1;
    uint128_t v2;

    v1 = *(uint32_u *)&g_149162c7c;
    v2 = sub_1456a6f30(v1, (float)(int64_t)(uint64_t)*(uint32_u *)&g_149162c68, *(uint32_u *)&g_149162c8c);
    *(uint32_u *)&g_149162c78 = v2;
    *(uint32_u *)&g_149162c74 = (uint32_t)sub_1456a6f10(insert128(__clobbered_xmm3, as_u32((float)(int64_t)(uint64_t)*(uint32_u *)&g_149162c5c), 0, 32), v1, v2);
    return;
}

float sub_1456a6f10(float a1, float a2, float a3)
{
    return (a1 - a2) / f32_max_x86(a3 - a2, 1e-6f);
}
