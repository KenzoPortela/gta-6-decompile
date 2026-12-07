#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145f09e90.h"
#include "americas/src/sub_story/game/audio/audio_1457c2930.h"

struct s_145f09e90_0 *sub_145f09e90(struct s_145f09e90_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1;

    v1 = a5;
    a1->f0x0_64 = a6;
    a1->f0x8_32 = a3;
    a1->f0x10_32 = a2;
    a1->f0x14_8 = a4;
    a1->f0xc_32 = v1;
    return a1;
}
