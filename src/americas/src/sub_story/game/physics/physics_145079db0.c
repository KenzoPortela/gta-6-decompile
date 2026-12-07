#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145079db0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dde40.h"

void sub_145079db0(struct s_145079db0_0 *a1)
{
    *(uint64_u *)a1 = 0x3f0000003f000000;
    *(uint64_u *)((void *)a1 + 8) = 0x3f0000003f000000;
    a1->f0x10_64 = 0x3f80000000000000;
    a1->f0x18_64 = 0;
    *(uint64_u *)((void *)a1 + 32) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 40) = 0x3f8000003f800000;
    a1->f0x30_64 = 0xff00000000000000;
    a1->f0x38_8 = 0;
    return;
}
