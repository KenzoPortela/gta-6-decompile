#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef6270.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/scene/scene_1404be590.h"
#include "americas/src/sub_story/game/task/ai_1406b9120.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef6230.h"
#include "americas/src/sub_story/game/scene/scene_145351a80.h"

int8_t class_1463a3550::vf4(struct s_1404bed30_32 *a2)
{
    void *v1;
    uint32_t v2, v4;
    uint64_t v3;

    v1 = (void *)a2->f0xc8_64;
    if (v1 != NULL) {
        v2 = (uint32_t)sub_1406b9120(((struct s_140163360_0 *)(*(uint64_u *)v1)), ((char *)((void *)this)) + 16, 0);
        if (v2 != 0) {
            v3 = sub_145351dc0(((struct s_14012ea30_0 *)(&g_14ab5cdc0)), 1970);
            v4 = this->f0x14_32 * 0x15180;
            if ((uint32_t)v3 > this->f0x1c_32 * 60 + (this->f0x18_32 * 3600 + v4) + v2) {
                return 1;
            }
        }
    }
    return 0;
}
