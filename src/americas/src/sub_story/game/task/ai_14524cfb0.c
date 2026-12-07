#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14524cfb0.h"
#include "americas/src/sub_story/game/peds/peds_140225b60.h"
#include "americas/src/sub_story/game/task/ai_1403d5e50.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

int8_t sub_14524cfb0(void *a1)
{
    void *v1;
    uint64_t v2, v4;
    uint8_t v3;

    v1 = a1 + 16;
    v2 = sub_144e8f430(v1, *(uint32_u *)&g_14999e52c);
    if (v2 != 0) {
        v3 = 1;
    } else {
        v4 = sub_144e8f430(v1, *(uint32_u *)&g_14999e8a4);
        v3 = v4 != 0;
    }
    return v3;
}
