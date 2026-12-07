#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a92100.h"
#include "americas/src/sub_story/game/task/ai_1419f0ba0.h"
#include "americas/src/sub_story/game/task/ai_1419f1620.h"
#include "americas/src/sub_story/game/task/ai_143a69fc0.h"
#include "americas/src/sub_story/game/task/ai_145d9e240.h"

int32_t sub_143a92100(uint64_t a1)
{
    uint16_t v1;
    uint64_t v2;
    void *v3, *v5;
    uint32_t v4;

    v1 = *(uint16_u *)&g_14a9e88b0;
    if (v1 != *(uint16_u *)&g_14a9e88b8) {
        v2 = v1;
    } else {
        sub_145d9e240((uint64_t)v1 + 16, v1);
        v2 = *(uint16_u *)&g_14a9e88b0;
    }
    v3 = *(ptr_u *)&g_14a9e88a8;
    v4 = (uint32_t)(uint16_t)v2 << 4;
    *(uint16_u *)&g_14a9e88b0 = v2 + 1;
    v5 = v3 + v4;
    *(uint64_u *)v5 = a1;
    *(uint8_t *)(v5 + 8) = 1;
    return v4;
}
