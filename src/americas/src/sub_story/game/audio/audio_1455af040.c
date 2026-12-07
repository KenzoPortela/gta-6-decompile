#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455af040.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"

struct s_1455af040_0 *sub_1455af040(struct s_1455af040_0 *a1, uint32_t a2)
{
    uint64_t v1;

    a1->f0x8_32 = *(uint32_u *)&g_14ab73a88;
    v1 = *(uint64_u *)&g_14ab73aa0 + (uint64_t)a2 * 0x8ad0;
    a1->f0x0_64 = v1;
    a1->f0xc_32 = (uint32_t)*(uint16_u *)(v1 + 0x8aaa) >> 5;
    a1->f0x1c_32 = 0;
    a1->f0x10_64 = 1;
    a1->f0x18_32 = *(uint32_u *)(v1 + 0x6000);
    return a1;
}
