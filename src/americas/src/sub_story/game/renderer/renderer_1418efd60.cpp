#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1418efd60.h"
#include "americas/src/sub_story/game/physics/physics_140062b90.h"
#include "americas/src/sub_story/game/audio/audio_1406333a0.h"
#include "americas/src/sub_story/game/peds/peds_140821290.h"

struct s_1418efd60_0 *sub_1418efd60(struct s_1418efd60_0 *a1)
{
    a1->f0x20_64 = 0;
    *(uint128_u *)a1 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 12) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 40) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 48) = 0x3f8000003f800000;
    a1->f0x38_8 = 0;
    ((struct class_1463b6720 *)((struct class_1463b6720 *)((uint64_t)a1 + 64)))->ctor();
    ((struct class_1463b6720 *)((struct class_1463b6720 *)((uint64_t)a1 + 128)))->ctor();
    a1->f0xc8_64 = (uint64_t)a1 + 208;
    a1->f0xc0_64 = 4;
    return a1;
}
