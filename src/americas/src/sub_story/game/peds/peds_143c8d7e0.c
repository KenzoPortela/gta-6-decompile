#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c8d7e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"

int32_t sub_143c8d7e0(void *a1)
{
    void *v1;

    v1 = a1 + 16;
    sub_1450e52e0(v1, 37);
    return sub_1450e52e0(v1, 36);
}

int8_t sub_143c8d810(void *a1)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = sub_143c8d7e0(a1);
    if ((uint32_t)v1 == 0) {
        v2 = 0;
    } else {
        v3 = sub_144dc06c0((uint32_t)v1);
        v2 = (uint32_t)v3 < 0x7530;
    }
    return v2;
}
