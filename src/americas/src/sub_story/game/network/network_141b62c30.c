#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b62c30.h"
#include "americas/src/sub_story/game/camera/camera_14043ffa0.h"
#include "americas/src/sub_story/game/network/network_141b62d60.h"
#include "americas/src/sub_story/game/camera/camera_1422ddbf0.h"

void sub_141b62c30(struct s_141b62c30_0 *a1, uint64_t a2)
{
    uint64_t v1, v4, v5, v9;
    uint16_t v2, v7;
    void *v3;
    int32_t v6, v8, v10;
    uint64_t local_18;

    sub_141b63720(*(uint64_u *)&g_147bc7ea0, &local_18, a2);
    v1 = local_18;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x20_16;
    if (v2 == 0) {
        sub_1422ddbf0(a1, v1); return;
    }
    v3 = (void *)a1->f0x18_64;
    v4 = 32;
    v5 = 0;
    while (*(uint64_u *)(v3 + v4 - 16) != v1) {
        v5 = v5 + 1;
        if (v2 == v5) {
            sub_1422ddbf0(a1, v1); return;
        }
        v4 = v4 + 32;
    }
    v6 = (uint32_t)v2 - 1;
    if (v6 <= (uint16_t)v5) {
        v7 = v6;
    } else {
        do {
            v8 = (uint32_t)v5 + 1;
            v9 = a1->f0x18_64 + v4;
            *(v256_u *)(v9 - 32) = *(v256_u *)v9;
            v10 = (uint32_t)a1->f0x20_16 - 1;
            v5 = (uint32_t)v8;
            v4 = v4 + 32;
        } while (v10 > v8);
        v7 = v10;
    }
    a1->f0x20_16 = v7;
    sub_1422ddbf0(a1, v1); return;
}
