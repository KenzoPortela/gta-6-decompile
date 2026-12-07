#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142059620.h"
#include "americas/src/sub_story/game/network/network_140d4fcd0.h"

float sub_142059620(void)
{
    uint128_t v1;

    v1 = sub_140d4fcd0();
    return f32_min_x86(*(float_u *)&g_148fe3ae0, as_f32((uint32_t)v1));
}
