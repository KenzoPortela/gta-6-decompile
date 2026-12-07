#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140caca30.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/audio/audio_1404509f0.h"
#include "americas/src/sub_story/game/network/network_1458e7880.h"

void sub_140caca30(uint8_t a1)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(uint64_u *)&g_1478b27d8 == 0), 1)) {
        return;
    }
    v1 = sub_1458e7890();
    if (a1 == 0) {
        if ((uint8_t)v1 != 0) {
            sub_1403888b0(*(uint32_u *)*(uint64_u *)&g_1478b27d8); return;
        }
    } else if ((uint8_t)v1 == 0) {
        sub_1404509f0(*(uint64_u *)&g_1478b27d8, 0xa9fee6fc, __noarg); return;
    }
    return;
}
