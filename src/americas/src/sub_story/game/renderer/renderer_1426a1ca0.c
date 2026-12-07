#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a1ca0.h"

void sub_1426a1ca0(struct s_1426a1ca0_0 *a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;
    uint32_t v5, v6;

    v1 = a1->f0x20_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = (uint64_t)((uint32_t)v1 << 3) * 3;
    v4 = 0;
    v5 = a1->f0x28_32;
    do {
        v6 = *(uint32_u *)(v2 + v4 + 16);
        if (__builtin_expect(!!(v6 < v5), 0)) {
            a1->f0x28_32 = v6;
            v5 = v6;
        }
        v4 = v4 + 24;
    } while (v3 != v4);
    return;
}
