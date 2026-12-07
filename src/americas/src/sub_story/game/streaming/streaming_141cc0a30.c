#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141cc0a30.h"
#include "americas/src/sub_story/game/peds/peds_1456ac290.h"

void sub_141cc0a30(void)
{
    *(ptr_u *)&g_1474583d8 = (void *)&g_1474583a8;
    *(ptr_u *)&g_1474583e0 = (void *)&g_1474583b0;
    *(ptr_u *)&g_1474583e8 = (void *)&g_1474583cc;
    *(uint32_u *)&g_1474583f0 = 0xd7af5631;
    *(uint64_u *)&g_1474583f8 = 0;
    *(uint64_u *)&g_147458400 = 3;
    if ((uint8_t)sub_1456ac290(*(uint32_u *)&g_1474583a8) == 0) {
        *(uint32_u *)&g_147458400 = 0;
    }
    return;
}
