#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140234420.h"
#include "unsorted/1400c8190.h"
#include "unsorted/143eaf5d0.h"
#include "unsorted/144f857b0.h"

uint64_t sub_140234420(struct s_140234420_0 *a1)
{
    if (__builtin_expect(!!((uint8_t)sub_140234450() != 0), 0)) {
        return 0xffffffff;
    }
    return sub_140234490(a1->f0x40_32);
}

int8_t sub_140234450(void)
{
    if ((uint8_t)sub_144f862f0() == 0) {
        if ((uint8_t)sub_144f862d0() == 0) {
            return sub_140234480();
        }
    }
    return 1;
}

int8_t sub_140234480(void)
{
    return *(uint32_u *)&g_1498f828c == 15;
}

int64_t sub_140234490(uint32_t a1)
{
    int32_t v1;
    float v2;

    v1 = (uint32_t)sub_143eaf5d0();
    if (v1 > 59) {
        v2 = 0.5f;
    } else {
        v2 = *(float_u *)(g_146164c70 + ((uint64_t)(v1 == 40) << 2));
    }
    return f32_to_i64_trunc(f32_round_ceil(v2 * (float)(int64_t)(uint64_t)a1));
}
