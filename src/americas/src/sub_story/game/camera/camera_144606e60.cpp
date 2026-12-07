#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144606e60.h"
#include "americas/src/sub_story/game/camera/camera_143ddc200.h"
#include "americas/src/sub_story/game/vfx/vfx_144606e00.h"

int8_t class_146645200::vf4()
{
    uint64_t v1;
    uint8_t v2;

    v1 = ((uint64_t)(sub_143ddc200()));
    if (v1 == 0) {
        v2 = 0;
    } else if (this->f0x10_32 == 0) {
        v2 = *(uint8_t *)(v1 + 691);
    } else {
        v2 = *(uint8_t *)(v1 + 692) & *(uint8_t *)(v1 + 693);
    }
    return v2;
}
