#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145254d40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/task/ai_14483ba20.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"

void *sub_145254d40(float a1, float a2, float a3)
{
    void *v1;
    struct s_145254d40_32 *v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_149e52320;
    v2 = (struct s_145254d40_32 *)sub_1451123f0(1);
    if (v2 != NULL) {
        v3 = v2->f0x8_64;
        if (v3 != 0) {
            return (void *)v3;
        }
    }
    if (!(a1 >= *(float_u *)(g_149e52370 + ((uint64_t)*(uint8_t *)&g_149e5237c << 2)))) {
        if (!(a3 >= *(float_u *)(g_149e52390 + ((uint64_t)*(uint8_t *)&g_149e5239c << 2)))) {
            return v1;
        }
        return *(ptr_u *)&g_149e52338;
    }
    if (!(a2 >= *(float_u *)(g_149e52380 + ((uint64_t)*(uint8_t *)&g_149e5238c << 2)))) {
        return *(ptr_u *)&g_149e52328;
    }
    return *(ptr_u *)&g_149e52330;
}
