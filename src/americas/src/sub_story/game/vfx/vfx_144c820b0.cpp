#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144c820b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d14c0.h"
#include "americas/src/sub_story/game/animation/animation_1449085c0.h"

int32_t class_14670e970::vf15()
{
    uint32_t v1, v2;

    v1 = this->f0x9c_32;
    if (v1 == 0) {
        v2 = 5;
    } else {
        v2 = (uint32_t)((uint8_t)sub_1439d60e0(v1) ^ 1) << 1;
    }
    return v2;
}
