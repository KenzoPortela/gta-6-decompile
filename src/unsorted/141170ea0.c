#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141170ea0.h"
#include "unsorted/1402bc7b0.h"
#include "unsorted/14518ae00.h"

uint128_t sub_141170ea0(void *a1, void *a2)
{
    uint128_t v1;
    v256_t v2, v3;

    ((void * (*)(FD_ANYARGS))sub_14518ae00)(a1,   &v1);
    if (a2 == NULL) {
        return v1;
    }
    v2 = concat256_128(v_fconvert64to32x4(*(v256_u *)(a2 + 96)), v_fconvert64to32x4(*(v256_u *)(a2 + 64)));
    v3 = v_shuffle32x8(v2, v2, 2, 0, 11, 9, 6, 4, 15, 13);
    *(v256_u *)a1 = v_shuffle64x4(v3, v3, 2, 0, 3, 1);
    return sub_1402bc7b0(a1);
}
