#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f90820.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/camera/camera_1412eaae0.h"

int8_t class_1463b4f30::vf87()
{
    struct s_142f90820_32 *v1;
    uint8_t v2;

    v1 = (struct s_142f90820_32 *)sub_1412eaae0(((struct s_14006a130_0 *)(this->f0x80_64)));
    if (__builtin_expect(!!(v1 == NULL || (v1->f0x154_8 & 1) == 0), 0)) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    return v2;
}
