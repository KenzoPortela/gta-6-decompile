#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bb2ce0.h"
#include "americas/src/sub_story/game/animation/animation_145b58a30.h"

uint64_t sub_142bb2ce0(struct s_142bb2ce0_0 *a1)
{
    struct s_142bb2ce0_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xce97eba619d25da6;
    }
    v1 = (struct s_142bb2ce0_32 *)a1->f0x0_64;
    return sub_145b58a30((uint8_t)v1->f0x0_32, v1->f0x8_32, v1->f0x10_8, v1->f0x18_32, v1->f0x20_8, v1->f0x28_32 != 0);
}
