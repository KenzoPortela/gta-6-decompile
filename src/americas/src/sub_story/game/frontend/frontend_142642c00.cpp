#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142642c00.h"
#include "americas/src/sub_story/game/frontend/frontend_1456aa750.h"
#include "americas/src/sub_story/game/camera/camera_145cb8790.h"

int32_t class_146204bd0::vf4()
{
    uint64_t rbx;
    uint32_t v1;

    v1 = (rbx & 0xffffffffffffff00) | 2;
    if ((uint8_t)sub_145cb8790() != 0) {
        sub_1456aa750(this);
        v1 = (rbx & 0xffffffffffffff00) | 1;
    }
    return v1;
}
