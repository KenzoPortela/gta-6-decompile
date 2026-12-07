#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1431c5970.h"
#include "americas/src/sub_story/game/network/network_1412db420.h"
#include "americas/src/sub_story/game/animation/animation_1431ba660.h"

void sub_1431c5970(uint64_t a1, struct s_1431c5970_1 *a2)
{
    uint16_t v1;

    v1 = a2->f0x12_16;
    if (v1 == 0) {
        return;
    }
    sub_1431ba660(a2->f0x8_64, v1); return;
}
