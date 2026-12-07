#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1400f0a60.h"
#include "americas/src/sub_story/game/scene/scene_144f7ca10.h"

void sub_1400f0a60(uint32_t a1, struct s_1400f0a60_1 *a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)(a2->f0x0_64 + 56) + *(uint32_u *)(*(uint64_u *)*(uint64_u *)(a2->f0x8_64 + 8) + 16);
    a2->f0x10_32 = v1;
    a2->f0x14_32 = (uint32_t)sub_144f7d210(a1, v1);
    return;
}
