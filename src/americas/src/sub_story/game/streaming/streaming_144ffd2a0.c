#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffd2a0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"

void sub_144ffd2a0(struct s_144ffd2a0_0 *a1, uint32_t a2, uint32_t a3, float a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1;
    uint32_t v2;

    v1 = a6;
    v2 = a5;
    a1->f0xc_32 = a2;
    a1->f0x0_32 = a3;
    a1->f0x4_32 = as_u32(a4);
    a1->f0x8_32 = (v2 << 16) | v1;
    return;
}
