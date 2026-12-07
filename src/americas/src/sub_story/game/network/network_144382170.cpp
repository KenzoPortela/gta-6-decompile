#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144382170.h"
#include "americas/src/sub_story/game/audio/audio_14434a840.h"
#include "americas/src/sub_story/game/audio/audio_14434a880.h"
#include "americas/src/sub_story/game/network/network_144381f20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void *sub_144382170(void *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    struct class_1465e8370 *v2;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (void *)a5;
    local_38 = *(uint128_t *)a6;
    local_48 = *(uint128_t *)v1;
    v2 = (struct class_1465e8370 *)sub_144f97130(96);
    if (v2 == NULL) {
        local_68 = 2;
        local_60 = (uint64_t)&local_48;
        local_58 = (uint64_t)&local_38;
        v2 = NULL;
    } else {
        ((struct class_1465e8370 *)(v2))->ctor();
        local_68 = 2;
        local_60 = (uint64_t)&local_48;
        local_58 = (uint64_t)&local_38;
    }
    sub_144381f20(a1, ((struct class_1465e8310 *)(v2)), a2, a3, local_68, local_60, local_58);
    *(uint32_u *)(*(uint64_u *)a1 + 80) = a4;
    return a1;
}
