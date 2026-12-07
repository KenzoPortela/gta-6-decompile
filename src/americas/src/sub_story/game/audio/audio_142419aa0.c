#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142419aa0.h"

uint64_t sub_142419aa0(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;

    if (!(a2 > 643876528)) {
        if (a2 == -1609147137) {
            v1 = 20;
        } else {
            if (a2 != -1213891568) {
                return 0;
            }
            v1 = 16;
        }
        v2 = 10;
    } else {
        if (a2 == 643876529) {
            v1 = 8;
            v2 = 12;
        } else {
            if (a2 != 900097340) {
                return 0;
            }
            v1 = 12;
            v2 = 12;
        }
    }
    *(uint32_u *)a3 = v2;
    return (uint64_t)a1 + v1;
}
