#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14370cd20.h"
#include "americas/src/sub_story/game/physics/physics_14370b310.h"

int8_t class_1464fe690__vf11(uint64_t a1, uint64_t a2, struct s_14370cd20_2 *a3)
{
    uint8_t v1;

    if (a3->f0x2b58_32 != 1) {
        v1 = 0;
    } else {
        v1 = a3->f0xaca8_8;
    }
    return v1 & 1;
}
