#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1417ab020.h"
#include "americas/src/sub_story/game/renderer/renderer_140162ff0.h"
#include "americas/src/sub_story/game/task/ai_1406b9120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417ab090.h"

void class_1463a20f0::vf1(struct s_140163360_0 *a2)
{
    void *v1;
    uint64_t v2;
    int32_t v3;
    uint32_t v4;

    v1 = ((char *)((void *)this)) + 8;
    v2 = sub_1406b9120(a2, v1, 0);
    v3 = (uint32_t)sub_1406b9120(a2, ((char *)((void *)this)) + 16, this->f0xc_32) + (uint32_t)v2;
    if (this->f0x14_32 == 0) {
        v4 = v3;
    } else {
        v4 = v3 % (int32_t)sub_1406b9120(a2, ((char *)((void *)this)) + 20, 0);
    }
    sub_1417ab090(a2, v1, v4); return;
}
