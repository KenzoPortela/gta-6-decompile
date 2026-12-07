#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a38ca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"

void class_146216120::vf140(uint64_t a2)
{
    struct s_141a38ca0_32 *v1;
    uint32_t v2, v3;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v2 = (uint32_t)((a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
        v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    } else {
        v3 = 0x1ffff;
    }
    this->f0x100_32 = v3;
    return;
}
