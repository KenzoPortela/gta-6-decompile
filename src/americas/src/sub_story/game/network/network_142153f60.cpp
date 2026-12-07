#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142153f60.h"
#include "americas/src/sub_story/game/network/network_141497570.h"
#include "americas/src/sub_story/game/audio/audio_1417a1e10.h"

uint64_t class_146726d30::vf9()
{
    uint64_t v1;
    v256_t v2;

    v1 = sub_1417a1f70(((struct s_1400cb560_0 *)(this->f0x40_64)));
    if ((uint8_t)v1 == 0 && (this->f0xc33_8 & 0x10) != 0) {
        *(v256_u *)(((char *)((void *)this)) + 2288) = *(v256_u *)(((char *)((void *)this)) + 2256);
        v1 = this->f0xb70_64;
        if (v1 != 0) {
            v2 = *(v256_u *)(v1 + 64);
            *(v256_u *)(((char *)((void *)this)) + 2704) = *(v256_u *)(v1 + 96);
            *(v256_u *)(((char *)((void *)this)) + 2672) = v2;
        }
    }
    return v1;
}
