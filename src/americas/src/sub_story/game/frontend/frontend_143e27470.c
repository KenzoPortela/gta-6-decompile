#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143e27470.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143e27470(struct s_143e27470_0 *a1)
{
    void *v1, *v5, *v6, *v8;
    uint32_t v2;
    uint64_t v3, v4, v7, v9;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 6);
        v4 = 0;
        do {
            v5 = v1 + v4;
            *(uint32_u *)(v5 + 60) = 0;
            v6 = v5 + 64;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(v5 + 56) = 0;
            *(uint64_u *)v6 = 0;
            *(uint32_u *)(v5 + 44) = 0;
            v8 = v5 + 48;
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)(v5 + 40) = 0;
            *(uint64_u *)v8 = 0;
            v4 = v4 + 80;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
