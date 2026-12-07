#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14548a390.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/task/ai_144e4f7f0.h"

int32_t sub_14548a390(struct s_14548a390_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1, v2, v3, v4, v5;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a6;
    local_18 = *(uint128_t *)a5;
    local_28 = *(uint128_t *)a4;
    sub_144e50c70(a1, a2, a3, &local_28, &local_18, v1);
    a1->f0x68_32 = 0;
    *(v256_u *)((void *)a1 + 72) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 208) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 240) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 272) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 304) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 336) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 368) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 400) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 432) = v256(0, 0, 0, 0);
    v2 = a1->f0x7c_32;
    if (__builtin_expect(!!(((uint8_t)v2 & 3) != 0), 0)) {
        v3 = v2 & 0xffffbfff;
        a1->f0x7c_32 = v3;
        if (((uint8_t)v2 & 2) == 0) {
            v4 = v3;
            v5 = v2;
        } else {
            v5 = v2 & 0xffffbffe;
            a1->f0x7c_32 = v5;
            v4 = v5;
        }
    } else if ((v2 & 0x2004018) != 0) {
        v4 = v2;
        v5 = v2;
    } else {
        v5 = v2 | 2;
        a1->f0x7c_32 = v5;
        v4 = v5;
    }
    if (__builtin_expect(!!((v4 & 0x180) != 0), 0)) {
        a1->f0x367_8 = a1->f0x367_8 | 1;
    }
    return v5;
}
