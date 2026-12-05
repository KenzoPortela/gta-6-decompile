#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401e6b20.h"
#include "unsorted/14010b1d0.h"

uint64_t sub_1401e6b20(struct s_1401e6b20_0 *a1)
{
    uint16_t v1;
    bool v2;
    uint128_t v3, v4;
    uint8_t v5;
    uint32_t v6;

    if ((int8_t)a1->f0x80_8 < 0) {
        v1 = a1->f0x300_16;
        v2 = a1->f0x302_8 == 2;
        __unknown("unlifted vcvtph2ps",   v1,   &v3);
        __unknown("unlifted vcvtph2ps",   a1->f0x2f0_32,   &v4);
        v5 = (as_f32((uint32_t)v4) > 0.0f) | ((1.0f > as_f32((uint32_t)v3)) & v2);
    } else {
        v5 = 0;
    }
    v6 = (a1->f0x7c_32 >> 27) & 1;
    return ((uint64_t)v6 & 0xffffffffffffff00) | (((uint8_t)v6 & (a1->f0x3c3_8 >> 1)) | v5);
}
