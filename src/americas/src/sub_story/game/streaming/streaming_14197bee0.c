#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14197bee0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14197bf70.h"

uint64_t sub_14197bee0(struct s_14197bee0_0 *a1, void *a2, void *a3)
{
    struct s_14197bee0_32 *v1;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(ptr_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 56);
    if (v1 != NULL && v1->f0x10_32 != 0) {
        local_28 = *(uint128_t *)a3;
        local_38 = *(uint128_t *)a2;
        sub_14197bf70(v1, &local_38, &local_28);
    }
    local_48 = *(uint128_t *)a2;
    VCALL(a1, 41)(a1, &local_48);
    local_58 = *(uint128_t *)a3;
    return VCALL(a1, 42)(a1, &local_58);
}
