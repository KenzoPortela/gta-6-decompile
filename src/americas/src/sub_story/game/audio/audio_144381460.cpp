#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144381460.h"
#include "americas/src/sub_story/game/system/system_141c7ed20.h"
#include "americas/src/sub_story/game/audio/audio_14434a670.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void *sub_144381460(void *a1, void *a2)
{
    struct class_1465e83e0 *v1;

    v1 = (struct class_1465e83e0 *)sub_144f97130(64);
    if (v1 != NULL) {
        ((struct class_1465e83e0 *)(v1))->ctor();
    }
    sub_141c7ed20(a1, v1, 0, 0x275822c4);
    *(uint128_t *)(*(uint64_u *)a1 + 48) = *(uint128_t *)a2;
    return a1;
}
