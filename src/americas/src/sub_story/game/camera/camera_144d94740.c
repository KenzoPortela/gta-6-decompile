#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144d94740.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144d94740(uint64_t a1, struct s_144d94740_1 *a2)
{
    void *v1, *v5, *v6;
    uint32_t v2;
    uint64_t v3, v4, v7, v8;

    v1 = (void *)a2->f0x2b8_64;
    v2 = a2->f0x2b4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 96;
        v4 = 0;
        do {
            v5 = v1 + v4;
            *(uint32_u *)(v5 + 84) = 0;
            v6 = v5 + 88;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(v5 + 80) = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 96;
        } while (v3 != v4);
        v1 = (void *)a2->f0x2b8_64;
    }
    a2->f0x2b4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x2b0_32 = 0;
    a2->f0x2b8_64 = 0;
    a2->f0x2a4_32 = 0;
    v8 = a2->f0x2a8_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a2->f0x2a0_32 = 0;
    a2->f0x2a8_64 = 0;
    return;
}
