#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"

int32_t sub_144d9d8a0(int16_t a1, void *a2)
{
    uint16_t v1;

    v1 = (uint16_t)((uint32_t)a1 >> 2);
    if (((((uint8_t)a1 & 1) == 0) & (v1 < 31)) == 0) {
        *(uint32_u *)a2 = 0xffffffff;
        return 0xffffffff;
    }
    *(uint32_u *)a2 = v1;
    return v1;
}
