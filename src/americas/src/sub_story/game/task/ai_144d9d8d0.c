#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144d9d8d0.h"

int32_t sub_144d9d8d0(int16_t a1, void *a2)
{
    uint16_t v1;
    uint32_t v2, v3;

    v1 = (uint16_t)((uint32_t)a1 >> 2);
    v2 = v1 > 255 ? 0xffffffff : (uint32_t)v1;
    if (((uint8_t)a1 & 1) == 0) {
        v3 = 0xffffffff;
    } else {
        v3 = v2;
    }
    *(uint32_u *)a2 = v3;
    return v3;
}
