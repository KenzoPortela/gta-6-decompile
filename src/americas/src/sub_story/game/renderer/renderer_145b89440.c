#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b89440.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/system/system_1456a6ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456a6f30.h"

float sub_145b89440(void)
{
    float v1;
    uint128_t v2;

    v1 = *(float_u *)&g_149162c78;
    if (0.0f > v1) {
        v2 = sub_1456a6f30(*(uint32_u *)&g_149162c7c, (float)(int64_t)(uint64_t)*(uint32_u *)&g_149162c68, *(uint32_u *)&g_149162c8c);
        *(uint32_u *)&g_149162c78 = v2;
    } else {
        v2 = (uint128_t)as_u32(v1);
    }
    return as_f32((uint32_t)v2);
}
