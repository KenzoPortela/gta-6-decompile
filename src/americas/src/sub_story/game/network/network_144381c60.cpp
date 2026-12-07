#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144381c60.h"
#include "americas/src/sub_story/game/audio/audio_1420cbb00.h"
#include "americas/src/sub_story/game/scene/scene_14434c0a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void *sub_144381c60(void *a1, uint32_t a2, void *a3)
{
    struct class_1465e7e60 *v1;
    uint128_t local_28;

    local_28 = *(uint128_t *)a3;
    v1 = (struct class_1465e7e60 *)sub_144f97130(64);
    if (v1 != NULL) {
        ((struct class_1465e7e60 *)(v1))->ctor();
    }
    sub_1420cbb00(a1, ((struct class_1465e7e30 *)(v1)), 1, &local_28);
    *(uint32_u *)(*(uint64_u *)a1 + 48) = a2;
    return a1;
}
