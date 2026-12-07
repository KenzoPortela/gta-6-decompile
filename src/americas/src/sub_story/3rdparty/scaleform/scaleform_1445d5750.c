#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d5750.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"

void sub_1445d5750(struct s_1445d5760_0 *a1)
{
    sub_1445d5760(a1); return;
}

void sub_1445d5760(struct s_1445d5760_0 *a1)
{
    uint128_t xmm6;
    struct s_1445d5760_32 *v1;
    void *v2, *v3;
    uint8_t local_38[16];

    *(ptr_u *)local_38 = local_38;
    *(ptr_u *)&local_38[8] = local_38;
    sub_1445d57e0(a1->f0x10_64, local_38);
    *(uint128_u *)((void *)a1 + 8) = 0;
    v1 = *(ptr_u *)&local_38[8];
    while ((void *)v1 != local_38) {
        v2 = (void *)v1->f0x8_64;
        *(ptr_u *)(v1->f0x0_64 + 8) = v2;
        *(uint64_u *)v2 = v1->f0x0_64;
        *(uint128_u *)v1 = v_eq32x4(xmm6, xmm6);
        v3 = (void *)a1->f0x0_64;
        VCALL(v3, 12)(v3, v1);
        v1 = *(ptr_u *)&local_38[8];
    }
    return;
}

void sub_1445d57e0(struct s_1445d57e0_0 *a1, struct s_1445d57e0_0 *a2)
{
    while (a1 != NULL) {
        sub_1445d57e0(a1->f0x18_64, a2);
        a1->f0x0_64 = a2->f0x0_64;
        a1->f0x8_64 = (uint64_t)a2;
        *(ptr_u *)(a2->f0x0_64 + 8) = a1;
        a2->f0x0_64 = (uint64_t)a1;
        a1 = (struct s_1445d57e0_0 *)a1->f0x20_64;
    }
    return;
}
