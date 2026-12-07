#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140577b10.h"

int8_t sub_140577b10(struct s_140577b10_0 *a1, struct s_140577b10_1 *a2)
{
    uint8_t v1;
    uint32_t v2;

    v1 = 1;
    if (__builtin_expect(!!((a1->f0x74_32 & a2->f0x0_32) == 0 && (a1->f0x78_32 & a2->f0x4_32) == 0 && (a1->f0x7c_32 & a2->f0x8_32) == 0 && (a1->f0x80_32 & a2->f0xc_32) == 0 && (a1->f0x84_32 & a2->f0x10_32) == 0 && (a1->f0x88_32 & a2->f0x14_32) == 0 && (a1->f0x8c_32 & a2->f0x18_32) == 0 && (a1->f0x90_32 & a2->f0x1c_32) == 0), 1)) {
        v2 = a2->f0x20_32;
        v1 = (a1->f0x94_32 & v2) != 0;
    }
    return v1;
}
