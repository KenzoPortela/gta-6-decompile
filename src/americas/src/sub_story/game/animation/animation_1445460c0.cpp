#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1445460c0.h"
#include "americas/src/sub_story/game/peds/peds_140ca5610.h"
#include "americas/src/sub_story/game/animation/animation_1411012b0.h"

uint64_t class_14662c5d0::vf15(int32_t a2)
{
    uint64_t v1, v2;
    uint8_t local_4[4];

    v1 = *(uint64_u *)(this->f0x48_64 + 16);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = sub_140ca6830(((void *)(v1)), (uint32_t)a2, local_4);
    }
    return v2;
}
