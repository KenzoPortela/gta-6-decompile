#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144cc20b0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"

uint128_t class_146721a30::vf14()
{
    struct class_146721410 *v1;

    *(v256_u *)(((char *)((void *)this)) + 288) = v256(0, 0, 0, 0);
    this->f0x148_8 = this->f0x148_8 & 0xfe;
    this->f0x14c_32 = 0;
    v1 = (struct class_146721410 *)this->f0x50_64;
    if (v1 == NULL) {
        return 0;
    }
    return v1->vt->vf14(v1);
}
