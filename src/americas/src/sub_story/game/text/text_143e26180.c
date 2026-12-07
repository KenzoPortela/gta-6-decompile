#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_143e26180.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/text/text_1458ae150.h"

struct s_143e261d0_0 *sub_143e26180(void)
{
    struct s_143e261d0_0 *v1;

    v1 = (struct s_143e261d0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(312, 8);
    if (v1 != NULL) {
        sub_143e261d0(v1);
    }
    return v1;
}

void sub_143e261b0(uint64_t a1, struct s_143e261d0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143e261d0(a2); return;
}

void sub_143e261c0(uint64_t a1, struct s_1458ae150_0 *a2)
{
    sub_1458ae150(a2); return;
}

struct s_143e261d0_0 *sub_143e261d0(struct s_143e261d0_0 *a1)
{
    a1->f0x98_64 = 0;
    a1->f0xa0_32 = 0;
    *(v256_u *)((void *)a1 + 96) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 112) = v256(0, 0, 0, 0);
    a1->f0x90_8 = 1;
    a1->f0xb0_64 = 0;
    a1->f0xb8_32 = 0;
    a1->f0xa8_8 = 1;
    a1->f0xc8_64 = 0;
    a1->f0xd0_32 = 0;
    a1->f0xc0_8 = 1;
    a1->f0xe0_64 = 0;
    a1->f0xe8_32 = 0;
    a1->f0xd8_8 = 1;
    a1->f0xf8_64 = 0;
    a1->f0x100_32 = 0;
    a1->f0xf0_8 = 1;
    a1->f0x110_64 = 0;
    a1->f0x118_32 = 0;
    a1->f0x108_8 = 1;
    a1->f0x128_64 = 0;
    a1->f0x130_32 = 0;
    a1->f0x120_8 = 1;
    return a1;
}
