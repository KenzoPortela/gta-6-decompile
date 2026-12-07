#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1407b6bf0.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142b26690.h"

void sub_1407b6bf0(void)
{
    sub_1407b6c00(); return;
}

void sub_1407b6c00(void)
{
    int32_t v1;
    uint32_t v2;

    v1 = *(uint32_u *)&g_14a922e74;
    if (v1 <= 1) {
        return;
    }
    if ((*(uint8_t *)&g_14a922e70 & 2) != 0) {
        sub_142b2b1d0(); return;
    }
    v2 = *(uint32_u *)&g_14a943768 - *(uint32_u *)&g_14a922ea0;
    if (v1 == 2) {
        if (*(uint8_t *)&g_14a922d7c != 1) {
            return;
        }
        *(uint32_u *)&g_14a922e74 = 3;
    }
    if (v2 <= 0xea60) {
        if ((uint8_t)sub_142b2c880() == 0) {
            return;
        }
    }
    sub_142b2b1d0(); return;
}
