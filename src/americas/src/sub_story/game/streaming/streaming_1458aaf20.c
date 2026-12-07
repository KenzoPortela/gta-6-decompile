#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458aaf20.h"

float sub_1458aaf20(void *a1, uint32_t a2)
{
    float v1;

    v1 = f32_fma(f32_min_x86(1.0f, (float)(int64_t)(uint64_t)a2 * 0.1f), f32_fma(2.0f, as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a1, 11))(a1)), -0.01f), 0.01f);
    return v1;
}
