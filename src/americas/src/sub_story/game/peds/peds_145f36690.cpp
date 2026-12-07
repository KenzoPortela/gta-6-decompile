#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145f36690.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d14c0.h"
#include "americas/src/sub_story/game/animation/animation_1449085c0.h"

int32_t class_14670e970::vf45()
{
    uint32_t v1;
    uint64_t v2;

    v1 = this->f0x9c_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = sub_1439d60b0(v1);
        this->f0x9c_32 = 0;
    } else {
        v2 = v1;
    }
    return v2;
}
