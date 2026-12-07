#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145836c50.h"
#include "americas/src/sub_story/game/vfx/vfx_141af33f0.h"
#include "americas/src/sub_story/game/vfx/vfx_141af34a0.h"
#include "americas/src/sub_story/game/vfx/vfx_141af34f0.h"
#include "americas/src/sub_story/game/vfx/vfx_141af35b0.h"

struct s_145836c50_0 *sub_145836c50(struct s_145836c50_0 *a1, struct s_145836c50_1 *a2)
{
    void *v1, *v3;
    uint16_t v2;

    if ((void *)a1 != a2) {
        if (a1->f0x8_16 != a2->f0x8_16) {
            sub_141af34a0(a1->f0x0_64, a1->f0xa_16);
        }
        sub_141af33f0(a1, a2);
        v1 = (void *)a2 + 16;
        if (a1->f0x18_16 != a2->f0x18_16) {
            v2 = a1->f0x1a_16;
            sub_141af34a0(a1->f0x10_64, v2);
        }
        sub_141af33f0((void *)a1 + 16, v1);
        v3 = (void *)a2 + 32;
        if (a1->f0x28_16 != a2->f0x28_16) {
            sub_141af34a0(a1->f0x20_64, a1->f0x2a_16);
        }
        sub_141af33f0((void *)a1 + 32, v3);
    }
    sub_141af34f0((void *)a1 + 48, (void *)a2 + 48);
    sub_141af34f0((void *)a1 + 64, (void *)a2 + 64);
    sub_141af35b0((void *)a1 + 80, (void *)a2 + 80);
    return a1;
}
