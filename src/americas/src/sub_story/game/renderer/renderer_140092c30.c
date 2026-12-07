#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140092c30.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/camera/camera_140092760.h"
#include "americas/src/sub_story/game/camera/camera_140092790.h"
#include "americas/src/sub_story/game/physics/physics_144da64a0.h"
#include "americas/src/sub_story/game/audio/audio_144f212e0.h"

void *sub_140092c30(struct s_144da64b0_0 *a1, void *a2)
{
    uint32_t v1;
    struct s_140092760_0 *v2;
    uint32_t local_1c;
    uint64_t local_18;

    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_18, sub_140092790(a1, 0x9b8a8460, 0x8fd9cabf), 191);
    if ((uint8_t)sub_144f21430(a1) == 0) {
        v1 = 0x275822c4;
    } else {
        v2 = (struct s_140092760_0 *)local_18;
        local_1c = 0;
        if ((uint8_t)sub_140092760(v2, &local_1c) == 0) {
            v1 = 0;
        } else {
            v1 = local_1c;
        }
    }
    *(uint32_u *)a2 = v1;
    return a2;
}
