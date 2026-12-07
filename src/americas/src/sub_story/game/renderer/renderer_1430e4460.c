#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430e4460.h"
#include "americas/src/sub_story/game/renderer/renderer_14151d2b0.h"

float sub_1430e4460(struct s_1430e4460_0 *a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1->f0x2c8_64 == 0 && a1->f0x2d0_64 == 0 && a1->f0x2d8_64 == 0), 1)) {
        return -1.0f;
    }
    v1 = a1->f0x9c_32;
    if (v1 == 1) {
        return f32_min_x86(f32_min_x86(a1->f0x300_f32, a1->f0x304_f32), f32_min_x86(a1->f0x308_f32, a1->f0x30c_f32));
    }
    if (v1 == 0) {
        return as_f32(a1->f0x2e4_32);
    }
    return -1.0f;
}
