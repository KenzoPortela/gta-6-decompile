#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14013e7d0.h"
#include "unsorted/140001000.h"
#include "unsorted/144ecb080.h"
#include "unsorted/144ffe940.h"

int8_t sub_14013e7d0(struct s_144ecb080_0 *a1)
{
    return sub_14013e7e0(a1);
}

int8_t sub_14013e7e0(struct s_144ecb080_0 *a1)
{
    struct s_14013e7e0_32 *v1;
    uint8_t v2;

    v1 = (struct s_14013e7e0_32 *)sub_144ffe940(sub_144ecb080(a1));
    if (v1 != NULL) {
        v2 = 2;
        if ((v1->f0x20ae_8 & 2) != 0) {
            return v2;
        }
        v1 = (struct s_14013e7e0_32 *)(uint64_t)v2;
    }
    return 1;
}
