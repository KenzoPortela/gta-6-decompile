#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1418e8ff0.h"

int8_t sub_1418e8ff0(struct s_1418e8ff0_0 *a1, uint64_t a2, uint32_t a3, uint8_t a4, uint16_t a5, uint8_t a6, uint32_t a7)
{
    uint8_t v1;
    uint32_t v2;
    uint16_t v3;

    v1 = a6;
    v2 = a7;
    v3 = a5;
    a1->f0x0_64 = a2;
    a1->f0x8_32 = 0;
    a1->f0xc_32 = a3;
    a1->f0x10_32 = v2 | 0x80000000;
    a1->f0x14_16 = v3;
    a1->f0x16_8 = v1;
    a1->f0x17_8 = a4;
    return v1;
}
