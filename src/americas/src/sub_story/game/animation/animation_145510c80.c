#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145510c80.h"

void sub_145510c80(struct s_145510c80_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    a1->f0x4_32 = 0;
    v1 = a1->f0x14_32;
    if (v1 <= 11) {
        v2 = (uint64_t)v1 * 112 + 32;
        do {
            v3 = (void *)a1 + v2;
            *(uint64_u *)v3 = 0x7f7fffff7f7fffff;
            *(uint64_u *)(v3 + 8) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(v3 + 16) = 0xff7fffffff7fffff;
            *(uint64_u *)(v3 + 24) = 0xff7fffffff7fffff;
            v2 = v2 + 112;
        } while (v2 != 1376);
    }
    a1->f0x14_32 = 0;
    a1->f0x560_8 = 0;
    return;
}
