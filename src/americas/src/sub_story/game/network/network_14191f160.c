#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14191f160.h"

void sub_14191f160(uint64_t a1, struct s_14191f170_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14191f170(a2); return;
}

struct s_14191f170_0 *sub_14191f170(struct s_14191f170_0 *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_1461746a0;
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0xffffffff;
    *(v256_u *)((void *)a1 + 12) = v1;
    a1->f0x2c_8 = 0;
    a1->f0x30_64 = 0x3f8000003f800000;
    a1->f0x38_32 = 0;
    a1->f0x54_32 = 0;
    a1->f0x58_8 = 0;
    *(uint128_t *)((void *)a1 + 64) = 0;
    a1->f0x5c_32 = 0xcadd9676;
    *(uint128_t *)((void *)a1 + 96) = 0;
    *(uint64_u *)((void *)a1 + 112) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 120) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 128) = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)a1 + 136) = 0xff7fffffff7fffff;
    a1->f0x90_8 = a1->f0x90_8 & 0xfe;
    return a1;
}
