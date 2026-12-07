#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145484d20.h"

int8_t sub_145484d20(uint32_t a1, float a2, uint32_t a3, float a4)
{
    int32_t v1, v2;
    bool v3;
    uint8_t v4;

    v1 = (int32_t)(a1 << 8) >> 8;
    v2 = (int32_t)(a3 << 8) >> 8;
    v3 = v1 == v2;
    if (__builtin_expect(!!(v1 >= v2), 0)) {
        v4 = (a2 > a4) & v3;
    } else {
        v4 = 1;
    }
    return v4;
}
