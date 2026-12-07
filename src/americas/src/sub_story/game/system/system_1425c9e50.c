#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1425c9e50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1425c9e90_0 *sub_1425c9e50(void)
{
    struct s_1425c9e90_0 *v1;

    v1 = (struct s_1425c9e90_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(256, 16);
    if (v1 != NULL) {
        sub_1425c9e90(v1);
    }
    return v1;
}

void sub_1425c9e80(uint64_t a1, struct s_1425c9e90_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1425c9e90(a2); return;
}

struct s_1425c9e90_0 *sub_1425c9e90(struct s_1425c9e90_0 *a1)
{
    a1->f0x0_32 = 0;
    *(uint128_t *)((void *)a1 + 16) = 0;
    a1->f0x20_64 = 0xffffffff3f800000;
    a1->f0x28_8 = 1;
    *(uint128_t *)((void *)a1 + 48) = 0;
    *(uint128_u *)((void *)a1 + 60) = 0;
    a1->f0x4c_32 = 0xffffffff;
    a1->f0x50_8 = 1;
    *(uint128_t *)((void *)a1 + 96) = 0;
    *(uint128_u *)((void *)a1 + 108) = 0;
    a1->f0x7c_32 = 0xffffffff;
    a1->f0x80_8 = 1;
    *(uint128_t *)((void *)a1 + 144) = 0;
    *(uint128_u *)((void *)a1 + 156) = 0;
    a1->f0xac_32 = 0xffffffff;
    a1->f0xb0_8 = 1;
    *(uint128_u *)((void *)a1 + 204) = 0;
    *(uint128_t *)((void *)a1 + 192) = 0;
    a1->f0xdc_32 = 0xffffffff;
    a1->f0xe0_8 = 1;
    a1->f0xf0_32 = 0;
    return a1;
}
