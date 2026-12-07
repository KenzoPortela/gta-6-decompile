#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14438f370.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/camera/camera_140092760.h"
#include "americas/src/sub_story/game/camera/camera_140092790.h"
#include "americas/src/sub_story/game/physics/physics_144da64a0.h"

void sub_14438f370(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_24;
    uint64_t local_20;

    local_24 = 0;
    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_20, sub_140092790(a1, 0xa1db1ae8, 0xff06455f), 95);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(local_20, &local_24, 95)   == 0) {
        v1 = 0xe71bd32a;
    } else {
        v1 = local_24;
    }
    *(uint32_u *)a2 = v1;
    return;
}
