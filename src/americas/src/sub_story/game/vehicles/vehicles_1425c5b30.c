#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c5b30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1425c5b70_0 *sub_1425c5b30(void)
{
    struct s_1425c5b70_0 *v1;

    v1 = (struct s_1425c5b70_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 4);
    if (v1 != NULL) {
        sub_1425c5b70(v1);
    }
    return v1;
}

void sub_1425c5b60(uint64_t a1, struct s_1425c5b70_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1425c5b70(a2); return;
}

struct s_1425c5b70_0 *sub_1425c5b70(struct s_1425c5b70_0 *a1)
{
    uint128_t v1, v2, v3, v4;

    a1->f0x8_32 = 0;
    a1->f0x0_64 = 0;
    __unknown("unlifted vcvtps2ph",   1.0f,   &v1);
    v2 = (uint16_t)v1;
    a1->f0xc_32 = v_shuffle16x8(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0);
    __unknown("unlifted vcvtps2ph",   0.0,   &v3);
    a1->f0x10_64 = 0x23f800000;
    v4 = (uint16_t)v3;
    a1->f0x18_64 = v_shuffle16x8(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0);
    a1->f0x20_16 = v3;
    a1->f0x22_16 = v3;
    a1->f0x24_16 = v3;
    *(v256_u *)((void *)a1 + 70) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 38) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 80) = v256(0, 0, 0, 0);
    return a1;
}
