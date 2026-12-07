#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c33560.h"
#include "americas/src/sub_story/game/peds/peds_1452dde70.h"

void sub_141c33560(struct s_141c33560_0 *a1)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint64_t v9;
    void *v10, *v11;

    *(uint128_t *)a1 = 0;
    a1->f0x630_32 = 0;
    a1->f0x638_64 = 0;
    v1 = sub_1452dde70(0);
    v2 = sub_1452dde70(1);
    v3 = sub_1452dde70(2);
    v4 = sub_1452dde70(3);
    v5 = sub_1452dde70(4);
    v6 = sub_1452dde70(5);
    v7 = sub_1452dde70(6);
    v8 = sub_1452dde70(7);
    v9 = 1008;
    do {
        v10 = (void *)a1 + (v9 << 3);
        *(uint32_u *)(v10 - 8048) = v1;
        *(uint32_u *)(v10 - 8044) = v2;
        *(uint32_u *)(v10 - 8040) = v3;
        *(uint32_u *)(v10 - 8036) = v4;
        *(uint32_u *)(v10 - 8032) = v5;
        *(uint32_u *)(v10 - 8028) = v6;
        *(uint32_u *)(v10 - 8024) = v7;
        *(uint32_u *)(v10 - 8020) = v8;
        v11 = (void *)a1 + v9;
        *(uint32_u *)v11 = 0;
        *(uint128_t *)((void *)a1 + (v9 << 2) - 2928) = 0;
        *(uint32_u *)(v11 + 480) = 0;
        v9 = v9 + 4;
    } while (v9 != 1104);
    a1->f0x634_32 = 0xffffffff;
    return;
}
