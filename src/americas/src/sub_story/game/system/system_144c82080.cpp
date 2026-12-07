#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144c82080.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d14c0.h"
#include "americas/src/sub_story/game/animation/animation_1449085c0.h"

int32_t class_14670e970::vf14()
{
    uint64_t v1;
    uint32_t v2, v3;

    v1 = this->f0x8_64 + 56;
    v2 = *(uint32_u *)v1;
    if (v2 == 0) {
        v3 = 5;
    } else {
        this->f0x9c_32 = v2;
        sub_1439d5fa0(*(uint32_u *)v1);
        v3 = 2;
    }
    return v3;
}
