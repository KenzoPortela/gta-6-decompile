#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143be5b50.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"

int32_t sub_143be5b50(struct s_143be5b50_0 *a1, uint8_t a2)
{
    uint32_t v1;

    v1 = (uint32_t)1 << (a2 & 0x1f);
    a1->f0x58_32 = a1->f0x58_32 | v1;
    return v1;
}
