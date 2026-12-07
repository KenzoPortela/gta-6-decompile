#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143b627f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14207a810.h"

int8_t class_14652d080::vf4()
{
    uint32_t v1, v2;

    v1 = this->f0x8_32;
    if (v1 == 0) {
        this->f0x8_32 = 1;
        v2 = 1;
    } else {
        v2 = v1;
    }
    if (this->f0xc_32 < v2) {
        this->f0xc_32 = v2;
    }
    return 1;
}
