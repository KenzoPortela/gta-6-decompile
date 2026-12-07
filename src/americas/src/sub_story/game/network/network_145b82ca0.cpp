#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b82ca0.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/frontend/frontend_142351800.h"
#include "americas/src/sub_story/game/audio/audio_142397270.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"

struct s_145b82ca0_0 *sub_145b82ca0(struct s_145b82ca0_0 *a1)
{
    *(v256_u *)(((char *)((void *)a1)) + 180) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 160) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    ((struct class_146315ad0 *)((struct class_146315ad0 *)((uint64_t)a1 + 216)))->ctor();
    *(uint128_u *)&a1->f0x210_64 = 0;
    a1->f0x220_64 = 0;
    ((struct class_146209118 *)((struct class_146209118 *)&a1->f0x210_64))->ctor_14();
    a1->f0x228_64 = 0;
    a1->f0x230_32 = 0;
    a1->f0x238_8 = 0;
    a1->f0x210_64 = (uint64_t)&g_1461c3ae0;
    a1->f0x220_64 = (uint64_t)&g_1461c3b38;
    *(uint128_u *)(((char *)((void *)a1)) + 584) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 596) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 616) = 0;
    return a1;
}
