#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1437279d0.h"
#include "americas/src/sub_story/game/audio/audio_14370bde0.h"

int8_t class_1464f2210__vf11(uint64_t a1, uint64_t a2, struct s_1437279d0_2 *a3)
{
    if (a3->f0x2b58_32 != 1) {
        return 0;
    }
    return (a3->f0xaca8_8 ^ 1) & ((int32_t)a3->f0xaca4_32 > 2);
}
