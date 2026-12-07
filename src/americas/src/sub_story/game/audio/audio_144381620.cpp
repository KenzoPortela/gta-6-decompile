#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144381620.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/system/system_141c7ed20.h"
#include "americas/src/sub_story/game/audio/audio_144349f00.h"
#include "americas/src/sub_story/game/streaming/streaming_144349f40.h"
#include "americas/src/sub_story/game/streaming/streaming_14434a0e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void *sub_144381620(void *a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct class_1465e8480 *v1;
    struct s_144381620_32 *v2;
    uint32_t local_34;

    v1 = (struct class_1465e8480 *)sub_144f97130(64);
    if (v1 != NULL) {
        ((struct class_1465e8480 *)(v1))->ctor();
    }
    sub_141c7ed20(a1, ((struct class_1465e83e0 *)(v1)), 6, a3);
    v2 = ((struct s_140052c00_37 *)(*(ptr_u *)a1));
    sub_14434a0e0(&local_34, a2);
    v2->f0x30_32 = local_34;
    *(uint128_t *)(((char *)((void *)v2)) + 32) = *(uint128_t *)a4;
    return a1;
}
