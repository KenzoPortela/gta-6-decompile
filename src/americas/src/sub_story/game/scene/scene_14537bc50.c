#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14537bc50.h"

int32_t sub_14537bc50(float a1)
{
    if (__builtin_expect(!!(a1 >= 2.001f), 0)) {
        return 4;
    }
    if (a1 >= 1.501f) {
        return 3;
    }
    if (a1 >= 1.001f) {
        return 2;
    }
    return a1 >= 0.101f;
}
