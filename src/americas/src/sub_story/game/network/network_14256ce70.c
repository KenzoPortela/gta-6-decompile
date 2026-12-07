#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14256ce70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_14256cf80_0 *sub_14256ce70(void)
{
    struct s_14256cf80_0 *v1;

    v1 = (struct s_14256cf80_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(176, 8);
    if (v1 != NULL) {
        sub_14256cf80(v1);
    }
    return v1;
}

void sub_14256cea0(uint64_t a1, struct s_14256cf80_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14256cf80(a2); return;
}

void sub_14256ceb0(uint64_t a1, struct s_14256cec0_0 *a2)
{
    sub_14256cec0(a2); return;
}

void sub_14256cec0(struct s_14256cec0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    a1->f0xa4_32 = 0;
    v1 = a1->f0xa8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0xa0_32 = 0;
    a1->f0xa8_64 = 0;
    if (a1->f0x9a_16 != 0) {
        v2 = a1->f0x90_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a1->f0x8a_16 != 0) {
        v3 = a1->f0x80_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (a1->f0x7a_16 != 0) {
        v4 = a1->f0x70_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (a1->f0x3a_16 != 0) {
        v5 = a1->f0x30_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (a1->f0x2a_16 != 0) {
        v6 = a1->f0x20_64;
        if (v6 != 0) {
            sub_144d9c130(v6); return;
        }
    }
    return;
}

struct s_14256cf80_0 *sub_14256cf80(struct s_14256cf80_0 *a1)
{
    *(uint128_u *)((void *)a1 + 12) = 0;
    *(uint128_u *)a1 = 0;
    a1->f0x1c_16 = 1;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_32 = 0;
    a1->f0x70_64 = 0;
    a1->f0x78_32 = 0;
    a1->f0x80_64 = 0;
    a1->f0x88_32 = 0;
    a1->f0x90_64 = 0;
    a1->f0x98_32 = 0;
    *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 76) = v256(0, 0, 0, 0);
    *(uint128_u *)((void *)a1 + 160) = 0;
    return a1;
}
