#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143094b60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_1416beb30.h"
#include "americas/src/sub_story/game/scene/scene_143091e30.h"

uint64_t class_1463c8f20::vf5(struct s_1400016d0_33 *a2, void *a3)
{
    struct s_143093480_2 *v1, *v2;
    uint64_t v3;

    v1 = (struct s_143093480_2 *)sub_143093390(this->f0x24_32);
    if (v1 != NULL) {
        v2 = (struct s_143093480_2 *)this->vt->vf6__purecall(this, a2);
        if ((uint8_t)(uint64_t)v2 == 0) {
            ((void (*)(FD_ANYARGS))sub_143093480)(a2, a3, v1, 1, 0,   &v3);
            return v3;
        }
        v1 = v2;
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
}
