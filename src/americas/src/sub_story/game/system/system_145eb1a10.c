#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145eb1a10.h"
#include "americas/src/sub_story/game/audio/audio_142432340.h"

struct s_145eb1a10_0 *sub_145eb1a10(struct s_145eb1a10_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;

    v1 = a5;
    v2 = a6;
    a1->f0x0_64 = a2;
    a1->f0x8_32 = 0xffffffff;
    a1->f0xc_32 = a3;
    a1->f0x10_32 = a4;
    a1->f0x14_8 = v1;
    a1->f0x15_8 = v2;
    return a1;
}
