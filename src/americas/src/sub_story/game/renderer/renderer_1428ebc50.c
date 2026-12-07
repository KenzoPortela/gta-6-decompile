#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1428ebc50.h"

void sub_1428ebc50(float a1)
{
    *(float_u *)&g_14693dbfc = a1;
    return;
}

float sub_1428ebc60(void)
{
    return *(float_u *)&g_14693dbfc;
}
