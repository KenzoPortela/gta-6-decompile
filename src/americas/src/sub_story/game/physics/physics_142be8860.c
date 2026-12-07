#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142be8860.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142be88a0_0 *sub_142be8860(void)
{
    struct s_142be88a0_0 *v1;

    v1 = (struct s_142be88a0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(384, 16);
    if (v1 != NULL) {
        sub_142be88a0(v1);
    }
    return v1;
}

void sub_142be8890(uint64_t a1, struct s_142be88a0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142be88a0(a2); return;
}

struct s_142be88a0_0 *sub_142be88a0(struct s_142be88a0_0 *a1)
{
    v256_t v1, v2, v3;

    v1 = *(v256_t *)&g_146166640;
    v2 = *(v256_t *)&g_146166660;
    a1->f0x7_64 = 0;
    a1->f0x0_64 = 0;
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 64) = v1;
    a1->f0x60_64 = 0x4316000000000000;
    *(uint128_t *)((void *)a1 + 112) = 0;
    *(uint64_u *)((void *)a1 + 128) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 136) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 144) = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)a1 + 152) = 0xff7fffffff7fffff;
    *(v256_u *)((void *)a1 + 160) = v256(0, 0, 0, 0);
    a1->f0xc0_8 = 0;
    *(v256_u *)((void *)a1 + 196) = v2;
    a1->f0xe4_32 = 0;
    *(v256_u *)((void *)a1 + 240) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 256) = v256(0, 0, 0, 0);
    a1->f0x120_32 = 0x3e4ccccd;
    a1->f0x124_16 = 0;
    a1->f0x128_32 = 0x3f800000;
    a1->f0x12c_16 = 0;
    *(uint64_u *)((void *)a1 + 304) = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)a1 + 312) = 0x7f7fffff7f7fffff;
    v3 = *(v256_t *)&g_146166680;
    *(uint64_u *)((void *)a1 + 320) = 0xff7fffffff7fffff;
    *(uint64_u *)((void *)a1 + 328) = 0xff7fffffff7fffff;
    a1->f0x150_8 = 0;
    *(v256_u *)((void *)a1 + 340) = v3;
    a1->f0x174_64 = 0x4316000000000000;
    a1->f0x17c_8 = 0;
    return a1;
}
