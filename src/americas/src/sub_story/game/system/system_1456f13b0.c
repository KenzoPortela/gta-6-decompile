#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1456f13b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b57090.h"
#include "americas/src/sub_story/game/text/text_145f1a6e0.h"

uint64_t sub_1456f13b0(struct s_1456f13b0_0 *a1, uint64_t a2)
{
    uint128_t xmm0;
    uint64_t v1, v4, v6;
    struct s_1456f13b0_32 *v2;
    void *v3, *v5;

    v1 = a2 << 3;
    v2 = *(ptr_u *)(a1->f0x28_64 + v1);
    v3 = (void *)v2->f0x8_64;
    *(ptr_u *)(v2->f0x0_64 + 8) = v3;
    *(uint64_u *)v3 = v2->f0x0_64;
    *(uint128_u *)v2 = v_eq32x4(xmm0, xmm0);
    v4 = a1->f0x30_64;
    if (v4 == 1) {
        sub_145f1a6e0((void *)a1 + 40);
    } else {
        v5 = (void *)(a1->f0x28_64 + v1);
        memmove(v5, v5 + 8, (v4 + ~a2) << 3);
        a1->f0x30_64 = a1->f0x30_64 - 1;
    }
    v6 = a1->f0x18_64;
    v2->f0x0_64 = v6;
    a1->f0x18_64 = (uint64_t)v2;
    return v6;
}
