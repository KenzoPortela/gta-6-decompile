#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2fed0.h"

struct s_145a2fed0_0 *sub_145a2fed0(struct s_145a2fed0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0x3f800000;
    *(v256_u *)((void *)a1 + 12) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 36) = v256(0, 0, 0, 0);
    a1->f0x44_64 = 0x3f800000;
    *(v256_u *)((void *)a1 + 80) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 92) = v256(0, 0, 0, 0);
    a1->f0x7c_64 = 0x408000003f000000;
    a1->f0x84_32 = 0x3e4ccccd;
    a1->f0x88_64 = 0;
    a1->f0x90_32 = 0;
    a1->f0x98_32 = 0x3e99999a;
    return a1;
}
