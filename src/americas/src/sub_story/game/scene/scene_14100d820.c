#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14100d820.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14100d820(struct s_14100d820_0 *a1)
{
    void *v1, *v5, *v6, *v8, *v10, *v12;
    uint32_t v2;
    uint64_t v3, v4, v7, v9, v11, v13;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 88;
        v4 = 0;
        for (;;) {
            v5 = v1 + v4;
            *(uint32_u *)(v5 + 76) = 0;
            v6 = v5 + 80;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(v5 + 72) = 0;
            *(uint64_u *)v6 = 0;
            *(uint32_u *)(v5 + 44) = 0;
            v8 = v5 + 48;
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)(v5 + 40) = 0;
            *(uint64_u *)v8 = 0;
            *(uint32_u *)(v5 + 28) = 0;
            v10 = v5 + 32;
            v11 = *(uint64_u *)v10;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            *(uint32_u *)(v5 + 24) = 0;
            *(uint64_u *)v10 = 0;
            v12 = v5 + 16;
            v13 = *(uint64_u *)v12;
            *(uint32_u *)(v5 + 12) = 0;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            *(uint32_u *)(v5 + 8) = 0;
            *(uint64_u *)v12 = 0;
            v4 = v4 + 88;
            if (v3 == v4) break;
        }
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
