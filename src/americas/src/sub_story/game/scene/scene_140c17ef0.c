#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140c17ef0.h"
#include "americas/src/sub_story/game/task/ai_14014c640.h"
#include "americas/src/sub_story/game/stats/stats_1421f8400.h"

void sub_140c17ef0(void *a1, void *a2)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)&g_147129390;
    if (v1 != 2) {
        if (v1 != 1) {
            if (v1 == 0) {
                sub_1421fe0c0(a1, a2);
            }
        } else {
            sub_1421fe090(a1, a2);
        }
    } else {
        sub_140c17f40(a1, a2);
    }
    v2 = *(uint32_u *)&g_147129330;
    if (v2 != 0) {
        *(uint64_u *)a1 = *(uint64_u *)a1 - ((uint64_t)v2 << 20);
    }
    return;
}

void sub_140c17f40(void *a1, void *a2)
{
    *(uint64_u *)a1 = *(uint64_u *)&g_149c3e060;
    *(uint64_u *)a2 = *(uint64_u *)&g_1498d26d8;
    return;
}
