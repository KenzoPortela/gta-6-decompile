#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451f5360.h"
#include "americas/src/sub_story/game/peds/peds_140577b10.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"

uint64_t sub_1451f5360(struct s_1451f5360_0 *a1, struct s_1451f5360_1 *a2)
{
    uint64_t v1;
    int32_t v2;

    if (__builtin_expect(!!((~a1->f0x74_32 & a2->f0x0_32) != 0 || (~a1->f0x78_32 & a2->f0x4_32) != 0 || (~a1->f0x7c_32 & a2->f0x8_32) != 0 || (~a1->f0x80_32 & a2->f0xc_32) != 0 || (~a1->f0x84_32 & a2->f0x10_32) != 0 || (~a1->f0x88_32 & a2->f0x14_32) != 0 || (~a1->f0x8c_32 & a2->f0x18_32) != 0 || (~a1->f0x90_32 & a2->f0x1c_32) != 0), 0)) {
        v1 = 0;
    } else {
        v2 = ~a1->f0x94_32 & a2->f0x20_32;
        v1 = ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(v2 == 0);
    }
    return v1;
}
