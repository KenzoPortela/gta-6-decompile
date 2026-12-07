#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141905900.h"
#include "americas/src/sub_story/game/audio/audio_1440abb60.h"

void sub_141905900(void *a1)
{
    uint8_t v1;
    uint16_t v2;
    uint64_t v3, v4;

    v1 = *(uint8_t *)a1;
    if (v1 > 40) {
        v2 = *(uint16_u *)&g_1499a7740;
        if (v2 != *(uint16_u *)&g_1499a7748) {
            v3 = v2;
        } else {
            sub_1440abb60((uint64_t)v2 + 16, v2);
            v3 = *(uint16_u *)&g_1499a7740;
        }
        v4 = ((uint32_t)(uint16_t)v3 << 3) + *(uint64_u *)&g_1499a7738;
        *(uint16_u *)&g_1499a7740 = v3 + 1;
    } else {
        v4 = ((uint32_t)v1 << 3) + *(uint64_u *)&g_1499a7738;
    }
    *(ptr_u *)v4 = a1;
    return;
}
