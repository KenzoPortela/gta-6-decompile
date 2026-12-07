#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143be6680.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"

int32_t sub_143be6680(struct s_143be6680_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1;

    v1 = (a1->f0x58_32 & ~((uint32_t)1 << (a2 & 0x1f))) | (-(uint32_t)a3 & ((uint32_t)1 << ((uint8_t)a2 & 0x1f)));
    a1->f0x58_32 = v1;
    return v1;
}
