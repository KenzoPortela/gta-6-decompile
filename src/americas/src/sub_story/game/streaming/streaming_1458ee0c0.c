#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ee0c0.h"
#include "americas/src/sub_story/game/network/network_1406d2a60.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f2360.h"
#include "americas/src/sub_story/game/system/system_141c03810.h"

void sub_1458ee0c0(void)
{
    if (*(uint8_t *)&g_14875b588 == 1) {
        sub_1458ee0d0(); return;
    }
    return;
}

uint64_t sub_1458ee0d0(void)
{
    uint64_t v1;

    if (*(uint64_u *)&g_149dc62c8 == 0) {
        __trap("bp");
    }
    v1 = sub_141c03810();
    *(uint8_t *)&g_14875b588 = 0;
    return v1;
}
