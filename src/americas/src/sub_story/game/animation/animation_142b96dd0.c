#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b96dd0.h"
#include "americas/src/sub_story/game/system/system_1401a0eb0.h"
#include "americas/src/sub_story/game/physics/physics_141fc8780.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142b96dd0(uint64_t a1, struct s_142b96dd0_1 *a2)
{
    uint32_t v1, v3, v6;
    void *v2, *v4;
    uint64_t v5, v7, v8, v9, v12, v15, v16, v17;
    uint16_t v10, v14;
    struct s_142b96dd0_32 *v11, *v13;

    v1 = a2->f0x3c_32;
    v2 = (void *)(a2->f0x40_64 + 16);
    v3 = v1;
    while (v3 != 0) {
        v4 = v2 - 16;
        if (*(uint32_u *)v4 == 0) goto continue_b6;
        *(uint32_u *)v4 = 0;
        *(uint32_u *)(v2 - 4) = 0;
        v5 = *(uint64_u *)v2;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        *(uint32_u *)(v2 - 8) = 0;
        *(uint64_u *)v2 = 0;
        v6 = a2->f0x3c_32 - 1;
        a2->f0x3c_32 = v6;
        v3 = v6;
    continue_b6:
        v2 = v2 + 24;
    }
    v7 = a2->f0x40_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a2->f0x38_32 = 0;
    a2->f0x40_64 = 0;
    a2->f0x2c_32 = 0;
    v8 = a2->f0x30_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a2->f0x28_32 = 0;
    a2->f0x30_64 = 0;
    a2->f0x1c_32 = 0;
    v9 = a2->f0x20_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a2->f0x18_32 = 0;
    a2->f0x20_64 = 0;
    v10 = a2->f0x12_16;
    if (v10 == 0) {
        return;
    }
    v11 = (struct s_142b96dd0_32 *)a2->f0x8_64;
    v12 = ((uint32_t)v10 << 5) + (uint64_t)v11;
    v13 = v11;
    do {
        v14 = v13->f0x1a_16;
        if (v14 == 0) goto continue_b20;
        v15 = v13->f0x10_64;
        v16 = (uint64_t)v14 * 0xffffffffffffffd0;
        v17 = 8;
        for (;;) {
            sub_141fc8780(v15 + v17);
            if (v16 + v17 != -40) {
                v17 = v17 + 48;
            } else {
                break;
            }
        }
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
    continue_b20:
        v13 = (void *)v13 + 32;
    } while ((uint64_t)v13 != v12);
    if (v11 != NULL) {
        sub_144d9c130(v11); return;
    }
    return;
}
