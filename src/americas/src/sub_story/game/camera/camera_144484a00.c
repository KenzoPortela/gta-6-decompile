#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144484a00.h"
#include "americas/src/sub_story/game/camera/camera_14265ace0.h"

uint64_t sub_144484a00(void *a1, void *a2)
{
    uint128_t v1;
    uint128_t local_28;
    uint128_t local_18;

    local_28 = *(uint128_t *)a2;
    v1 = *(uint128_t *)a1;
    local_18 = v1;
    return sub_14265bf10(&local_18, &local_28);
}
