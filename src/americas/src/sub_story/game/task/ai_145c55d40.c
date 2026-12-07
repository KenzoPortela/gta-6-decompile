#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c55d40.h"
#include "americas/src/sub_story/game/peds/peds_1414a7ef0.h"
#include "americas/src/sub_story/game/audio/audio_141e76640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t sub_145c55d40(struct s_145c55d40_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_145c55d40_32 *v1;
    struct s_141e76640_0 *v2;
    uint32_t v3;

    v1 = (struct s_145c55d40_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        v1 = (struct s_145c55d40_32 *)sub_144f97130(1632);
        memset(v1, 0, 1632);
        v2 = (struct s_141e76640_0 *)sub_141e76640(v1);
        v1->f0x650_64 = 0;
        v1->f0x655_64 = 0;
        a1->f0x18_64 = (uint64_t)v1;
        a2 = (uint32_t)a2;
        a3 = (uint32_t)a3;
    } else {
        v3 = *(uint32_u *)&g_148fe6410 + v1->f0x654_32;
        if (v3 >= (uint32_t)a3) {
            return v3;
        }
        v2 = (struct s_141e76640_0 *)(uint64_t)v3;
    }
    v1->f0x650_32 = a2;
    v1->f0x654_32 = a3;
    v1->f0x658_32 = a3;
    return (uint64_t)v2;
}
