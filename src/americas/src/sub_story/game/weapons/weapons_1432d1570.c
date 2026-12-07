#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d1570.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1432d15b0_0 *sub_1432d1570(void)
{
    struct s_1432d15b0_0 *v1;

    v1 = (struct s_1432d15b0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(36, 4);
    if (v1 != NULL) {
        sub_1432d15b0(v1);
    }
    return v1;
}

void sub_1432d15a0(uint64_t a1, struct s_1432d15b0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1432d15b0(a2); return;
}

struct s_1432d15b0_0 *sub_1432d15b0(struct s_1432d15b0_0 *a1)
{
    uint128_t v1, v2;

    __unknown("unlifted vcvtps2ph",   1.0f,   &v1);
    v2 = (uint16_t)v1;
    a1->f0x4_64 = v_shuffle16x8(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0);
    *(uint128_u *)((void *)a1 + 12) = 0;
    a1->f0x19_64 = 0;
    a1->f0x0_32 = 0x614094ed;
    a1->f0x18_32 = 0x8f727655;
    a1->f0x1c_32 = 0x8f727655;
    return a1;
}
