#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458cb810.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a96460.h"

uint64_t sub_1458cb810(int32_t a1)
{
    int32_t v1;
    uint32_t v2;

    v1 = a1 < 1 ? a1 : 1;
    v2 = *(uint32_u *)&g_148d7ab80;
    *(uint32_u *)&g_148d7ab80 = v1;
    *(uint8_t *)&g_1497df8b0 = (uint32_t)v1 != v2;
    return ((uint64_t (*)(FD_ANYARGS))sub_1458cb840)(a1 > 0);
}

void sub_1458cb840(uint8_t a1)
{
    *(uint8_t *)&g_1484dd418 = a1 ^ 1;
    return;
}
