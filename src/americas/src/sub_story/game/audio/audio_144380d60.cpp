#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144380d60.h"
#include "americas/src/sub_story/game/streaming/streaming_14434fa20.h"
#include "americas/src/sub_story/game/streaming/streaming_14434fa60.h"
#include "americas/src/sub_story/game/system/system_144380a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void *sub_144380d60(void *a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct class_1465e7ac0 *v1;
    uint128_t local_38;

    local_38 = *(uint128_t *)a4;
    v1 = (struct class_1465e7ac0 *)sub_144f97130(48);
    if (v1 != NULL) {
        ((struct class_1465e7ac0 *)(v1))->ctor();
    }
    sub_144380a00(a1, ((struct s_1401a3360_32 *)(v1)), 7, a3, ((uint64_t)(&local_38)));
    *(uint32_u *)(*(uint64_u *)a1 + 32) = a2;
    return a1;
}
