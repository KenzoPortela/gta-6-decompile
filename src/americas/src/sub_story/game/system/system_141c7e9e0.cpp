#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141c7e9e0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/streaming/streaming_141789430.h"
#include "americas/src/sub_story/game/camera/camera_141789480.h"
#include "americas/src/sub_story/game/system/system_144380530.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void *sub_141c7e9e0(void *a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct class_1465e7940 *v1;
    struct s_141c7e9e0_32 *v2;

    v1 = (struct class_1465e7940 *)sub_144f97130(64);
    if (v1 != NULL) {
        ((struct class_1465e7940 *)(v1))->ctor();
    }
    sub_144380530(a1, ((struct class_1465e7920 *)(v1)), 2, a3);
    v2 = ((struct s_140052c00_37 *)(*(ptr_u *)a1));
    v2->f0x30_32 = a2;
    *(uint128_t *)(((char *)((void *)v2)) + 32) = *(uint128_t *)a4;
    return a1;
}
