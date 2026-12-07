#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1450c0ef0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"

struct s_1450c0ef0_0 *sub_1450c0ef0(struct s_1450c0ef0_0 *a1, uint8_t a2)
{
    *(v256_u *)((void *)a1 + 10) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x2a_16 = (uint32_t)a2 << 14;
    return a1;
}
