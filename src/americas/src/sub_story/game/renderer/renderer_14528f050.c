#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14528f050.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/renderer/renderer_14528f0a0.h"

uint128_t sub_14528f050(struct s_14528f050_0 *a1)
{
    uint128_t v1, v2;

    v1 = sub_14528f0a0(a1, 0);
    v2 = sub_14528f0a0(a1, 1);
    if (a1->f0xe0_32 == 2) {
        v1 = insert128(v1, as_u32(f32_fma(as_f32((uint32_t)v2) - as_f32((uint32_t)v1), a1->f0x33c_f32, as_f32((uint32_t)v1))), 0, 32);
    }
    return v1;
}
