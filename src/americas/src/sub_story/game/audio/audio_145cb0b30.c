#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145cb0b30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144e76970.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"

struct s_145cb0b30_0 *sub_145cb0b30(struct s_145cb0b30_0 *a1)
{
    uint64_t v1;

    a1->f0x60160_64 = 0;
    a1->f0x60170_64 = 0;
    a1->f0x60178_32 = 0;
    a1->f0x60180_64 = 0x3f0000003f000000;
    a1->f0x60110_64 = 0x60000;
    a1->f0x60108_64 = (uint64_t)a1 + 264;
    *(v256_u *)((void *)a1 + 0x60130) = v256(0, 0, 0, 0);
    *(v256_u *)&a1->f0x60140_64 = v256(0, 0, 0, 0);
    a1->f0x60128_64 = (uint64_t)sub_144e76e90;
    a1->f0x60138_64 = (uint64_t)sub_144e89130;
    a1->f0x60140_64 = (uint64_t)&a1->f0x60108_64;
    a1->f0x6015c_32 = 256;
    v1 = sub_144d9c140(8, 256);
    a1->f0x6017a_16 = 32;
    a1->f0x60170_64 = v1;
    return a1;
}
