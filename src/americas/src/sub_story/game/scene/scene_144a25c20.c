#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a25c20.h"
#include "americas/src/sub_story/game/audio/audio_145210360.h"

void sub_144a25c20(uint128_t a1, int32_t a2, uint32_t a3, void *a4)
{
    uint128_t xmm1;
    float v1;

    v1 = (float)(int64_t)(uint64_t)*(uint32_u *)(a4 + ((int64_t)a2 << 2));
    sub_145210d50(31, insert128(xmm1, as_u32((float)(int64_t)(uint64_t)a3), 0, 32), insert128(xmm1, as_u32(v1), 0, 32), insert128(a1, as_u32(f32_fma(as_f32((uint32_t)a1), 1000.0f, v1)), 0, 32), 0, 0x3f800000);
    return;
}
