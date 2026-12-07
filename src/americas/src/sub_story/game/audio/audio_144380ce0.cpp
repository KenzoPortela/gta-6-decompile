#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144380ce0.h"
#include "americas/src/sub_story/game/camera/camera_1417894b0.h"
#include "americas/src/sub_story/game/camera/camera_141789500.h"
#include "americas/src/sub_story/game/camera/camera_14434fb60.h"
#include "americas/src/sub_story/game/system/system_144380a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void *sub_144380ce0(void *a1, uint32_t a2, void *a3)
{
    struct class_1465e9220 *v1;
    uint64_t local_38;
    uint128_t local_28;

    local_28 = *(uint128_t *)a3;
    v1 = (struct class_1465e9220 *)sub_144f97130(32);
    if (v1 == NULL) {
        local_38 = (uint64_t)&local_28;
        v1 = NULL;
    } else {
        ((struct class_1465e7a20 *)((struct class_1465e7a20 *)v1))->ctor();
        local_38 = (uint64_t)&local_28;
        v1->vt = ((struct class_1465e9220_vtbl *)((void *)&g_1465e9220));
    }
    sub_144380a00(a1, ((struct s_1401a3360_32 *)(v1)), 6, a2, local_38);
    return a1;
}
