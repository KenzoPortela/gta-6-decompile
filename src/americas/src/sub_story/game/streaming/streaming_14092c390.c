#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14092c390.h"
#include "americas/src/sub_story/game/renderer/renderer_140427cb0.h"
#include "americas/src/sub_story/game/peds/peds_140435530.h"
#include "americas/src/sub_story/game/frontend/frontend_14092c3f0.h"

void sub_14092c390(void)
{
    uint128_t v1, v3;
    uint32_t v2;
    float v4, v5;

    v1 = sub_14092c3f0(*(uint32_u *)&g_14ab73138, *(uint16_u *)&g_14999aa70);
    v2 = *(uint32_u *)&g_14999aa7c;
    *(uint32_u *)&g_147bc6854 = *(uint32_u *)&g_147bc6850;
    v3 = sub_140427cb0(v1, v2);
    v4 = *(float_u *)&g_14999aa74;
    v5 = *(float_u *)&g_14999aa78;
    *(uint32_u *)&g_147bc6850 = v3;
    *(float_u *)&g_147bc6858 = f32_fma(as_f32((uint32_t)v3), v5 - v4, v4);
    return;
}
