#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145f19110.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453a36d0.h"

void sub_145f19110(struct s_145f19110_0 *a1, uint64_t a2)
{
    uint64_t v1, v4;
    struct s_1453a36d0_0 *v2;
    void *v3;

    v1 = a1->f0x18_64;
    if (v1 <= a2) {
        v2 = (struct s_1453a36d0_0 *)a1->f0x0_64;
        if (a1->f0x20_64 != 0) {
            v3 = (void *)sub_1453a36d0(v2, v1 << 4);
            memcpy(v3, a1->f0x20_64, a1->f0x10_64 << 3);
            a1->f0x20_64 = (uint64_t)v3;
            a1->f0x18_64 = a1->f0x18_64 << 1;
        } else {
            a1->f0x18_64 = 16;
            a1->f0x20_64 = sub_1453a36d0(v2, 128);
        }
    }
    v4 = sub_1453a36d0(a1->f0x0_64, 512);
    *(uint64_u *)(a1->f0x20_64 + (a2 << 3)) = v4;
    a1->f0x10_64 = a1->f0x10_64 + 1;
    return;
}
