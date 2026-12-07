#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440fc2f0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/animation/animation_1407cba50.h"
#include "americas/src/sub_story/game/physics/physics_1413b9190.h"

uint64_t sub_1440fc2f0(struct s_1440fc2f0_0 *a1)
{
    uint8_t v1;

    v1 = a1->f0xfa_8;
    if (v1 > 14) {
        return v1;
    }
    if (((uint32_t)0x7f88 >> ((uint32_t)v1 & 0x1f)) & 1) {
        return ((struct s_1413b9190_16 * (*)(FD_ANYARGS))sub_1413b9190)(a1, 136);
    }
    return ((void * (*)(FD_ANYARGS))sub_1407cba50)(a1, 136);
}
