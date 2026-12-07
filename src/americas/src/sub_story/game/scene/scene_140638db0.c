#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140638db0.h"

int8_t sub_140638db0(int32_t a1, int32_t a2, uint8_t a3)
{
    if (__builtin_expect(!!(a3 != 0), 0)) {
        return a1 == a2;
    }
    return a1 <= a2;
}
