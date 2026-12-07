#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e54d0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1405c63d0.h"
#include "americas/src/sub_story/game/physics/physics_142a80560.h"

uint64_t sub_1422e54d0(struct s_1422e54d0_0 *a1, struct s_1422e54d0_1 *a2)
{
    void *v1, *v2;
    uint64_t v3, v4;
    struct s_1422e54d0_32 *v5;

    v1 = (void *)a1->f0x0_64;
    v2 = (void *)a1->f0x8_64;
    v3 = *(int32_u *)v1;
    v4 = *(int32_u *)v2 + v3;
    if ((int32_t)v4 >= *(int32_u *)a1->f0x10_64) {
        v5 = (struct s_1422e54d0_32 *)a1->f0x18_64;
        v2 = (void *)sub_1405c63d0(v5->f0x16c_32, v5->f0x170_64, v4);
        if (v2 != NULL) {
            v2 = (void *)sub_142a80560(v2, a2->f0x18_64);
            v1 = (void *)a1->f0x0_64;
            v3 = *(uint32_u *)v1;
        }
    }
    *(uint32_u *)v1 = (uint32_t)v3 + 1;
    return (uint64_t)v2;
}
