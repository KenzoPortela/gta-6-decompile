#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1404f6cd0.h"

int8_t sub_1404f6cd0(void)
{
    sub_1404f6ce0();
    return 1;
}

void sub_1404f6ce0(void)
{
    sub_1404f6cf0(); return;
}

void sub_1404f6cf0(void)
{
    if (__builtin_expect(!!(*(uint8_t *)&g_14983c114 == 1), 0)) {
        memcpy(*(uint64_u *)&g_14983c108, *(uint64_u *)&g_14983c100, (uint64_t)*(uint32_u *)&g_14983c110 << 6);
        *(uint8_t *)&g_14983c115 = 1;
    }
    return;
}
