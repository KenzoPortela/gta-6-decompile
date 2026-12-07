#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1407614a0.h"

uint64_t sub_1407614a0(void *a1, void *a2, void *a3)
{
    uint64_t v1, v2;
    uint128_t local_38;

    if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1)   != 0) {
        VCALL(a2, 1)(a2);
    }
    v1 = VCALL(a1, 1)(a1);
    if (__builtin_expect(!!((uint32_t)v1 != ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2)), 0)) {
        v2 = 0;
    } else {
        local_38 = *(uint128_t *)a3;
        v2 = VCALL(a1, 9)(a1, a2, &local_38);
    }
    return v2;
}
