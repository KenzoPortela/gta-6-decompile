#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14109c650.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14003eee0.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1416a8150.h"
#include "unsorted/144f924c0.h"
#include "unsorted/144fcd1c0.h"

void sub_14109c650(struct s_14109c650_0 *a1)
{
    struct s_14109c690_0 *v1;

    v1 = (struct s_14109c690_0 *)sub_144f93d60(a1->f0x24_32, a1->f0x28_64, 127);
    if (v1 == NULL) {
        return;
    }
    sub_14109c690(v1, a1); return;
}

void sub_14109c690(struct s_14109c690_0 *a1, struct s_1416a81f0_1 *a2)
{
    uint16_t v1;
    uint64_t v2;
    struct s_14109c690_32 *v3;

    v1 = a1->f0x10_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (struct s_14109c690_32 *)sub_144fcd1c0(*(uint32_u *)(a1->f0x8_64 + (v2 << 2)));
        if (v3 != NULL && v3->f0x168_32 == 0) {
            sub_1416a81f0(v3, a2);
        }
        v2 = v2 + 1;
    } while (v1 != v2);
    return;
}
