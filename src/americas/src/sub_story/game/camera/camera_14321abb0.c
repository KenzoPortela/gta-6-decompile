#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14321abb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/peds/peds_14072fac0.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

void sub_14321abb0(void *a1)
{
    struct s_14321abb0_32 *v1;
    uint64_t v2, v4, v5, v14, v15;
    struct s_14321abb0_33 *v3;
    uint32_t v6, v8;
    void *v7, *v9;
    struct s_14321abb0_34 *v10, *v11, *v12;
    struct s_1452e2b10_0 *v13;
    uint64_t local_20;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14321abb0_33 *)v1->f0x0_64;
    local_20 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_14321abb0_33 *)local_20;
        }
    }
    v6 = v1->f0x8_32;
    if (v6 == 0) {
        return;
    }
    v7 = (void *)sub_140a54d90();
    if (v7 == NULL) {
        return;
    }
    VCALL(v7, 21)(v7, 19, v6, 0, 1);
    v8 = v3->f0x18_32;
    if (v8 == 0) {
        return;
    }
    v9 = (void *)(v3->f0x10_64 + ((uint64_t)(v6 % v8) << 3));
    v10 = *(ptr_u *)v9;
    if (v10 == NULL) {
        return;
    }
    v11 = v10;
    while (v11->f0x0_32 != v6) {
        v11 = (struct s_14321abb0_34 *)v11->f0x40_64;
        if (v11 == NULL) {
            return;
        }
    }
    if (v10->f0x0_32 != v6) {
        for (;;) {
            v12 = (struct s_14321abb0_34 *)v10->f0x40_64;
            if (v12 == NULL) {
                return;
            }
            if (v12->f0x0_32 != v6) {
                v10 = v12;
            } else {
                break;
            }
        }
        v9 = (void *)v10 + 64;
        v10 = v12;
    }
    *(uint64_u *)v9 = v10->f0x40_64;
    v13 = (struct s_1452e2b10_0 *)v10->f0x30_64;
    if (v13 != NULL) {
        sub_1452e2b10(v13, v10->f0x28_16);
    }
    v10->f0x30_64 = 0;
    v10->f0x1c_32 = 0;
    v14 = v10->f0x20_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    v10->f0x18_32 = 0;
    v10->f0x20_64 = 0;
    v10->f0xc_32 = 0;
    v15 = v10->f0x10_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 72);
    v3->f0x20_32 = v3->f0x20_32 - 1;
    return;
}
