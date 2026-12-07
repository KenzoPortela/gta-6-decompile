#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145b4a0b0.h"
#include "americas/src/sub_story/game/audio/audio_1400f64e0.h"
#include "americas/src/sub_story/game/control/control_141bc03b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144f89a80.h"

void sub_145b4a0b0(struct s_145b4a0b0_0 *a1)
{
    uint64_t v1;

    sub_144f89a80(a1);
    sub_141bc0910(a1);
    sub_141bc0910((void *)a1 + 128);
    a1->f0x1a4_32 = 0;
    v1 = a1->f0x1a8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x1a8_64 = 0;
    a1->f0x1a0_32 = 0;
    return;
}
