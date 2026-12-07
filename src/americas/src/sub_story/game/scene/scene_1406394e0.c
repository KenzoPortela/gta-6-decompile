#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1406394e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/scene/scene_140639530.h"

void *sub_1406394e0(struct s_1406394e0_0 *a1, uint32_t a2, void *a3)
{
    void *v1;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)a1->f0x38_64;
    if (a2 != 1) {
        v1 = (void *)((uint64_t)v1 + 0x440ec0);
    }
    local_38 = *(uint128_u *)(v1 + 32);
    sub_140639530(&local_38, &local_28);
    *(uint128_t *)a3 = local_28;
    return v1;
}
