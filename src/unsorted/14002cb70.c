#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14002cb70.h"
#include "unsorted/140007c20.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14032c3a0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e34fb0.h"
#include "unsorted/14536bbd0.h"

uint128_t sub_14002cb70(void *a1, struct s_14002cb70_1 *a2, uint32_t a3)
{
    struct s_14002cb70_32 *v1;
    void *v2, *v3;
    struct s_14002cb70_33 *v4;
    uint64_t v5;
    struct s_14536c710_3 *v6;

    if (a3 != -1) {
        v1 = (struct s_14002cb70_32 *)a2->f0x170_64;
        if (v1 != NULL) {
            v2 = (void *)v1->f0x1d8_64;
            if (v2 != NULL) {
                v3 = v2 + (uint64_t)*(uint16_u *)(v1->f0x1c8_64 + (uint64_t)a3 * 6) * 10;
                if ((uint32_t)*(int16_u *)(v3 + 6) == a3) {
                    v4 = (struct s_14002cb70_33 *)sub_144e25a70(a2, a3);
                    v5 = sub_144e25cf0(v4, a3);
                    v6 = (struct s_14536c710_3 *)sub_144e34fb0(v1, 0, v3);
                    return sub_14536c710(*(uint64_u *)(v4->f0x1a8_64 + 64), a1, (uint16_t)v5, v6);
                }
            }
        }
    }
    *(uint64_u *)a1 = 0x3f800000;
    *(uint64_u *)(a1 + 8) = 0;
    *(uint64_u *)(a1 + 16) = 0x3f80000000000000;
    *(uint64_u *)(a1 + 24) = 0;
    *(uint64_u *)(a1 + 32) = 0;
    *(uint64_u *)(a1 + 40) = 0x3f800000;
    *(uint128_t *)(a1 + 48) = 0;
    return 0;
}
