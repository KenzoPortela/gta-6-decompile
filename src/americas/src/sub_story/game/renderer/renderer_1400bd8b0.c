#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bd8b0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/camera/camera_140092760.h"
#include "americas/src/sub_story/game/camera/camera_140092790.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ce1c0.h"
#include "americas/src/sub_story/game/physics/physics_144da64a0.h"

void sub_1400bd8b0(struct s_144da64b0_0 *a1, void *a2)
{
    uint64_t local_18;

    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_18, sub_140092790(a1, 0x3165b05d, 0xff06455f), 95);
    ((int32_t (*)(FD_ANYARGS))sub_1413ce1c0)(a2, 0, 95);
    sub_140092760(local_18, a2);
    return;
}
