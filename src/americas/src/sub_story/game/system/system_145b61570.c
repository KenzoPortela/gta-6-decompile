#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b61570.h"
#include "americas/src/sub_story/game/physics/physics_140051860.h"
#include "americas/src/sub_story/game/physics/physics_140066080.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/network/network_14079a840.h"
#include "americas/src/sub_story/game/physics/physics_14082fec0.h"
#include "americas/src/sub_story/game/physics/physics_14082fee0.h"
#include "americas/src/sub_story/game/system/system_14193b8d0.h"
#include "americas/src/sub_story/game/network/network_143df8300.h"

int32_t sub_145b61570(struct s_145b61570_0 *a1)
{
    struct s_145b61570_32 *v1;
    int64_t v2;

    v1 = (struct s_145b61570_32 *)a1->f0x0_64;
    v2 = sub_145b615a0(v1->f0x8_64, v1->f0x10_64);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v2;
    return v2;
}

uint64_t sub_145b615a0(struct s_145b615b0_0 *a1, struct s_145b615b0_1 *a2)
{
    return sub_145b615b0(a1, a2);
}

uint64_t sub_145b615b0(struct s_145b615b0_0 *a1, struct s_145b615b0_1 *a2)
{
    uint64_t v1, v5, v7, v10, v11, v12, v15, v16, v17;
    struct s_14082fee0_0 *v2;
    void *v3, *v4;
    struct s_14082fee0_0 *v6;
    struct s_145b615b0_33 *v8, *v13;
    struct s_140051860_0 *v9, *v14;
    uint64_t local_48;
    uint64_t local_40;
    uint128_t local_38;

    if ((void *)a1 == a2) {
        v1 = 0;
    } else if (a1 == NULL) {
        v1 = 0xffffffff;
    } else if (a2 == NULL) {
        v1 = 1;
    } else {
        v2 = (struct s_14082fee0_0 *)a1->f0x0_64;
        if ((void *)v2 == &g_14abc3fe0) {
            if (a2->f0x0_64 == (uint64_t)&g_14abc3fe0) {
                if ((a2->f0x14_8 & 4) != 0) {
                    v3 = (void *)a2->f0x28_64;
                } else {
                    v3 = (void *)a2 + 40;
                }
                if ((a1->f0x14_8 & 4) != 0) {
                    v4 = (void *)a1->f0x28_64;
                } else {
                    v4 = (void *)a1 + 40;
                }
                return strcmp(v4, v3);
            }
        } else if ((void *)v2 == &g_14abc4288) {
            return sub_143df8300((void *)a1 + 8, a2);
        }
        local_38 = 0;
        v5 = sub_14082fec0(82, 0);
        if ((uint8_t)sub_14082fee0(v2, 0x80000052, (uint32_t)v5, &local_38) == 0) {
            v6 = (struct s_14082fee0_0 *)a2->f0x0_64;
            v7 = sub_14082fec0(82, 0);
            if ((uint8_t)sub_14082fee0(v6, 0x80000052, (uint32_t)v7, &local_38) == 0) {
                return 0xffffffff;
            }
            v8 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            local_48 = (uint64_t)a1;
            v9 = (struct s_140051860_0 *)v8->f0x1478_64;
            v10 = *(uint64_u *)&g_14abce178;
            if (((v10 + 0x1fffff >= (uint64_t)a1) & (v10 <= (uint64_t)a1)) == 1) {
                v11 = *(uint64_u *)&g_14abce1e8;
                v12 = (uint64_t)&local_48 - v11;
                if (((v12 > 0xffffff) | ((uint64_t)&local_48 < v11)) == 0) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v12 >> 9)) = 1;
                    a1 = (struct s_145b615b0_0 *)local_48;
                }
            }
            v1 = -(uint32_t)sub_14193bad0(v9, &local_38, a2, a1);
        } else {
            v13 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            local_40 = (uint64_t)a2;
            v14 = (struct s_140051860_0 *)v13->f0x1478_64;
            v15 = *(uint64_u *)&g_14abce178;
            if (v15 <= (uint64_t)a2 && v15 + 0x1fffff >= (uint64_t)a2) {
                v16 = *(uint64_u *)&g_14abce1e8;
                v17 = (uint64_t)&local_40 - v16;
                if (((v17 > 0xffffff) | ((uint64_t)&local_40 < v16)) == 0) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v17 >> 9)) = 1;
                    a2 = (struct s_145b615b0_1 *)local_40;
                }
            }
            v1 = sub_14193bad0(v14, &local_38, a1, a2);
        }
    }
    return v1;
}
