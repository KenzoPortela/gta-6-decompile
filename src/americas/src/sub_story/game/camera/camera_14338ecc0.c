#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14338ecc0.h"
#include "americas/src/sub_story/game/network/network_140686620.h"

struct s_14338ecc0_0 *sub_14338ecc0(struct s_14338ecc0_0 *a1, void *a2, float a3, uint8_t a4)
{
    v256_t v1;

    *(uint128_t *)a1 = *(uint128_t *)a2;
    *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)(a2 + 16);
    v1 = *(v256_u *)(a2 + 48);
    *(v256_u *)((void *)a1 + 32) = *(v256_u *)(a2 + 32);
    *(v256_u *)((void *)a1 + 48) = v1;
    a1->f0x50_32 = as_u32(a3);
    a1->f0x54_8 = a4;
    return a1;
}
