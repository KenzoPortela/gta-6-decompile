#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14100d2b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14100d400.h"
#include "americas/src/sub_story/game/scene/scene_14100d820.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

void sub_14100d2b0(uint64_t a1, struct s_14100d2c0_0 *a2)
{
    sub_14100d2c0(a2); return;
}

void sub_14100d2c0(struct s_14100d2c0_0 *a1)
{
    int32_t v1;
    uint64_t v2, v4, v7, v9, v10, v14;
    struct s_14100d400_0 *v3;
    struct s_14100d2c0_32 *v5;
    uint32_t v6, v8;
    void *v11, *v12;
    struct s_1452e2b10_0 *v13;

    v1 = a1->f0xc_32;
    if (v1 >= 1) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(a1->f0x10_64 + (v2 << 3));
            if (v3 != NULL) {
                sub_14100d400(v3);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 168);
            }
            v2 = v2 + 1;
        } while ((uint64_t)v1 != v2);
    }
    a1->f0xc_32 = 0;
    v4 = a1->f0x10_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x10_64 = 0;
    a1->f0x8_32 = 0;
    v5 = (struct s_14100d2c0_32 *)a1->f0x30_64;
    v6 = a1->f0x2c_32;
    if (v6 != 0) {
        v7 = (uint64_t)v6 * 704 + (uint64_t)v5;
        do {
            v8 = v5->f0x8c_32;
            if (v8 == 0) goto continue_b13;
            v9 = (uint64_t)v8 << 4;
            v10 = 0;
            for (;;) {
                v11 = (void *)v5 + v10;
                v12 = v11 + 152;
                v13 = *(ptr_u *)v12;
                if (v13 != NULL) {
                    sub_1452e2b10(v13, *(uint16_u *)(v11 + 144));
                }
                *(uint64_u *)v12 = 0;
                v10 = v10 + 16;
                if (v9 == v10) break;
            }
        continue_b13:
            v5->f0x88_64 = 32;
            v5 = (void *)v5 + 704;
        } while ((uint64_t)v5 != v7);
        v5 = (struct s_14100d2c0_32 *)a1->f0x30_64;
    }
    a1->f0x2c_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(v5);
    }
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    sub_14100d820((void *)a1 + 24);
    a1->f0xc_32 = 0;
    v14 = a1->f0x10_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    return;
}
