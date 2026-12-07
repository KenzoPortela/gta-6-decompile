#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144e74770.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/vfx/vfx_141983060.h"
#include "americas/src/sub_story/game/camera/camera_144e747b0.h"

int8_t class_14619c420::vf7()
{
    uint64_t v1;

    if (*(uint8_t *)&g_149a62df8 != 1) {
        v1 = 1;
    } else {
        v1 = sub_144e747b0();
    }
    return ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + ((uint64_t)((uint32_t)v1 >> 4) << 1) + 8) >> ((uint32_t)v1 & 0xf)) & 1;
}
