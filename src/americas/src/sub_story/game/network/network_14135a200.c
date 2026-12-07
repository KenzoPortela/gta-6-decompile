#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14135a200.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1401154a0.h"

int32_t sub_14135a200(struct s_14135a200_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2, *v10;
    int64_t v3, v9, v11;
    struct s_14135a200_32 *v4;
    uint64_t v5, v6, v7;
    uint32_t v8;

    v1 = a1->f0x20_32;
    if (v1 < 1) {
        return 0xffffffff;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint32_t)v1 == (uint64_t)v3) {
            return 0xffffffff;
        }
    }
    for (;;) {
        v5 = v4->f0x8_64;
        v6 = v4->f0x10_64;
        if (v5 != 0) {
            v7 = ((fn_t)v6)(v5, a2);
        } else {
            v7 = ((fn_t)v6)(a2);
        }
        if ((uint8_t)v7 != 0) {
            v8 = v4->f0x0_32;
            break;
        }
        v4 = (struct s_14135a200_32 *)v4->f0x40_64;
        if (v4 != NULL) continue;
        v9 = (int32_t)a1->f0x20_32;
        v10 = (void *)a1->f0x18_64;
        v11 = (int32_t)v3;
        for (;;) {
            v3 = v11 + 1;
            if (v3 >= v9) {
                return 0xffffffff;
            }
            v4 = *(ptr_u *)(v10 + (v11 << 3) + 8);
            if (v4 != NULL) break;
            v11 = v3;
        }
    }
    return v8;
}
