#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1425144d0.h"

uint16_t sub_1425144d0(struct s_1425144d0_0 *a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4, v5;

    v1 = a1->f0x30_16;
    if (__builtin_expect(!!(v1 > 32 || (v1 <= 2 && a1->f0x40_8 != 0)), 0)) {
        a1->f0x40_8 = 0;
    }
    if (((v1 == 0) | (a1->f0xc_32 == 0)) == 0) {
        v2 = (void *)a1->f0x28_64;
        v3 = 0;
        do {
            v4 = v3 + 1;
            v5 = *(uint64_u *)(v2 + (v3 << 3)) + 12;
            *(uint32_u *)v5 = *(uint32_u *)v5 | a1->f0xc_32;
            v3 = v4;
        } while (v1 != v3);
    }
    return v1;
}
