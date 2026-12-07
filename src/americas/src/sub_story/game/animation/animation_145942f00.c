#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145942f00.h"
#include "americas/src/sub_story/game/network/network_141c68c10.h"

uint64_t sub_145942f00(struct s_145942f00_0 *a1)
{
    struct s_145942f00_32 *v1;
    uint64_t v2;

    v1 = (struct s_145942f00_32 *)a1->f0x0_64;
    v2 = sub_141c68c10(v1->f0x0_64, v1->f0x8_32, v1->f0x10_32);
    *(uint64_u *)a1->f0x8_64 = v2;
    return v2;
}
