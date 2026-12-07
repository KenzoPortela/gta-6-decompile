#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141a1dc80.h"
#include "americas/src/sub_story/game/peds/peds_140c8eef0.h"

void sub_141a1dc80(struct s_141a1dc80_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint32_t local_14;

    a1->f0xa8_64 = sub_141a1dcc0(a1->f0x98_32);
    sub_140c8eef0(&local_14, a1->f0x9c_32, __noarg, a4);
    a1->f0xa4_32 = local_14;
    return;
}

void *sub_141a1dcc0(uint32_t a1)
{
    uint32_t v1;
    struct s_141a1dcc0_32 *v2;

    v1 = *(uint32_u *)&g_14ab3ccf0;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_14ab3cce8 + ((uint64_t)(a1 % v1) << 3));
    if (v2 == NULL) {
        return NULL;
    }
    while (v2->f0x0_32 != a1) {
        v2 = (struct s_141a1dcc0_32 *)v2->f0x28_64;
        if (v2 == NULL) {
            return NULL;
        }
    }
    return (void *)v2 + 8;
}
