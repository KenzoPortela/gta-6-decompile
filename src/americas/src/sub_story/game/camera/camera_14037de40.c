#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14037de40.h"

void sub_14037de40(uint128_t a1, void *a2)
{
    float v1;

    if (__builtin_expect(!!(!(as_f32((uint32_t)a1) > 0.5f)), 0)) {
        v1 = as_f32((uint32_t)a1) + as_f32((uint32_t)a1);
        *(float_u *)a2 = as_f32((uint32_t)(~insert128(a1, (uint32_t)-(int32_t)(v1 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v1)), 0, 32))) * *(float_u *)a2;
    }
    return;
}
