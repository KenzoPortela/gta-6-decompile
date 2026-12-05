#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408743a0.h"
#include "unsorted/140007210.h"
#include "unsorted/140073ea0.h"
#include "unsorted/140651480.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144fc3df0.h"

void sub_1408743a0(struct s_1408743a0_0 *a1)
{
    uint64_t v1;
    void *v2;

    v1 = a1->f0x8_64;
    if (__builtin_expect(!!((uint8_t)sub_140874410(a1) == 0), 1)) {
        return;
    }
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    if (v2 != NULL && *(uint8_t *)(v2 + 48) == 3) {
        if (__builtin_expect(!!((uint8_t)sub_144da28f0(*(uint32_u *)(v2 + 156)) != 0), 0)) {
            return;
        }
    }
    if ((uint8_t)sub_144fc3df0(*(uint32_u *)(v2 + 156)) != 0) {
        sub_140651480(*(uint64_u *)&g_14ab56e30, v2, 43, 1, 1, 5);
    }
    return;
}

int8_t sub_140874410(struct s_140874410_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    if (a1->f0x164_32 == 0 && a1->f0x168_32 == 0) {
        v1 = a1->f0xd8_64;
        v2 = v1 == 0;
    } else {
        v2 = 0;
    }
    return v2;
}
