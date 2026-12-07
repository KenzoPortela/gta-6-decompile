#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144691f90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/physics/physics_142c76c60.h"

void sub_144691f90(struct s_144691f90_0 *a1)
{
    uint32_t v1;
    uint32_t v2, v4, v7;
    uint64_t v3, v5, v8, v9;
    struct s_144691f90_32 *v6;
    uint8_t local_108[264];

    v1 = a1->f0x128_32;
    if (!((v1 >> 14) & 1)) {
        a1->f0x128_32 = v1 | 0x4000;
    }
    v2 = a1->f0x68_32;
    if (v2 < 1) {
        return;
    }
    v3 = (int64_t)v2 + 1;
    v4 = 0;
    do {
        v5 = *(uint64_u *)((void *)a1 + (v3 << 3) + 16);
        if (v5 != 0) {
            *(uint64_u *)(local_108 + ((int64_t)v4 << 3)) = v5;
            v4 = v4 + 1;
        }
        v3 = v3 - 1;
    } while (v3 > 1);
    if (v4 == 0) {
        return;
    }
    for (;;) {
        v6 = *(ptr_u *)(local_108 + ((int64_t)v4 << 3) - 8);
        if ((v6->f0xd0_32 & 0x7ff) == 18) break;
        v7 = v6->f0x68_32;
        v4 = v4 - 1;
        if (v7 < 1) goto continue_b15;
        v8 = (int64_t)v7 + 1;
        do {
            v9 = *(uint64_u *)((void *)v6 + (v8 << 3) + 16);
            if (v9 != 0) {
                *(uint64_u *)(local_108 + ((int64_t)v4 << 3)) = v9;
                v4 = v4 + 1;
            }
            v8 = v8 - 1;
        } while (v8 > 1);
    continue_b15:
        if (v4 == 0) {
            return;
        }
    }
    ((void (*)(FD_ANYARGS))sub_142c76c60)(v6, 255); return;
}
