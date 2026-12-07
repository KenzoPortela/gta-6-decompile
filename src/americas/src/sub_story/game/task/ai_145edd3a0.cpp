#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145edd3a0.h"
#include "americas/src/sub_story/game/scene/scene_141b22d00.h"

int8_t class_146416900::vf32(uint32_t a2, void *a3)
{
    uint8_t v1;
    uint32_t v2;
    uint64_t v3;

    v1 = 1;
    if (__builtin_expect(!!(a2 == 1), 1)) {
        return v1;
    }
    v2 = this->f0xd0_32 & 0x1fc0000;
    if (v2 != 0xc0000) {
        if (a3 != NULL) {
            v3 = VCALL(a3, 3)(a3, v2);
            v1 = (int32_t)v3 > 435;
        }
    } else {
        v1 = 0;
    }
    return v1;
}
