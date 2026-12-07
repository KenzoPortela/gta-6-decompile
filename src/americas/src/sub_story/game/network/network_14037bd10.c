#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14037bd10.h"

uint32_t sub_14037bd10(void)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)&g_14a943798;
    v2 = v1 >> 1;
    return v1 < 6 ? v1 : (v2 > 5 ? v2 : 5);
}
