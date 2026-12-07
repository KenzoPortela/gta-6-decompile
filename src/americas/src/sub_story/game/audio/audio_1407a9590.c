#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1407a9590.h"
#include "americas/src/sub_story/game/system/system_1405139a0.h"

int8_t sub_1407a9590(void)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t v3;

    v1 = sub_1407a95e0();
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        v2 = 0;
    } else {
        v2 = 1;
        if (*(uint32_u *)&g_149df76b4 != 0) {
            return v2;
        }
        if (*(uint32_u *)&g_149df73d8 == 0x1ffff && *(uint32_u *)&g_149df73dc == 0x1ffff && *(uint32_u *)&g_149df7494 == 0) {
            v3 = *(uint32_u *)&g_149df75a4;
            v2 = v3 != 0;
        }
    }
    return v2;
}

int8_t sub_1407a95e0(void)
{
    return *(uint32_u *)(*(uint64_u *)&g_149df7ab0 + 16) != 0;
}
