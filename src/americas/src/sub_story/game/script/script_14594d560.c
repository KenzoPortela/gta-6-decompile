#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14594d560.h"
#include "americas/src/sub_story/game/script/script_14594d620.h"
#include "americas/src/sub_story/game/script/script_14594d640.h"

struct s_14594d560_0 *sub_14594d560(struct s_14594d560_0 *a1)
{
    *(uint64_u *)a1 = 0x418266664089999a;
    *(uint64_u *)((void *)a1 + 8) = 0x3f8000004089999a;
    a1->f0x10_64 = 0x42f0000040400000;
    sub_14594d620((void *)a1 + 24);
    sub_14594d620((void *)a1 + 48);
    a1->f0x48_32 = 0x428c0000;
    sub_14594d640((void *)a1 + 76);
    sub_14594d640((void *)a1 + 116);
    a1->f0x9c_64 = 0x41000000418ccccd;
    a1->f0xa4_64 = 0x753041200000;
    a1->f0xb0_64 = 0;
    a1->f0xb8_32 = 0;
    a1->f0xc0_64 = 0;
    a1->f0xc8_32 = 0;
    a1->f0xd0_64 = 0x3f8000003f800000;
    a1->f0xd8_32 = 0x3f800000;
    a1->f0xdc_16 = 256;
    return a1;
}
