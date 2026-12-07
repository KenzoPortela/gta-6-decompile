#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144381530.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/system/system_141c7ed20.h"
#include "americas/src/sub_story/game/audio/audio_14434a240.h"
#include "americas/src/sub_story/game/streaming/streaming_14434a280.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void *sub_144381530(void *a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct class_1465e8440 *v1;
    struct s_144381530_32 *v2;

    v1 = (struct class_1465e8440 *)sub_144f97130(64);
    if (v1 != NULL) {
        ((struct class_1465e8440 *)(v1))->ctor();
    }
    sub_141c7ed20(a1, ((struct class_1465e83e0 *)(v1)), 4, a3);
    v2 = ((struct s_140052c00_37 *)(*(ptr_u *)a1));
    v2->f0x30_32 = a2;
    *(uint128_t *)(((char *)((void *)v2)) + 32) = *(uint128_t *)a4;
    return a1;
}
