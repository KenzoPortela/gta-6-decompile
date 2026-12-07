#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459473d0.h"
#include "americas/src/sub_story/game/audio/audio_144cb4890.h"
#include "americas/src/sub_story/game/audio/audio_144cb49a0.h"

int32_t sub_1459473d0(void *a1, struct s_1459473d0_1 *a2)
{
    return sub_1459473e0(a2->f0x40_64, *(uint8_t *)a1);
}

int32_t sub_1459473e0(struct s_1459473e0_0 *a1, uint8_t a2)
{
    uint32_t v1;

    v1 = (a1->f0xba4_32 & 0xfffffffd) + ((uint64_t)a2 << 1);
    a1->f0xba4_32 = v1;
    return v1;
}
