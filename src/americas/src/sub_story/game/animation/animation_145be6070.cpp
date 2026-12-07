#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145be6070.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_145be6160.h"

void class_146398d60::sub_145be6070()
{
    uint64_t v1, v2, v3, v4;

    *(v256_u *)(((char *)((void *)this)) + 0x2c81) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 0x2c74) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 0x2c54) = v256(0, 0, 0, 0);
    v1 = this->f0x29c0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x29c0_64 = 0;
    this->f0x29c8_32 = 0;
    v2 = this->f0x29d0_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x29d0_64 = 0;
    this->f0x29d8_32 = 0;
    sub_145be6160(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 0x29e0)));
    v3 = this->f0x29e8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x29e8_64 = 0;
    this->f0x29e0_32 = 0;
    v4 = this->f0x2a08_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x2a08_64 = 0;
    this->f0x2a10_32 = 0;
    return;
}
