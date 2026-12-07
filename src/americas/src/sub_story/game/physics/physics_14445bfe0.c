#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14445bfe0.h"
#include "americas/src/sub_story/game/physics/physics_14010a570.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a590.h"
#include "americas/src/sub_story/game/peds/peds_144f63f40.h"

struct s_14445bfe0_0 *sub_14445bfe0(struct s_14445bfe0_0 *a1)
{
    sub_144f63f40(a1, sub_14010a570(a1));
    *(uint128_t *)((void *)a1 + 1184) = 0;
    *(uint128_u *)((void *)a1 + 1194) = 0;
    a1->f0x4bf_8 = a1->f0x4bf_8 & 0xc0;
    *(v256_u *)((void *)a1 + 1232) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1249) = v256(0, 0, 0, 0);
    a1->f0x4be_8 = 7;
    return a1;
}
