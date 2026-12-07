#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140caca90.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/audio/audio_1404509f0.h"
#include "americas/src/sub_story/game/network/network_1458e78b0.h"

void sub_140caca90(uint8_t a1)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(uint64_u *)&g_1478b27e0 == 0), 1)) {
        return;
    }
    v1 = sub_1458e78c0();
    if (a1 == 0) {
        if ((uint8_t)v1 != 0) {
            sub_1403888b0(*(uint32_u *)*(uint64_u *)&g_1478b27e0); return;
        }
    } else if ((uint8_t)v1 == 0) {
        sub_1404509f0(*(uint64_u *)&g_1478b27e0, 0xdb437ac6, __noarg); return;
    }
    return;
}
