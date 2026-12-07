#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e50020.h"
#include "americas/src/sub_story/game/scene/scene_14132dcf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143e50020(uint64_t a1, struct s_143e50020_1 *a2)
{
    struct s_143e50020_32 *v1;
    uint32_t v2, v5;
    uint64_t v3, v6, v7, v10;
    void *v4, *v8, *v9;

    v1 = (struct s_143e50020_32 *)a2->f0x8_64;
    v2 = a2->f0x4_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 7) + (uint64_t)v1;
        do {
            v4 = (void *)v1->f0x68_64;
            v5 = v1->f0x64_32;
            if (v5 != 0) {
                v6 = (uint64_t)v5 * 24;
                v7 = 0;
                do {
                    v8 = v4 + v7;
                    *(uint32_u *)(v8 + 12) = 0;
                    v9 = v8 + 16;
                    v10 = *(uint64_u *)v9;
                    if (v10 != 0) {
                        sub_144d9c130(v10);
                    }
                    *(uint32_u *)(v8 + 8) = 0;
                    *(uint64_u *)v9 = 0;
                    v7 = v7 + 24;
                } while (v6 != v7);
                v4 = (void *)v1->f0x68_64;
            }
            v1->f0x64_32 = 0;
            if (v4 != NULL) {
                sub_144d9c130(v4);
            }
            v1->f0x60_32 = 0;
            v1->f0x68_64 = 0;
            v1 = (void *)v1 + 128;
        } while ((uint64_t)v1 != v3);
        v1 = (struct s_143e50020_32 *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}
