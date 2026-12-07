#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400751c0.h"

int8_t sub_1400751c0(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)&g_1484207dc;
    if (a1 + *(uint32_u *)&g_14840d90c <= v1) {
        v2 = *(uint32_u *)&g_14840dc50;
        if (v2 < (*(uint8_t *)&g_1484207d8 != 0 ? (uint32_t)1024 : 384) && a2 + *(uint32_u *)&g_14840dc54 < *(uint32_u *)&g_14840dc6c) {
            *(uint32_u *)&g_14840dc50 = v2 + 1;
            return 1;
        }
    } else {
        *(uint32_u *)&g_14840d90c = v1;
    }
    return 0;
}
