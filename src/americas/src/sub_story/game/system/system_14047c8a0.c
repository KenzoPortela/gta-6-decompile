#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/system/system_14047c920.h"
#include "americas/src/sub_story/game/system/system_1406b9a90.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c2e30.h"

void sub_14047c8a0(struct s_14047c8a0_0 *a1)
{
    struct s_14047c8a0_32 *v1;
    struct s_14047c8a0_33 *v2;
    uint64_t v3;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_14047c8a0_32 *)a1->f0x8_64;
    if ((v1->f0x10_8 & 4) == 0) {
        v2 = (struct s_14047c8a0_33 *)v1->f0x30_64;
        for (; v2 != NULL; v2 = v3 & 0xfffffffffffffff8) {
            v3 = v2->f0x0_64;
            if (((uint32_t)v3 & 7) != 2) continue;
            if (v2->f0x11_8 == 255) break;
            sub_1456c2e30(a1); return;
        }
    }
    sub_14047c920(a1);
    sub_144fb0380(v1);
    a1->f0x8_64 = 0;
    sub_1406b9a90(a1); return;
}
