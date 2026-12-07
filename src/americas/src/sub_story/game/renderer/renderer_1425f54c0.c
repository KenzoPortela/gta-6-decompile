#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f54c0.h"
#include "americas/src/sub_story/game/script/script_14080cea0.h"
#include "americas/src/sub_story/game/physics/physics_142676030.h"

void sub_1425f54c0(int32_t a1, int32_t a2)
{
    int32_t v1, v2, v3, v4;

    v1 = (uint32_t)((*(uint64_u *)&g_14957f170 + 0xfffffffeb6bf4010) >> 5);
    v2 = v1 / a1;
    v3 = v1 % a1;
    v4 = (v3 < a2 ? v3 : a2) + v2 * a2;
    sub_142678660(((int64_t)v4 << 5) + 5523947504, ((int64_t)(int32_t)((v3 > a2) + (uint32_t)v2 + v4) << 5) + 5523947504); return;
}
