#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141b68800.h"

struct s_141b68800_0 *sub_141b68800(struct s_141b68800_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1;
    uint8_t v2;

    v1 = a5;
    v2 = a6;
    a1->f0x0_64 = a2;
    a1->f0x8_32 = 0;
    a1->f0xc_32 = a3;
    a1->f0x10_32 = a4;
    a1->f0x14_32 = v1;
    a1->f0x18_8 = v2 | 8;
    return a1;
}
