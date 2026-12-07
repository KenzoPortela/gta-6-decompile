#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142449ec0.h"

void sub_142449ec0(uint64_t a1, uint64_t a2, struct s_142449ec0_2 *a3)
{
    float v1;

    if (__builtin_expect(!!((((uint32_t)a1 | (uint32_t)a2) >> 12) & 1), 0)) {
        v1 = a3->f0x27c_f32;
        a3->f0x14c_f32 = a3->f0x14c_f32 + *(float_u *)(g_149d17264 + ((uint64_t)*(uint8_t *)&g_149d17270 << 2));
        a3->f0x27c_f32 = v1 * *(float_u *)(g_149d17274 + ((uint64_t)*(uint8_t *)&g_149d17280 << 2));
    }
    return;
}
