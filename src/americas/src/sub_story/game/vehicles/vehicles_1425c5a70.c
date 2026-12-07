#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c5a70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1425c5ab0_0 *sub_1425c5a70(void)
{
    struct s_1425c5ab0_0 *v1;

    v1 = (struct s_1425c5ab0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 8);
    if (v1 != NULL) {
        sub_1425c5ab0(v1);
    }
    return v1;
}

void sub_1425c5aa0(uint64_t a1, struct s_1425c5ab0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1425c5ab0(a2); return;
}

struct s_1425c5ab0_0 *sub_1425c5ab0(struct s_1425c5ab0_0 *a1)
{
    uint128_t v1, v2, v3, v4;

    *(uint128_u *)((void *)a1 + 12) = 0;
    *(uint128_u *)a1 = 0;
    __unknown("unlifted vcvtps2ph",   1.0f,   &v1);
    v2 = (uint16_t)v1;
    a1->f0x1c_32 = v_shuffle16x8(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0);
    __unknown("unlifted vcvtps2ph",   0.0,   &v3);
    v4 = (uint16_t)v3;
    a1->f0x20_64 = 0x23f800000;
    a1->f0x28_64 = v_shuffle16x8(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0);
    a1->f0x30_16 = v3;
    a1->f0x32_16 = v3;
    a1->f0x34_16 = v3;
    *(v256_u *)((void *)a1 + 86) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 54) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 96) = v256(0, 0, 0, 0);
    return a1;
}
