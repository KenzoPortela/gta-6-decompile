#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445633a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180f00.h"

void sub_1445633a0(struct s_1445633a0_0 *a1, struct s_1445633a0_1 *a2)
{
    uint128_t xmm0;
    void *v1;
    struct s_1445633a0_32 *v2, *v3;

    v1 = (void *)a1 + 184;
    v2 = (struct s_1445633a0_32 *)a1->f0xd0_64;
    for (; v1 != v2; v2 = v2->f0x18_64) {
        if (v2->f0x30_64 == (uint64_t)a2) {
            v3 = (struct s_1445633a0_32 *)v2->f0x18_64;
            *(ptr_u *)(v2->f0x10_64 + 24) = v3;
            v3->f0x10_64 = v2->f0x10_64;
            *(uint128_u *)&v2->f0x10_64 = v_eq32x4(xmm0, xmm0);
            v2->f0x28_32 = 2;
            v2->f0x30_64 = 0;
            a2->f0x20_8 = 0;
            break;
        }
    }
    return;
}
