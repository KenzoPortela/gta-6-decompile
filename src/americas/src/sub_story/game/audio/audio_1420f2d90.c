#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420f2d90.h"
#include "americas/src/sub_story/game/physics/physics_14010a570.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a590.h"
#include "americas/src/sub_story/game/peds/peds_144f63f40.h"

struct s_1420f2d90_0 *sub_1420f2d90(struct s_1420f2d90_0 *a1)
{
    sub_144f63f40(a1, sub_14010a570(a1));
    *(uint128_t *)((void *)a1 + 1184) = 0;
    *(uint128_u *)((void *)a1 + 1194) = 0;
    a1->f0x4bf_8 = a1->f0x4bf_8 & 0xc0;
    *(uint64_u *)((void *)a1 + 1232) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 1240) = 0;
    *(uint64_u *)((void *)a1 + 1248) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 1256) = 0;
    *(uint64_u *)((void *)a1 + 1264) = 0;
    *(uint64_u *)((void *)a1 + 1272) = 0x3f800000;
    *(v256_u *)((void *)a1 + 1312) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1280) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1329) = v256(0, 0, 0, 0);
    a1->f0x4be_8 = 10;
    return a1;
}
