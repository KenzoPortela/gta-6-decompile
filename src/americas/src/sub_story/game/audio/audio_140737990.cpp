#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140737990.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"
#include "americas/src/sub_story/game/audio/audio_140799480.h"
#include "americas/src/sub_story/game/network/network_14187deb0.h"
#include "americas/src/sub_story/game/audio/audio_143222a00.h"

uint128_t class_1463d97e0::vf12()
{
    uint128_t xmm0;
    struct s_14187deb0_0 *v1;
    struct s_140737990_32 *v2;

    if ((this->f0x434_8 & 2) == 0) {
        return xmm0;
    }
    v1 = (struct s_14187deb0_0 *)this->f0x2d0_64;
    if (v1 != NULL) {
        sub_14187deb0(v1, ((struct class_1465ad8c0 *)(((char *)((void *)this)) + 32)));
        v2 = (struct s_140737990_32 *)((void * (*)(FD_ANYARGS))sub_140799480)(this,   &xmm0);
        if (v2 != NULL && v2->f0x6f70_8 == 1) {
            return sub_1432237b0(this, ((struct s_1402452f0_33 *)(((char *)((void *)v2)) + 0x6f08)));
        }
    }
    return xmm0;
}
