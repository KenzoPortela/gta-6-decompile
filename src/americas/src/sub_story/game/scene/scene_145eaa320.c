#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145eaa320.h"
#include "americas/src/sub_story/game/scene/scene_140447870.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"

void sub_145eaa320(struct s_145eaa320_0 *a1, struct s_145eaa320_1 *a2)
{
    uint16_t v1;
    uint32_t v2, v5;
    uint64_t v3, v4;

    v1 = a1->f0x28_16;
    v2 = (uint64_t)v1 - 1;
    if (v1 >= 2) {
        v3 = 0;
        do {
            v4 = a1->f0x20_64 + (v3 << 3);
            *(uint64_u *)v4 = *(uint64_u *)(v4 + 8);
            v3 = v3 + 1;
        } while (v2 != v3);
    }
    a1->f0x28_16 = v2;
    VCALL(a1, 3)(a1);
    a2->f0x18_64 = 0;
    v5 = atomic_add32((uint64_t)&a2->f0x8_32, 0xffffffff);
    if (v5 != 1) {
        return;
    }
    VCALL(a2, 0)(a2, 1); return;
}
