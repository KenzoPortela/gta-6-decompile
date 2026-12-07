#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455ca9b0.h"
#include "americas/src/sub_story/game/network/network_1416e9aa0.h"

int8_t sub_1455ca9b0(struct s_1455ca9b0_0 *a1)
{
    uint8_t v1;

    if (a1->f0x0_64 == 0) {
        if (__builtin_expect(!!(a1->f0x8_64 != 0), 0)) {
            v1 = a1->f0x10_64 != -1;
        } else {
            v1 = 0;
        }
    } else {
        v1 = 1;
    }
    return v1;
}
