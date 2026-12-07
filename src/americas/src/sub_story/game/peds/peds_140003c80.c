#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/peds/peds_140003c10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/peds/peds_14013ff40.h"

void sub_140003c80(struct s_140003c80_0 *a1)
{
    struct s_14013ff40_0 *v1;
    struct s_140003c80_32 *v2;
    int8_t v3;
    uint32_t local_24;

    v1 = (struct s_14013ff40_0 *)a1->f0x0_64;
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14ab7f638;
        v3 = a1->f0x9_8;
        sub_14013ff40(v1, &local_24);
        sub_140003ce0(v2->f0x50_64, v2->f0x58_32, local_24, (uint32_t)v3);
        a1->f0x0_64 = 0;
        a1->f0x8_32 = a1->f0x8_32 | 0xffff;
    }
    return;
}

void sub_140003ce0(void *a1, uint32_t a2, uint32_t a3, int32_t a4)
{
    uint64_t v1;
    struct s_140003ce0_32 *v2;
    struct s_140003ce0_33 *v3;
    void *v4;
    uint16_t v5;

    if (__builtin_expect(!!(a3 == 0), 1)) {
        return;
    }
    if (a2 == 0) {
        return;
    }
    v1 = (uint64_t)a3 | 0x100000000;
    v2 = *(ptr_u *)(a1 + ((v1 % a2) << 3));
    for (;;) {
        if (v2 == NULL) break;
        if (v1 != v2->f0x0_64) goto continue_140003d0a;
        v3 = (struct s_140003ce0_33 *)v2->f0x8_64;
        if (v3 == NULL) break;
        v3->f0x10_8 = v3->f0x10_8 | 0x20;
        v4 = (void *)v3 + ((int64_t)a4 << 1);
        v5 = atomic_add16((uint64_t)v4, 0xffff);
        break;
    continue_140003d0a:
        v2 = (struct s_140003ce0_32 *)v2->f0x10_64;
    }
    return;
}
