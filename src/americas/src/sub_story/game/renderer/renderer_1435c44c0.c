#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c44c0.h"

void sub_1435c44c0(struct s_1435c44c0_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    a1->f0x98_8 = 1;
    v1 = a1->f0xac_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0xb0_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        for (;;) {
            sub_1435c44c0(*(uint64_u *)(v2 + v4));
            v4 = v4 + 8;
            if (v3 == v4) break;
        }
    }
    return;
}
