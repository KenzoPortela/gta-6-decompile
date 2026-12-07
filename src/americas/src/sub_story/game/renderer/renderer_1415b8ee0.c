#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b8ee0.h"

int32_t sub_1415b8ee0(float a1, uint8_t a2)
{
    float v1;

    if (a2 != 0) {
        v1 = 0.551f;
    } else {
        v1 = 0.101f;
    }
    return !(v1 >= a1) ? (uint32_t)!(1.501f >= a1) + 2 : 1;
}
