#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140fbc760.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"

struct s_140fbc760_0 *sub_140fbc760(struct s_140fbc760_0 *a1, float a2, float a3, float a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    a1->f0x0_32 = as_u32(a2);
    a1->f0x4_32 = as_u32(a3);
    a1->f0x8_32 = as_u32(a4);
    a1->f0xc_32 = v1;
    return a1;
}
