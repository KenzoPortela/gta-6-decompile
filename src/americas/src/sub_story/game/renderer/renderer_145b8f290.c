#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b8f290.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_14079a840.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f70.h"
#include "americas/src/sub_story/game/network/network_14121e850.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/network/network_1416261e0.h"
#include "americas/src/sub_story/game/renderer/renderer_143345820.h"
#include "americas/src/sub_story/game/network/network_143df28a0.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/script/script_1453c7fe0.h"
#include "americas/src/sub_story/game/script/script_1453d3ce0.h"

void sub_145b8f290(void *a1)
{
    struct s_145b8f290_32 *v1;
    uint64_t v2, v5, v6, v7, v8;
    int64_t v3;
    struct s_145b8f310_1 *v4;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x18_32;
    v3 = v1->f0x10_32;
    v4 = (struct s_145b8f310_1 *)v1->f0x8_64;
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
    sub_145b8f310(v5 + 8, v4, v3, v2);
    return;
}

void sub_145b8f310(struct s_145b8f310_0 *a1, struct s_145b8f310_1 *a2, int32_t a3, uint32_t a4)
{
    int32_t v1;
    void *v2, *v11;
    struct s_145b8f310_34 *v3;
    struct s_145b8f310_37 *v4;
    uint64_t v5, v9, v10, v13;
    struct s_145b8f310_35 *v6, *v8;
    uint32_t v7, v12;
    struct s_1453d3ce0_1 *v14;

    if (a2 == NULL) {
        return;
    }
    if (a3 < 0) {
        return;
    }
    v1 = a2->f0x8_32;
    if (v1 <= a3) {
        return;
    }
    if ((int32_t)(a1->f0x10_32 + a3 - a1->f0x1c_32) > v1) {
        return;
    }
    v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240);
    v3 = (struct s_145b8f310_34 *)VCALL(v2, 4)(v2);
    if ((int32_t)a4 < 0) {
        if ((a4 >> 30) & 1) {
            v4 = (struct s_145b8f310_37 *)sub_1414a2270(a4);
        } else {
            v5 = a4 & 0x3fffffff;
            v4 = (void *)&g_14abc3cb0 + ((v5 << 7) + (v5 << 3));
        }
    } else {
        v6 = (struct s_145b8f310_35 *)v3->f0x148_64;
        v7 = v3->f0x144_32;
        if (v7 == 0) {
            v8 = v6;
        } else {
            v9 = v7;
            v8 = v6;
            do {
                v10 = v9 >> 1;
                v11 = (void *)v8 + ((v10 + (v9 & 0xfffffffffffffffe)) << 3);
                v12 = *(uint32_u *)(v11 + 20);
                v9 = v12 > a4 ? v10 : ~v10 + v9;
                v8 = (struct s_145b8f310_35 *)(v12 <= a4 ? (uint64_t)v11 + 24 : (uint64_t)v8);
            } while ((int64_t)v9 > 0);
        }
        if ((uint64_t)v8 == (uint64_t)v6 + (uint64_t)v7 * 24) {
            v4 = NULL;
        } else {
            v13 = a4 - v8->f0x10_32;
            v4 = (struct s_145b8f310_37 *)(*(uint64_u *)(v8->f0x0_64 + 48) + ((v13 << 7) + (v13 << 3)));
            if ((int32_t)v4->f0x6c_32 < 0) {
                v4 = *(ptr_u *)(sub_143345820(v4) + 8);
            }
        }
    }
    v14 = (struct s_1453d3ce0_1 *)a2->f0x20_64;
    if ((uint64_t)v14 == sub_14121e850(0) && (v4->f0x6c_8 & 0x1c) != 0) {
        sub_143df2b20(a1, a2, (uint32_t)a3, v4); return;
    }
    if ((void *)v14 != v4) {
        if ((uint32_t)sub_1453d3ce0(v4, v14, 0) == -1) {
            return;
        }
    }
    sub_145b8f4b0(a1, a2, (uint32_t)a3); return;
}

void sub_145b8f4b0(struct s_145b8f4b0_0 *a1, struct s_145b8f4b0_1 *a2, uint32_t a3)
{
    int32_t v1;
    struct s_145b8f4b0_32 *v2;
    uint64_t v3, v7, v8, v12, v14;
    void *v4, *v5, *v10, *v11, *v13;
    uint32_t v6, v9, v15;

    v1 = a1->f0x10_32;
    v2 = (struct s_145b8f4b0_32 *)a1->f0x8_64;
    if (v2 == NULL) {
        if (v1 <= 0) {
            return;
        }
        v3 = 0xffffffff;
    } else {
        v3 = sub_145171ec0(v2);
        if (v1 < 1) {
            sub_145171ef0((uint32_t)v3); return;
        }
    }
    v4 = (void *)v2 + 40;
    v5 = (void *)a2 + 40;
    v6 = 0;
    v7 = a3;
    do {
        v8 = v2->f0x10_32 * v6;
        if (*(int32_u *)((void *)v2 + v8 + 40) < 0) {
            v9 = v7;
        } else {
            v9 = v7 + 1;
            v10 = v5 + (uint32_t)v7 * a2->f0x10_32;
            v11 = (void *)sub_14079aac0(a1->f0x24_16, v4 + v8);
            v12 = *(uint64_u *)&g_14abce1e8;
            v13 = v10 - v12;
            v14 = a1->f0x26_16;
            if ((uint64_t)v10 < v12 || (uint64_t)v13 > 0xffffff) {
                if (v10 != v11) {
                    memmove(v10, v11, v14);
                }
            } else {
                sub_1453c7fe0(v10, v11, v14);
            }
        }
        v15 = v6 + 1;
        v6 = v15;
        v7 = v9;
    } while ((uint32_t)v1 != v6);
    v3 = (uint32_t)v3;
    sub_145171ef0((uint32_t)v3); return;
}
