#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/peds/peds_1407c62b0.h"
#include "americas/src/sub_story/game/stats/stats_142098ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_143345820.h"

int8_t sub_1407c5f70(struct s_1407c5f70_0 *a1)
{
    struct s_1407c5f70_32 *v1;
    uint64_t v2, v4, v5, v7, v8, v9;
    struct s_1407c5f70_33 *v3;
    struct s_1407c6060_1 *v6;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_1407c5f70_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_1407c5f70_33 *)v1->f0x0_64;
    local_18 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_18 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_18 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_1407c5f70_32 *)a1->f0x0_64;
            v2 = *(uint64_u *)&g_14abce178;
            v3 = (struct s_1407c5f70_33 *)local_18;
        }
    }
    v6 = (struct s_1407c6060_1 *)v1->f0x8_64;
    local_10 = (uint64_t)v6;
    if (((v2 + 0x1fffff >= (uint64_t)v6) & (v2 <= (uint64_t)v6)) == 1) {
        v7 = *(uint64_u *)&g_14abce1e8;
        v8 = (uint64_t)&local_10 - v7;
        if (((v8 > 0xffffff) | ((uint64_t)&local_10 < v7)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
            v6 = (struct s_1407c6060_1 *)local_10;
        }
    }
    v9 = sub_1407c6060(v3->f0x10_64, v6);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v9;
    return v9;
}

uint64_t sub_1407c6060(uint64_t a1, struct s_1407c6060_1 *a2)
{
    uint64_t v1, v7, v12, v13, v16, v20, v24, v25, v28;
    struct s_1407c6060_32 *v2;
    struct s_1407c6060_33 *v3;
    uint32_t v4, v10, v15, v17, v19, v22, v27;
    struct s_1407c6060_34 *v5, *v18;
    struct s_1407c6060_35 *v6;
    struct s_1407c6060_38 *v8;
    struct s_1407c6060_36 *v9, *v11, *v21, *v23;
    void *v14, *v26;

    if (a2 == NULL) {
        return 0;
    }
    v1 = a2->f0x10_64;
    if (((uint8_t)((uint32_t)v1 ^ (uint32_t)a1) & 2) != 0) {
        return 0;
    }
    if (((uint32_t)v1 & 3) != 1) {
        v2 = (struct s_1407c6060_32 *)(((uint32_t)a1 & 3) != 1 ? a1 & 0xfffffffffffffff8 : (uint64_t)&g_14abc4750);
        v3 = (struct s_1407c6060_33 *)(v1 & 0xfffffffffffffff8);
        if ((v3->f0x6c_8 & 0x1c) == 0 || (v2->f0x6c_8 & 0x20) == 0) {
            return sub_1407c62b0(v2, v3);
        }
        v4 = v2->f0x68_32;
        if (v4 == 0 || v2->f0x34_32 != 0x80000048) {
            return sub_1407c62b0(v2, v3);
        }
        v5 = (struct s_1407c6060_34 *)v2->f0x50_64;
        v6 = (struct s_1407c6060_35 *)sub_142098ef0(v5->f0xf0_64, v4);
        if ((int32_t)(uint64_t)v6 < 0) {
            v7 = (uint32_t)(uint64_t)v6 & 0x3fffffff;
            v6 = (struct s_1407c6060_35 *)((v7 << 7) + (v7 << 3));
            v8 = (void *)&g_14abc3cb0 + (uint64_t)v6;
        } else {
            v9 = (struct s_1407c6060_36 *)v5->f0x148_64;
            v10 = v5->f0x144_32;
            if (v10 == 0) {
                v11 = v9;
            } else {
                v12 = v10;
                v11 = v9;
                do {
                    v13 = v12 >> 1;
                    v14 = (void *)v11 + ((v13 + (v12 & 0xfffffffffffffffe)) << 3);
                    v15 = *(uint32_u *)(v14 + 20);
                    v12 = v15 > (uint32_t)(uint64_t)v6 ? v13 : ~v13 + v12;
                    v11 = (struct s_1407c6060_36 *)(v15 <= (uint32_t)(uint64_t)v6 ? (uint64_t)v14 + 24 : (uint64_t)v11);
                } while ((int64_t)v12 > 0);
            }
            if ((uint64_t)v11 == (uint64_t)v9 + (uint64_t)v10 * 24) {
                v8 = NULL;
            } else {
                v16 = (uint32_t)(uint64_t)v6 - v11->f0x10_32;
                v6 = (struct s_1407c6060_35 *)((v16 << 7) + (v16 << 3));
                v8 = (void *)v6 + *(uint64_u *)(v11->f0x0_64 + 48);
                if ((int32_t)v8->f0x6c_32 <= -1) {
                    v6 = (struct s_1407c6060_35 *)sub_143345820(v8);
                    v8 = (struct s_1407c6060_38 *)v6->f0x8_64;
                }
            }
        }
        return ((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)((void *)v8 == v3);
    }
    v2 = (struct s_1407c6060_32 *)(a1 & 0xfffffffffffffff8);
    if (((uint32_t)a1 & 3) != 1) {
        if ((v2->f0x6c_8 & 0x20) == 0) {
            v3 = (struct s_1407c6060_33 *)&g_14abc4750;
            return sub_1407c62b0(v2, v3);
        }
        v17 = v2->f0x68_32;
        if (v17 == 0 || v2->f0x34_32 != 0x8000005b) {
            v3 = (struct s_1407c6060_33 *)&g_14abc4750;
            return sub_1407c62b0(v2, v3);
        }
        v18 = (struct s_1407c6060_34 *)v2->f0x50_64;
        v19 = (uint32_t)sub_142098ef0(v18->f0xf0_64, v17);
        if ((int32_t)v19 < 0) {
            v20 = v19 & 0x3fffffff;
            v2 = (void *)&g_14abc3cb0 + ((v20 << 7) + (v20 << 3));
        } else {
            v21 = (struct s_1407c6060_36 *)v18->f0x148_64;
            v22 = v18->f0x144_32;
            if (v22 == 0) {
                v23 = v21;
            } else {
                v24 = v22;
                v23 = v21;
                do {
                    v25 = v24 >> 1;
                    v26 = (void *)v23 + ((v25 + (v24 & 0xfffffffffffffffe)) << 3);
                    v27 = *(uint32_u *)(v26 + 20);
                    v24 = v27 > v19 ? v25 : ~v25 + v24;
                    v23 = (struct s_1407c6060_36 *)(v27 <= v19 ? (uint64_t)v26 + 24 : (uint64_t)v23);
                } while ((int64_t)v24 > 0);
            }
            if ((uint64_t)v23 == (uint64_t)v21 + (uint64_t)v22 * 24) {
                v2 = NULL;
            } else {
                v28 = v19 - v23->f0x10_32;
                v2 = (struct s_1407c6060_32 *)(*(uint64_u *)(v23->f0x0_64 + 48) + ((v28 << 7) + (v28 << 3)));
                if ((int32_t)v2->f0x6c_32 <= -1) {
                    v2 = *(ptr_u *)(sub_143345820(v2) + 8);
                }
            }
        }
        v3 = (struct s_1407c6060_33 *)(v1 & 0xfffffffffffffff8);
        return sub_1407c62b0(v2, v3);
    }
    v3 = (struct s_1407c6060_33 *)(v1 & 0xfffffffffffffff8);
    return sub_1407c62b0(v2, v3);
}
