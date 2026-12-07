#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1440556c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_144055700_0 *sub_1440556c0(void)
{
    struct s_144055700_0 *v1;

    v1 = (struct s_144055700_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 16);
    if (v1 != NULL) {
        sub_144055700(v1);
    }
    return v1;
}

void sub_1440556f0(uint64_t a1, struct s_144055700_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_144055700(a2); return;
}

struct s_144055700_0 *sub_144055700(struct s_144055700_0 *a1)
{
    a1->f0x50_64 = 0;
    a1->f0x4a_8 = 0;
    a1->f0x48_16 = 257;
    *(uint128_t *)a1 = 0;
    *(uint64_u *)((void *)a1 + 16) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 24) = 0x3f8000003f800000;
    *(uint128_t *)((void *)a1 + 32) = 0;
    a1->f0x30_32 = 0xffffffff;
    a1->f0x44_32 = 0x3f800000;
    *(uint64_u *)((void *)a1 + 52) = 0x4120000041200000;
    *(uint64_u *)((void *)a1 + 60) = 0x3f8000003f800000;
    a1->f0x58_32 = 0;
    a1->f0x60_64 = 0x38d1b71700000000;
    a1->f0x6c_32 = 0;
    a1->f0x68_8 = 0;
    return a1;
}
