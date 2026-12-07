#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca4f10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_144ca4fb0_0 *sub_144ca4f10(void)
{
    struct s_144ca4fb0_0 *v1;

    v1 = (struct s_144ca4fb0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        sub_144ca4fb0(v1);
    }
    return v1;
}

void sub_144ca4f40(uint64_t a1, struct s_144ca4fb0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_144ca4fb0(a2); return;
}

void sub_144ca4f50(uint64_t a1, struct s_144ca4f60_0 *a2)
{
    sub_144ca4f60(a2); return;
}

void sub_144ca4f60(struct s_144ca4f60_0 *a1)
{
    void *v1;
    uint64_t v2, v3;

    v1 = (void *)a1->f0x30_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = a1->f0x48_64;
    if (v2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 20);
    }
    v3 = a1->f0x50_64;
    if (v3 == 0) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 16); return;
}

struct s_144ca4fb0_0 *sub_144ca4fb0(struct s_144ca4fb0_0 *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_1461850c0;
    a1->f0x0_64 = 0xfffffff3f800000;
    *(v256_u *)((void *)a1 + 8) = v1;
    *(uint128_u *)((void *)a1 + 40) = 0;
    a1->f0x38_64 = 0x3f800000bf800000;
    a1->f0x40_32 = 0xbf800000;
    *(uint128_u *)((void *)a1 + 72) = 0;
    return a1;
}
