#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141c03920.h"
#include "americas/src/sub_story/game/system/system_141c03850.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141c03920(struct s_141c03920_0 *a1, uint32_t a2)
{
    struct s_141c03920_32 *v1, *v3, *v5, *v6;
    uint32_t v2;
    uint64_t v4, v7, v8, v9, v12, v13;
    void *v10, *v11;

    v1 = (struct s_141c03920_32 *)sub_144d9c140(8, (uint64_t)a2 << 5);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (struct s_141c03920_32 *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 5;
        v5 = v1;
        v6 = v3;
        v7 = v4;
        do {
            if (v5 != NULL) {
                *(uint128_u *)v5 = 0;
                sub_141c03850(v5, v6);
                v8 = v6->f0x10_64;
                v5->f0x17_64 = v6->f0x17_64;
                v5->f0x10_64 = v8;
            }
            v5 = (void *)v5 + 32;
            v6 = (void *)v6 + 32;
            v7 = v7 - 32;
        } while (v7 != 0);
        v9 = 0;
        do {
            v10 = (void *)v3 + v9;
            *(uint32_u *)(v10 + 4) = 0;
            v11 = v10 + 8;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            *(uint32_u *)v10 = 0;
            *(uint64_u *)v11 = 0;
            v9 = v9 + 32;
        } while (v4 != v9);
    }
    v13 = a1->f0x8_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
