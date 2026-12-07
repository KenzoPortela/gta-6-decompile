#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144381710.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/streaming/streaming_141789370.h"
#include "americas/src/sub_story/game/system/system_141c7ed20.h"
#include "americas/src/sub_story/game/streaming/streaming_144349d40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void *sub_144381710(void *a1, uint32_t a2, void *a3)
{
    struct class_1465e95e0 *v1;

    v1 = (struct class_1465e95e0 *)sub_144f97130(48);
    if (v1 != NULL) {
        ((struct class_1465e83c0 *)((struct class_1465e83c0 *)v1))->ctor();
        v1->vt = ((struct class_1465e95e0_vtbl *)((void *)&g_1465e95e0));
    }
    sub_141c7ed20(a1, ((struct class_1465e83e0 *)(v1)), 9, a2);
    *(uint128_t *)(*(uint64_u *)a1 + 32) = *(uint128_t *)a3;
    return a1;
}
