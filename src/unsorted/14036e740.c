#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14036e740.h"
#include "unsorted/140014c60.h"
#include "unsorted/140054f30.h"
#include "unsorted/14016cf40.h"
#include "unsorted/144da6210.h"
#include "unsorted/144ede720.h"
#include "unsorted/145109ca0.h"

void sub_14036e740(struct s_144ede720_0 *a1, struct s_14036e740_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_14036e780_0 *v1;
    uint32_t local_c;

    v1 = (struct s_14036e780_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144da6210(a1, a3, a5, &local_c) != 0) {
            sub_14036e780(v1, local_c); return;
        }
    }
    return;
}

int8_t sub_14036e780(struct s_14036e780_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_145109ca0(a2);
    a1->f0xc1_8 = v1;
    return v1;
}
