#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141de8c20.h"
#include "americas/src/sub_story/game/vfx/vfx_14039a2e0.h"
#include "americas/src/sub_story/game/scene/scene_14159c610.h"

void *sub_141de8c20(void *a1, struct s_141de8c20_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1;
    void *v2;
    uint32_t local_24;

    v1 = a6;
    v2 = (void *)a5;
    *(ptr_u *)a1 = a2;
    a2->f0x8_32 = a4;
    sub_14039be70(&local_24, a3);
    *(uint32_u *)(*(uint64_u *)a1 + 12) = local_24;
    *(uint128_t *)(*(uint64_u *)a1 + 16) = *(uint128_t *)v2;
    *(uint8_t *)(*(uint64_u *)a1 + 32) = v1;
    return a1;
}
