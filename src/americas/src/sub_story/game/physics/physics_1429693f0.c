#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1429693f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e80b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fb1160.h"

void sub_1429693f0(struct s_1429693f0_0 *a1, uint128_t a2)
{
    uint128_t v1;
    uint64_t v2;

    a1->f0x98_32 = 0;
    v1 = ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32);
    a1->f0x9c_32 = v1;
    v2 = a1->f0x8_64;
    if (!(a1->f0x94_f32 >= 1.0f)) {
        if (__builtin_expect(!!(!(0.0f >= as_f32((uint32_t)v1))), 1)) {
            return;
        }
        v1 = 0;
    }
    sub_140fb1600(v2 & 0xfffffffffffffff0, v1); return;
}
