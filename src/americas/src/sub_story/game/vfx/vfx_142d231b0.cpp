#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142d231b0.h"
#include "americas/src/sub_story/game/peds/peds_142d22f50.h"

uint64_t class_14636e860::vf29(void *a2)
{
    uint64_t rax;
    void *v1;
    uint64_t v2;
    uint128_t local_18;

    v1 = (void *)this->f0x20_64;
    if (v1 == NULL) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = *(uint128_t *)a2;
        v2 = VCALL(v1, 22)(v1, &local_18);
    }
    return v2;
}
