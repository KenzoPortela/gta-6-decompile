#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140458520.h"
#include "americas/src/sub_story/game/renderer/renderer_14528b490.h"

void *class_14667dc00::vf9(void *a2)
{
    uint64_t v1, v4;
    void *v2, *v3;
    uint128_t local_38;

    v1 = this->f0x38_64;
    v2 = (void *)this->f0x48_64;
    v3 = (void *)this->f0x28_64;
    v4 = this->vt->vf2(this);
    local_38 = *(uint128_t *)a2;
    return (void *)sub_14528b490(&local_38, (uint32_t)v4, v3, v2, v1);
}
