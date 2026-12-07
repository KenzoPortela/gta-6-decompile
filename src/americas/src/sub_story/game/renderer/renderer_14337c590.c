#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14337c590.h"

void sub_14337c590(int32_t a1)
{
    int32_t v1, v2;

    v1 = a1 < 365 ? a1 : 365;
    v2 = v1 > 1 ? v1 : 1;
    if (__builtin_expect(!!(*(uint32_u *)&g_146b16394 != (uint32_t)v2), 0)) {
        *(uint32_u *)&g_146b16394 = v2;
        *(uint8_t *)&g_148617fe0 = 0;
    }
    return;
}
