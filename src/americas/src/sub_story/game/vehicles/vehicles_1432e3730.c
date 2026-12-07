#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e3730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1432e3770_0 *sub_1432e3730(void)
{
    struct s_1432e3770_0 *v1;

    v1 = (struct s_1432e3770_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 16);
    if (v1 != NULL) {
        sub_1432e3770(v1);
    }
    return v1;
}

void sub_1432e3760(uint64_t a1, struct s_1432e3770_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1432e3770(a2); return;
}

struct s_1432e3770_0 *sub_1432e3770(struct s_1432e3770_0 *a1)
{
    a1->f0x0_32 = 0xffffffff;
    a1->f0x4_16 = 257;
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    a1->f0x40_64 = 0x3f8000000000001e;
    return a1;
}
