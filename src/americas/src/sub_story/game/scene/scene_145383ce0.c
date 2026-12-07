#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145383ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"

int8_t sub_145383ce0(struct s_145383ce0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3;
    uint32_t v4;
    struct s_145383ce0_32 *v5, *v6;
    uint64_t v7, v8, v9;

    v1 = (void *)a7;
    v2 = (void *)a6;
    v3 = (void *)a5;
    v4 = a1->f0x28_32;
    if (v4 == 3) {
        *(uint32_u *)a2 = 0;
    } else {
        if (a1->f0x26_16 == 0) {
            *(uint32_u *)a2 = 1;
        } else {
            *(uint32_u *)a2 = 2;
            *(uint128_t *)a3 = *(uint128_t *)a1->f0x8_64;
            *(uint128_t *)a4 = *(uint128_t *)(a1->f0x8_64 + 16);
            *(uint64_u *)v3 = *(uint64_u *)(a1->f0x8_64 + 32);
            v5 = (struct s_145383ce0_32 *)a1->f0x8_64;
            *(uint32_u *)v2 = v5->f0x1c_32;
            *(uint32_u *)(v2 + 4) = v5->f0xc_32;
            *(uint32_u *)v1 = v5->f0x2c_32;
        }
        a1->f0x0_8 = 0;
        sub_144e71130(a1->f0x20_32);
        a1->f0x26_16 = 0;
        a1->f0x28_32 = 0;
        v6 = (struct s_145383ce0_32 *)a1->f0x8_64;
        if (v6 != NULL) {
            memset(v6, 0, (uint32_t)a1->f0x24_16 << 6);
            if (a1->f0x24_16 != 0) {
                v7 = 0;
                v8 = 42;
                do {
                    v7 = v7 + 1;
                    v9 = a1->f0x8_64 + v8;
                    *(uint64_u *)(v9 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v9 = 0;
                    *(uint16_u *)(v9 - 2) = 0xffff;
                    v8 = v8 + 64;
                } while (v7 < a1->f0x24_16);
            }
        }
    }
    return v4 != 3;
}
