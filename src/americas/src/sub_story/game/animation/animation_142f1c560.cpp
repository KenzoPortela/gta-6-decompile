#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142f1c560.h"
#include "americas/src/sub_story/game/peds/peds_1412cfeb0.h"
#include "americas/src/sub_story/game/animation/animation_141db7db0.h"

int32_t class_14639abf0::vf2()
{
    uint64_t rbx;
    uint8_t v1;
    uint32_t v2;

    v1 = this->f0x14_8;
    v2 = (rbx & 0xffffffffffffff00) | v1;
    if (v1 == 1) {
        this->sub_141db7db0();
    }
    return v2;
}
