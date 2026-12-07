#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a81b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1403a81b0(struct s_1403a81b0_0 *a1)
{
    uint32_t v1;

    a1->f0x75_8 = a1->f0x75_8 | 0x80;
    v1 = atomic_add32((uint64_t)&a1->f0x10_32, 0xffffffff);
    if (v1 != 1) {
        sub_144d9dab0((void *)a1 + 80);
        a1->f0x75_8 = a1->f0x75_8 & 0x7f;
        return;
    }
    VCALL(a1, 0)(a1, 1); return;
}
