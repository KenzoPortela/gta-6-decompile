#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141035140.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_14079a840.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f70.h"
#include "americas/src/sub_story/game/physics/physics_14082fec0.h"
#include "americas/src/sub_story/game/physics/physics_14082fee0.h"
#include "americas/src/sub_story/game/peds/peds_140de1f70.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/renderer/renderer_143345820.h"

struct s_1410351c0_0 *sub_141035140(void *a1)
{
    struct s_141035140_32 *v1;
    uint64_t v2, v4, v5, v6, v7, v8;
    int64_t v3;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x18_32;
    v3 = v1->f0x8_32;
    v4 = v1->f0x10_32;
    v5 = v1->f0x0_64;
    v6 = *(uint64_u *)&g_14abce178;
    local_8 = v5;
    if (v6 <= v5 && v6 + 0x1fffff >= v5) {
        v7 = *(uint64_u *)&g_14abce1e8;
        v8 = (uint64_t)&local_8 - v7;
        if (((v8 > 0xffffff) | ((uint64_t)&local_8 < v7)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
            v5 = local_8;
        }
    }
    return (struct s_1410351c0_0 *)sub_1410351c0(v5 + 8, v3, v4, v2);
}

struct s_1410351c0_0 *sub_1410351c0(struct s_1410351c0_0 *a1, int32_t a2, uint32_t a3, uint32_t a4)
{
    void *v1, *v10, *v20;
    struct s_1410351c0_34 *v2;
    struct s_1410351c0_37 *v3;
    uint64_t v4, v8, v9, v12, v14, v18, v19, v22, v23, v26, v30, v31;
    struct s_1410351c0_35 *v5, *v7, *v15, *v17;
    uint32_t v6, v11, v16, v21, v24, v25, v29;
    struct s_1410351c0_38 *v13;
    uint8_t v27;
    uint16_t v28;

    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240);
    v2 = (struct s_1410351c0_34 *)VCALL(v1, 4)(v1);
    if ((int32_t)a3 < 0) {
        if ((a3 >> 30) & 1) {
            v3 = (struct s_1410351c0_37 *)sub_1414a2270(a3);
        } else {
            v4 = a3 & 0x3fffffff;
            v3 = (void *)&g_14abc3cb0 + ((v4 << 7) + (v4 << 3));
        }
    } else {
        v5 = (struct s_1410351c0_35 *)v2->f0x148_64;
        v6 = v2->f0x144_32;
        if (v6 == 0) {
            v7 = v5;
        } else {
            v8 = v6;
            v7 = v5;
            do {
                v9 = v8 >> 1;
                v10 = (void *)v7 + ((v9 + (v8 & 0xfffffffffffffffe)) << 3);
                v11 = *(uint32_u *)(v10 + 20);
                v8 = v11 > a3 ? v9 : ~v9 + v8;
                v7 = (struct s_1410351c0_35 *)(v11 <= a3 ? (uint64_t)v10 + 24 : (uint64_t)v7);
            } while ((int64_t)v8 > 0);
        }
        if ((uint64_t)v7 == (uint64_t)v5 + (uint64_t)v6 * 24) {
            v3 = NULL;
        } else {
            v12 = a3 - v7->f0x10_32;
            v3 = (struct s_1410351c0_37 *)(*(uint64_u *)(v7->f0x0_64 + 48) + ((v12 << 7) + (v12 << 3)));
            if ((int32_t)v3->f0x6c_32 < 0) {
                v3 = *(ptr_u *)(sub_143345820(v3) + 8);
            }
        }
    }
    if ((int32_t)a4 < 0) {
        if ((a4 >> 30) & 1) {
            v13 = (struct s_1410351c0_38 *)sub_1414a2270(a4);
        } else {
            v14 = a4 & 0x3fffffff;
            v13 = (void *)&g_14abc3cb0 + ((v14 << 7) + (v14 << 3));
        }
    } else {
        v15 = (struct s_1410351c0_35 *)v2->f0x148_64;
        v16 = v2->f0x144_32;
        if (v16 == 0) {
            v17 = v15;
        } else {
            v18 = v16;
            v17 = v15;
            do {
                v19 = v18 >> 1;
                v20 = (void *)v17 + ((v19 + (v18 & 0xfffffffffffffffe)) << 3);
                v21 = *(uint32_u *)(v20 + 20);
                v18 = v21 > a4 ? v19 : ~v19 + v18;
                v17 = (struct s_1410351c0_35 *)(v21 <= a4 ? (uint64_t)v20 + 24 : (uint64_t)v17);
            } while ((int64_t)v18 > 0);
        }
        if ((uint64_t)v17 == (uint64_t)v15 + (uint64_t)v16 * 24) {
            v13 = NULL;
        } else {
            v22 = a4 - v17->f0x10_32;
            v13 = (struct s_1410351c0_38 *)(*(uint64_u *)(v17->f0x0_64 + 48) + ((v22 << 7) + (v22 << 3)));
            if ((int32_t)v13->f0x6c_32 <= -1) {
                v13 = *(ptr_u *)(sub_143345820(v13) + 8);
            }
        }
    }
    if ((v3->f0x6c_8 & 0x1c) == 0) {
        v23 = 8;
    } else {
        v23 = (uint8_t)((uint32_t)1 << (v3->f0x72_8 & 0x1f));
    }
    v24 = v23 + 7;
    v25 = -(uint32_t)v23 & v24;
    a1->f0x21_8 = v25;
    if ((v3->f0x6c_8 & 0x1c) == 0) {
        v26 = ((uint64_t)v24 & 0xffffffffffff0000) | 8;
    } else {
        v26 = v3->f0x70_16;
    }
    a1->f0x22_16 = v26;
    if ((v13->f0x6c_8 & 0x1c) != 0) {
        v27 = (uint32_t)1 << (v13->f0x72_8 & 0x1f);
        a1->f0x24_16 = -(uint32_t)v27 & (uint32_t)(v27 + (uint64_t)(v25 + (uint32_t)v26) - 1);
        v28 = v13->f0x70_16;
    } else {
        v29 = (uint32_t)(v25 + v26 + 7) & 0xfff8;
        a1->f0x24_16 = v29;
        v28 = 8;
    }
    a1->f0x26_16 = v28;
    v30 = sub_141035480(v3);
    a1->f0x20_8 = (a1->f0x20_8 & 0xfe) | (uint8_t)v30;
    v31 = sub_141035480(v13);
    a1->f0x20_8 = (a1->f0x20_8 & 0xfd) | ((uint8_t)v31 << 1);
    if (a2 > 0) {
        sub_14079ab60(a1, (uint32_t)a2);
    }
    return a1;
}

int8_t sub_141035480(struct s_141035480_0 *a1)
{
    uint8_t v1;
    uint64_t v2;
    uint8_t local_28[16];

    v1 = a1->f0x6c_32;
    if ((((v1 & 1) == 0) | ((v1 & 0x1c) == 0)) == 0) {
        *(uint128_t *)local_28 = 0;
        v2 = sub_14082fec0(0, 6);
        sub_14082fee0(a1, 0x80000000, (uint32_t)v2, local_28);
        if (*(int32_u *)&local_28[4] <= -1) {
            if (*(uint32_u *)local_28 == 0x80010000) {
                return 1;
            }
        }
    }
    return 0;
}
