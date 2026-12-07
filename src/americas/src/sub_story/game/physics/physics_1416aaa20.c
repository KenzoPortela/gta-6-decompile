#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416aaa20.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1416aaa20_0 *sub_1416aaa20(struct s_1416aaa20_0 *a1)
{
    uint32_t v1;
    void *v2, *v4, *v6, *v7;
    uint64_t v3, v5, v8;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return a1;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 * 528 + (uint64_t)v2;
    v4 = v2 + 40;
    do {
        v5 = 0;
        v6 = v4;
        do {
            v7 = v2 + v5;
            if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b7;
            *(uint8_t *)v7 = 128;
            *(ptr_u *)(v6 - 16) = (void *)&g_14632c9e0;
            *(uint32_u *)(v6 - 4) = 0;
            v8 = *(uint64_u *)v6;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(v6 - 8) = 0;
            *(uint64_u *)v6 = 0;
        continue_b7:
            v5 = v5 + 1;
            v6 = v6 + 32;
        } while (v5 != 16);
        v2 = v2 + 528;
        v4 = v4 + 528;
    } while ((uint64_t)v2 != v3);
    a1->f0x4_32 = 0;
    return a1;
}
