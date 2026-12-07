#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458e76c0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"

int8_t sub_1458e76c0(struct s_1458e76c0_0 *a1)
{
    a1->f0x2d1c0_8 = 1;
    a1->f0x2d2c8_32 = 0;
    a1->f0x2d248_32 = 0;
    *(uint8_t *)((uint64_t)a1 + 0x24d920) = 1;
    *(uint32_u *)((uint64_t)a1 + 0x24da28) = 0;
    *(uint32_u *)((uint64_t)a1 + 0x24d9a8) = 0;
    return 1;
}
