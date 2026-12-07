#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143ba04d0.h"
#include "americas/src/sub_story/game/task/ai_143b9ffa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143ba04d0(uint64_t a1, struct s_143ba04d0_1 *a2)
{
    uint64_t v1, v4, v5, v6, v9, v11, v14, v15, v16;
    uint16_t v2, v7, v12;
    void *v3, *v13;
    struct s_143ba04d0_32 *v8, *v10;

    v1 = a2->f0x30_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 1);
    }
    v2 = a2->f0x2a_16;
    if (v2 != 0) {
        v3 = (void *)a2->f0x20_64;
        v4 = (uint32_t)v2 << 6;
        v5 = 0;
        do {
            v6 = *(uint64_u *)(v3 + v5 + 8);
            if (v6 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 1);
            }
            v5 = v5 + 64;
        } while (v4 != v5);
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
    }
    v7 = a2->f0x12_16;
    if (v7 == 0) {
        return;
    }
    v8 = (struct s_143ba04d0_32 *)a2->f0x8_64;
    v9 = (uint64_t)v7 * 88 + (uint64_t)v8;
    v10 = v8;
    do {
        v11 = v10->f0x20_64;
        if (v11 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 1);
        }
        v12 = v10->f0x1a_16;
        if (v12 == 0) goto continue_b20;
        v13 = (void *)v10->f0x10_64;
        v14 = (uint32_t)v12 << 6;
        v15 = 0;
        do {
            v16 = *(uint64_u *)(v13 + v15 + 8);
            if (v16 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 1);
            }
            v15 = v15 + 64;
        } while (v14 != v15);
        if (v13 != NULL) {
            sub_144d9c130(v13);
        }
    continue_b20:
        v10 = (void *)v10 + 88;
    } while ((uint64_t)v10 != v9);
    if (v8 != NULL) {
        sub_144d9c130(v8); return;
    }
    return;
}
