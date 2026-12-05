#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407f9290.h"
#include "unsorted/140001000.h"
#include "unsorted/140073ea0.h"
#include "unsorted/140456e60.h"
#include "unsorted/14522c450.h"

int32_t sub_1407f9290(struct s_1407f9290_0 *a1)
{
    struct s_1407f92c0_0 *v1;

    v1 = (struct s_1407f92c0_0 *)sub_14522c450(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1407f92c0(v1);
}

int8_t sub_1407f92c0(struct s_1407f92c0_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_140456e60(*(uint64_u *)(*(uint64_u *)&g_14ab56e30 + 64), *(uint16_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 194));
    if ((uint8_t)v1 == 0) {
        v2 = 1;
    } else if (a1->f0x88_8 == 0) {
        v2 = a1->f0x1c_32 == 0;
    } else {
        v2 = 0;
    }
    return v2;
}
