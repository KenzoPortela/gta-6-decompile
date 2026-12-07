#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef61e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1404be590.h"
#include "americas/src/sub_story/game/task/ai_1406b9120.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef61a0.h"

int8_t class_1463a35b0::vf4(struct s_1404bed30_32 *a2)
{
    void *v1;
    uint32_t v2, v3;

    v1 = (void *)a2->f0xc8_64;
    if (v1 != NULL) {
        v2 = (uint32_t)sub_1406b9120(((struct s_140163360_0 *)(*(uint64_u *)v1)), ((char *)((void *)this)) + 16, 0);
        if (v2 != 0) {
            v3 = v2 + (uint32_t)f32_to_i64_trunc(this->f0x14_f32 * 1000.0f);
            if (*(uint32_u *)&g_14abbef40 > v3) {
                return 1;
            }
        }
    }
    return 0;
}
