#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1406131f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"

int8_t sub_1406131f0(void)
{
    return sub_140613200();
}

int8_t sub_140613200(void)
{
    uint64_t v1;
    uint8_t v2;

    if (*(uint32_u *)&g_1476d48a4 != *(uint32_u *)&g_1476d48a8) {
        v1 = sub_144dc06c0(*(uint32_u *)&g_1476d4890);
        v2 = (uint32_t)v1 > 1000;
    } else {
        v2 = 0;
    }
    return v2;
}
