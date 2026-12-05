#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140294b60.h"
#include "unsorted/140001000.h"
#include "unsorted/14078e1f0.h"
#include "unsorted/1416278f0.h"
#include "unsorted/141664eb0.h"
#include "unsorted/142db7850.h"
#include "unsorted/1452cbb00.h"

uint128_t sub_140294b60(struct s_140294b60_0 *a1)
{
    uint128_t xmm0;
    void *v1, *v2;
    struct s_14078e1f0_3 *v3;
    uint64_t v4, v6;
    uint32_t v5, v7;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = v1 + 156;
    if ((uint8_t)sub_1452cd3a0(*(uint32_u *)v2) == 0) {
        return xmm0;
    }
    v3 = (struct s_14078e1f0_3 *)sub_141664eb0(v1);
    if (v3 == NULL) {
        return sub_1416283e0(a1);
    }
    v4 = ((int32_t (*)(FD_ANYARGS))sub_142db8e70)(a1, v1, v3, __noarg,   &xmm0);
    if ((uint8_t)v4 == 0) {
        return sub_1416283e0(a1);
    }
    v5 = a1->f0x990_32;
    if (v5 != 0) {
        v6 = v5;
    } else {
        v7 = *(uint32_u *)&g_14abbef40 + 0x2710;
        a1->f0x990_32 = v7;
        v6 = v7;
    }
    if ((uint8_t)sub_142db9390(v6, *(uint32_u *)v2) == 0) {
        return xmm0;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_142db93e0)(a1, v1, v3);
}
