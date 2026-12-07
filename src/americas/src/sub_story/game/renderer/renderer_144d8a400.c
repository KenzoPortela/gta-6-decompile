#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144d8a400.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fded0.h"

uint64_t sub_144d8a400(struct s_144d8a400_0 *a1, uint64_t a2, uint32_t a3)
{
    void *v1;

    if (a3 >= 0xfffe) {
        v1 = (void *)a1->f0x0_64;
        *(uint32_u *)(v1 + 40) = 11;
        VTCALL(v1, 0)(a1);
        a2 = (uint32_t)a2;
    }
    sub_1400fe170(a1, a2);
    return sub_1400fe1a0(a1, a3 + 2);
}
