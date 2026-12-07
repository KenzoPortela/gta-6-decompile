#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_143533390.h"
#include "americas/src/sub_story/game/scene/scene_140954480.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"

int32_t sub_143533390(uint32_t a1)
{
    return (uint64_t)(a1 == 1) * 3 - 1;
}

void sub_1435333a0(void)
{
    sub_145073ad0(1, 1, 0); return;
}

void sub_1435333b0(uint32_t a1, uint8_t a2)
{
    uint32_t v1, v2, v3;

    v1 = a1;
    if (a2 != 0) {
        v2 = (uint32_t)sub_143508030(a1);
        if (v2 != -1) {
            v3 = *(uint32_u *)&g_14876688c;
            if (v3 > v2) {
                v1 = (uint32_t)sub_143533390(v3);
            }
        }
    }
    *(uint32_u *)&g_146d31898 = v1;
    return;
}
