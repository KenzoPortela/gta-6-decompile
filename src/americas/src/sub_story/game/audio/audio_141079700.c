#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141079700.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"

void sub_141079700(struct s_141079700_0 *a1, uint64_t a2, uint64_t a3)
{
    a1->f0x0_32 = (uint32_t)(a2 >> 32);
    a1->f0x4_32 = a2;
    a1->f0x8_32 = (uint32_t)(a3 >> 32);
    a1->f0xc_32 = a3;
    return;
}
