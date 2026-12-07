#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1400fd870.h"

void sub_1400fd870(struct s_1400fd870_0 *a1)
{
    uint64_t rdx;
    uint32_t v1, v6, v7;
    void *v2, *v3, *v4, *v5;
    uint32_t local_14;

    v1 = a1->f0x24_32;
    if (__builtin_expect(!!(v1 != 101), 0)) {
        v2 = (void *)a1->f0x0_64;
        *(uint32_u *)(v2 + 40) = 20;
        *(uint32_u *)(v2 + 44) = v1;
        VCALL(a1, 0)(a1);
    }
    if (__builtin_expect(!!(a1->f0x120_32 >= a1->f0x34_32), 0)) {
        v3 = (void *)a1->f0x0_64;
        *(uint32_u *)(v3 + 40) = 123;
        VTCALL(v3, 1)(a1, 0xffffffff);
    }
    v4 = (void *)a1->f0x10_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        *(uint32_u *)(v4 + 8) = a1->f0x120_32;
        *(uint32_u *)(v4 + 12) = a1->f0x34_32;
        VTCALL(v4, 0)(a1);
    }
    v5 = (void *)a1->f0x1a0_64;
    if (*(uint8_t *)(v5 + 24) != 0) {
        VTCALL(v5, 1)(a1);
    }
    v6 = a1->f0x34_32;
    v7 = a1->f0x120_32;
    local_14 = 0;
    VCALL(&a1->f0x1a8_64, 1)(a1, rdx, &local_14, v6 != v7);
    a1->f0x120_32 = a1->f0x120_32 + local_14;
    return;
}
