#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14573c3b0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"

uint64_t sub_14573c3b0(struct s_14573c3b0_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = a1->f0x518_64;
    if (((uint8_t)v1 & 0x10) == 0) {
        v1 = v1 | 0x10;
        a1->f0x518_64 = v1;
    }
    a1->f0x778_32 = a2;
    return v1;
}
