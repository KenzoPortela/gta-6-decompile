#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cacaf0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/audio/audio_1404509f0.h"
#include "americas/src/sub_story/game/network/network_1458e7850.h"

void sub_140cacaf0(uint8_t a1)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(uint64_u *)&g_1478b27e8 == 0), 1)) {
        return;
    }
    v1 = sub_1458e7860();
    if (a1 == 0) {
        if ((uint8_t)v1 != 0) {
            sub_1403888b0(*(uint32_u *)*(uint64_u *)&g_1478b27e8); return;
        }
    } else if ((uint8_t)v1 == 0) {
        sub_1404509f0(*(uint64_u *)&g_1478b27e8, 0x3e48d700, __noarg); return;
    }
    return;
}
