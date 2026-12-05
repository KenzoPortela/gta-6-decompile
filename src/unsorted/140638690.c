#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140638690.h"
#include "unsorted/14043ffa0.h"
#include "unsorted/1409f5a40.h"
#include "unsorted/141077450.h"

int8_t sub_140638690(void *a1)
{
    sub_1406386b0(*(uint64_u *)&g_147bc7e60, *(uint32_u *)a1);
    return 1;
}

uint64_t sub_1406386b0(void *a1, int32_t a2)
{
    uint64_t v1;
    struct s_141077450_0 *v2;

    v1 = a2;
    v2 = *(ptr_u *)(a1 + (v1 << 3) + 552);
    if (v2 == NULL) {
        return v1;
    }
    return sub_141077450(v2, *(uint32_u *)&g_14ab5d01c);
}
