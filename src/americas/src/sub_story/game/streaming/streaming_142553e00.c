#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142553e00.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/camera/camera_142533f50.h"
#include "americas/src/sub_story/game/streaming/streaming_142553d60.h"

float sub_142553e00(struct s_142553e00_0 *a1)
{
    uint128_t v1, v3;
    uint32_t v2;

    ((void (*)(FD_ANYARGS))sub_142535450)(a1, 0, 0,   &v1);
    if (!(as_f32((uint32_t)v1) >= 0.0f)) {
        v2 = 0;
    } else {
        v3 = sub_142553d60(a1->f0x54_32);
        v2 = as_u32(as_f32((uint32_t)v3) - as_f32((uint32_t)v1));
    }
    return as_f32(v2);
}
