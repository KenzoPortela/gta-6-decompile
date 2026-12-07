#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440f7340.h"

float sub_1440f7340(uint32_t a1, uint32_t a2)
{
    uint32_t v1;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v1 = as_u32((float)(int64_t)(uint64_t)(a2 - a1) * 0.001f);
    }
    if (a1 == 0) {
        v1 = 0;
    }
    return as_f32(v1);
}
