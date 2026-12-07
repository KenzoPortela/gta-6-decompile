#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140fed2d0.h"
#include "americas/src/sub_story/game/frontend/frontend_142b0dcd0.h"

int8_t sub_140fed2d0(void)
{
    sub_140fed2e0();
    return 1;
}

void sub_140fed2e0(void)
{
    uint32_t v1;
    uint8_t local_18[12];

    v1 = *(uint32_u *)&g_1498f808c;
    *(uint64_u *)local_18 = 0;
    *(uint32_u *)&local_18[8] = 0;
    sub_142b18320(v1, local_18, 0);
    *(uint32_u *)&g_1498f808c = 0;
    return;
}
