#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14501d960.h"
#include "americas/src/sub_story/game/task/ai_140158980.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_14509e250.h"

void class_1462064c0::vf1(void *a2)
{
    void *v1;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    this->f0x10_64 = (uint64_t)a2;
    if (a2 != NULL) {
        local_48 = *(uint128_t *)(((char *)(a2)) + 112);
        sub_144dc3790(&local_48, &local_28);
        v1 = ((char *)((void *)this)) + 32;
        local_38 = *(uint128_t *)v1;
        *(uint128_t *)v1 = local_28;
        sub_14509eac0(this, &local_38);
    }
    return;
}
