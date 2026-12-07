#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1401f4520.h"

uint64_t sub_1401f4520(struct s_1401f4520_0 *a1, float a2, float a3)
{
    float v1;

    if (__builtin_expect(!!(a1->f0x20_32 == 0), 0)) {
        return 0xffffffff;
    }
    v1 = (a1->f0x4_f32 + a1->f0xc_f32) * 0.5f;
    if ((a1->f0x8_f32 + a1->f0x0_f32) * 0.5f > a2) {
        return (uint32_t)(v1 > a3) << 1;
    }
    return ((uint64_t)(v1 > a3) << 1) + 1;
}
