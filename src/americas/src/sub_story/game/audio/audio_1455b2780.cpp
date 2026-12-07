#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455b2780.h"
#include "americas/src/sub_story/game/audio/audio_140048f30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14459e6e0.h"
#include "americas/src/sub_story/game/peds/peds_1455b1fb0.h"

uint64_t class_1462fd480::vf63(uint64_t a2)
{
    struct s_1455b2780_32 *v1;
    uint64_t v2, v4;
    void *v3;

    v1 = (struct s_1455b2780_32 *)this->f0x8_64;
    v2 = a2 + v1->f0x20_64;
    v3 = (void *)v1->f0x10_64;
    v4 = *(uint64_u *)(*(uint64_u *)v3 + 504);
    if (__builtin_expect(!!(v4 != (uint64_t)class_1462fcaa0__vf63), 0)) {
        return ((fn_t)v4)(v3, v2);
    }
    return v2;
}
