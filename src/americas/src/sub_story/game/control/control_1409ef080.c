#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1409ef080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14066d670.h"
#include "americas/src/sub_story/game/streaming/streaming_1450007a0.h"

void sub_1409ef080(uint32_t a1, struct s_1409ef080_1 *a2, struct s_1409ef080_2 *a3)
{
    if (a2 != NULL) {
        if (__builtin_expect(!!(sub_1409ef0d0(a2->f0x4_32, a2->f0x8_64, a1) != 0), 0)) {
            VCALL(a3, 60)(a3, 30, 0, 0);
            a3->f0x90_8 = 0;
            a3->f0x94_8 = a3->f0x94_8 & 0x7f;
        }
    }
    return;
}

uint64_t sub_1409ef0d0(uint32_t a1, void *a2, uint32_t a3)
{
    return sub_1450007a0(a1, a2, a3);
}
