#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145752ab0.h"

int32_t sub_145752ab0(float a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(!(a1 > 1.2f)), 0)) {
        if (a1 > 0.5f) {
            v1 = 3;
        } else if (a1 > 0.25f) {
            v1 = 2;
        } else {
            v1 = a1 > 0.0f;
        }
    } else {
        v1 = 4;
    }
    return v1;
}
