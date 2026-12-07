#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1457f6920.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"

int8_t sub_1457f6920(void)
{
    sub_1457f6930();
    return 1;
}

void sub_1457f6930(void)
{
    uint8_t v1;

    v1 = *(uint8_t *)&g_147453db8;
    *(uint8_t *)&g_147134ac1 = 0;
    if (v1 == 1) {
        sub_140267410(); return;
    }
    return;
}
