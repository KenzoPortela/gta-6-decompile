#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145efc570.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/network/network_141918360.h"

void sub_145efc570(struct s_141918970_0 *a1)
{
    sub_145efc5b0(a1);
    sub_141918ed0(a1);
    *(v256_u *)((void *)a1 + 136) = v256(0, 0, 0, 0);
    sub_141918970(a1); return;
}

void sub_145efc5b0(struct s_145efc5b0_0 *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_1461784c0;
    *(v256_u *)((void *)a1 + 104) = v256(0, 0, 0, 0);
    *(uint64_u *)((void *)a1 + 920) = 0xbf800000;
    *(uint64_u *)((void *)a1 + 928) = 0;
    a1->f0x3cc_32 = 0;
    *(uint64_u *)((void *)a1 + 1048) = 0xbf800000;
    *(uint64_u *)((void *)a1 + 1056) = 0x3f80000000000000;
    a1->f0x42c_64 = 0;
    a1->f0x434_32 = 0x3f800000;
    a1->f0x48f_16 = 0;
    a1->f0x492_16 = 0;
    a1->f0x494_8 = 0;
    a1->f0x4a8_16 = 0;
    a1->f0x4aa_8 = 0;
    a1->f0x4ac_8 = 0;
    a1->f0x487_32 = 0;
    a1->f0x48b_8 = 0;
    a1->f0x49a_64 = 0;
    *(v256_u *)((void *)a1 + 940) = v1;
    a1->f0xd8_32 = 0;
    a1->f0xe0_32 = 0;
    a1->f0xe8_64 = 0;
    a1->f0x4b0_32 = 0;
    *(uint64_u *)((void *)a1 + 288) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 296) = 0x7f8000007f800000;
    a1->f0x130_32 = 0x7f7fffff;
    *(uint64_u *)((void *)a1 + 320) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 328) = 0x7f8000007f800000;
    a1->f0x150_32 = 0x7f7fffff;
    *(uint64_u *)((void *)a1 + 352) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 360) = 0x7f8000007f800000;
    a1->f0x170_32 = 0x7f7fffff;
    *(uint64_u *)((void *)a1 + 384) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 392) = 0x7f8000007f800000;
    a1->f0x190_32 = 0x7f7fffff;
    *(uint64_u *)((void *)a1 + 416) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 424) = 0x7f8000007f800000;
    a1->f0x1b0_32 = 0x7f7fffff;
    *(uint64_u *)((void *)a1 + 448) = 0x7f8000007f800000;
    *(uint64_u *)((void *)a1 + 456) = 0x7f8000007f800000;
    a1->f0x1d0_32 = 0x7f7fffff;
    return;
}
