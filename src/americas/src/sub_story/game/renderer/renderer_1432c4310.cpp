#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c4310.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"

void *class_1463ea250::vf3(void *a2, void *a3)
{
    uint32_t v1;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[16];

    local_38 = *(uint128_t *)a3;
    ((struct class_1463e56b0 *)((struct class_1463e56b0 *)((uint64_t)this + 64)))->vf3(local_28, &local_38);
    v1 = this->f0x18_32;
    local_48 = *(uint128_t *)(((char *)((void *)this)) + 32);
    sub_1404eb280(v1, &local_48, a2, local_28);
    return a2;
}
