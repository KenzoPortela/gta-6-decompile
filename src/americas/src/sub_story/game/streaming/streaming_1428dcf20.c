#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dcf20.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1428dcf20(struct s_1428dcf20_0 *a1)
{
    struct s_1428dcf20_32 *v1;
    uint32_t v2, v5;
    uint64_t v3, v6, v7, v10, v12;
    void *v4, *v8, *v9, *v11;

    v1 = (struct s_1428dcf20_32 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 7) + (uint64_t)v1;
        do {
            v4 = (void *)v1->f0x78_64;
            v5 = v1->f0x74_32;
            if (v5 != 0) {
                v6 = (uint64_t)v5 << 5;
                v7 = 0;
                do {
                    v8 = v4 + v7;
                    *(uint32_u *)(v8 + 20) = 0;
                    v9 = v8 + 24;
                    v10 = *(uint64_u *)v9;
                    if (v10 != 0) {
                        sub_144d9c130(v10);
                    }
                    *(uint32_u *)(v8 + 16) = 0;
                    *(uint64_u *)v9 = 0;
                    *(uint32_u *)(v8 + 4) = 0;
                    v11 = v8 + 8;
                    v12 = *(uint64_u *)v11;
                    if (v12 != 0) {
                        sub_144d9c130(v12);
                    }
                    *(uint32_u *)v8 = 0;
                    *(uint64_u *)v11 = 0;
                    v7 = v7 + 32;
                } while (v6 != v7);
                v4 = (void *)v1->f0x78_64;
            }
            v1->f0x74_32 = 0;
            if (v4 != NULL) {
                sub_144d9c130(v4);
            }
            v1->f0x70_32 = 0;
            v1->f0x78_64 = 0;
            v1 = (void *)v1 + 128;
        } while ((uint64_t)v1 != v3);
        v1 = (struct s_1428dcf20_32 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
