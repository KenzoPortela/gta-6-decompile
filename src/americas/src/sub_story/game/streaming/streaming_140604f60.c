#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140604f60.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"

int8_t sub_140604f60(void)
{
    return sub_140604f70();
}

int8_t sub_140604f70(void)
{
    uint64_t v1;
    uint8_t v2;

    if ((*(uint32_u *)&g_1476d482c | *(uint32_u *)&g_1476d481c) != 0) {
        v1 = sub_144dc06c0(*(uint32_u *)&g_1476d4898);
        v2 = (uint32_t)v1 > 0x2710;
    } else {
        v2 = 0;
    }
    return v2;
}
