#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144381fb0.h"
#include "americas/src/sub_story/game/audio/audio_1420cbb60.h"
#include "americas/src/sub_story/game/frontend/frontend_14434ade0.h"
#include "americas/src/sub_story/game/frontend/frontend_14434ae20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void *sub_144381fb0(void *a1, uint32_t a2, void *a3, void *a4)
{
    struct class_1465e82b0 *v1;
    uint128_t local_38;
    uint128_t local_28;

    local_28 = *(uint128_t *)a4;
    local_38 = *(uint128_t *)a3;
    v1 = (struct class_1465e82b0 *)sub_144f97130(80);
    if (v1 != NULL) {
        ((struct class_1465e82b0 *)(v1))->ctor();
    }
    sub_1420cbb60(a1, ((struct class_1465e8280 *)(v1)), 1, &local_38, ((uint64_t)(&local_28)));
    *(uint32_u *)(*(uint64_u *)a1 + 64) = a2;
    return a1;
}
