#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1416e79a0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_140051860.h"
#include "americas/src/sub_story/game/physics/physics_140066080.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/physics/physics_14082fec0.h"
#include "americas/src/sub_story/game/physics/physics_14082fee0.h"

void *sub_1416e79a0(void *a1)
{
    void *v1;
    struct s_14082fee0_0 *v2;
    uint64_t v3, v4, v8, v9, v10, v12, v13, v14;
    struct s_1416e79a0_33 *v5;
    struct s_140051860_0 *v6;
    uint32_t v7;
    uint8_t v11, v15, v16;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[16];

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return sub_1406b19e0(&g_14678d1bb, 0, 0);
    }
    v2 = *(ptr_u *)v1;
    if ((void *)v2 == &g_14abc3fe0) {
        return v1;
    }
    *(uint128_t *)local_28 = 0;
    v3 = sub_14082fec0(0, 2);
    sub_14082fee0(v2, 0x80000000, (uint32_t)v3, local_28);
    v4 = *(uint64_u *)a1;
    v5 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    local_30 = v4;
    v6 = (struct s_140051860_0 *)v5->f0x1478_64;
    v7 = *(uint32_u *)&local_28[4];
    if ((v7 >> 29) & 1) {
        v8 = *(uint64_u *)&g_14abce178;
        v9 = *(uint64_u *)&local_28[8];
        local_38 = v4;
        v10 = v8 + 0x1fffff;
        v11 = (v10 >= v4) & (v8 <= v4);
        if (v11 != 1) {
            v12 = (v4 & 0xffffffffffffff00) | v11;
        } else {
            v13 = *(uint64_u *)&g_14abce1e8;
            v14 = (uint64_t)&local_38 - v13;
            v15 = (uint64_t)&local_38 < v13;
            v16 = (v14 > 0xffffff) | v15;
            v10 = (v10 & 0xffffffffffffff00) | v16;
            if (v16 != 0) {
                v12 = (v4 & 0xffffffffffffff00) | v15;
            } else {
                v12 = *(uint64_u *)&g_14abce1f8;
                *(uint8_t *)(v12 + (v14 >> 9)) = 1;
            }
        }
        v1 = (void *)((fn_t)v9)(&local_38, v12, v10);
    } else if (v4 == 0) {
        v1 = (void *)(uint64_t)v7;
    } else {
        if ((v7 >> 30) & 1) {
            local_30 = v4 + 8;
        }
        sub_140051860(v6, local_28, 1, &local_30, &local_38, 1);
        v1 = (void *)local_38;
    }
    return v1;
}
