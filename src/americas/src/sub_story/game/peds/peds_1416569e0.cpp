#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1416569e0.h"
#include "americas/src/sub_story/game/peds/peds_141656a20.h"

struct class_1463b0ab0 *sub_1416569e0(struct class_1463b0ab0 *a1)
{
    *(uint32_u *)a1 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x14_16 = a1->f0x14_16 | 0x7ff;
    a1->f0x16_8 = (a1->f0x16_8 & 0xe0) | 0xf;
    ((struct class_1463b0ab0 *)(a1))->vf4();
    return a1;
}
