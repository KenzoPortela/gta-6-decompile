#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a590.h"
#include "americas/src/sub_story/game/peds/peds_144f63f40.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"

struct s_14010a590_0 *sub_14010a590(struct s_14010a590_0 *a1)
{
    sub_144f63f40(a1, sub_144febb80(a1));
    *(uint128_t *)((void *)a1 + 1184) = 0;
    *(uint128_u *)((void *)a1 + 1194) = 0;
    a1->f0x4bf_8 = a1->f0x4bf_8 & 0xc0;
    *(uint64_u *)((void *)a1 + 1232) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 1240) = 0;
    *(uint64_u *)((void *)a1 + 1248) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 1256) = 0;
    *(uint64_u *)((void *)a1 + 1264) = 0;
    *(uint64_u *)((void *)a1 + 1272) = 0x3f800000;
    *(v256_u *)((void *)a1 + 1280) = v256(0, 0, 0, 0);
    a1->f0x4be_8 = 12;
    return a1;
}
