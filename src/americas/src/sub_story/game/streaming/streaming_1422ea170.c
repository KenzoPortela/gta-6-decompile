#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422ea170.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"

uint64_t sub_1422ea170(struct s_1422ea170_0 *a1, void *a2)
{
    void *v1;
    uint64_t v2, v3, v4;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;

    v1 = (void *)a1->f0x0_64;
    v2 = *(uint64_u *)a1->f0x8_64;
    VCALL(a2, 14)(a2, &local_48);
    VCALL(v1, 14)(v1, &local_50);
    local_40 = local_50;
    v3 = local_48;
    local_38 = v3;
    v4 = VCALL(a2, 23)(a2, v1, 6, &local_40, &local_38, v2);
    if ((uint32_t)v4 == 2) {
        v4 = a1->f0x10_64;
        if (*(uint32_u *)v4 != 2) {
            *(uint32_u *)v4 = 2;
        }
    }
    return v4;
}
