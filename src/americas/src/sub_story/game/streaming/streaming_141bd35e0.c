#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd35e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140754e20.h"
#include "americas/src/sub_story/game/script/script_140890530.h"
#include "americas/src/sub_story/game/control/control_1409f0ed0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/peds/peds_140b06e80.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14133e5b0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141bd35e0(struct s_141bd35e0_0 *a1, struct s_141bd35e0_1 *a2)
{
    struct s_141bd3670_0 *v1;

    if ((uint8_t)sub_1409f0ed0(a2->f0x4_32) != 0) {
        v1 = (struct s_141bd3670_0 *)sub_1450da490(a1->f0x9c_32);
        if (v1 == NULL) {
            sub_14052a0c0(*(uint64_u *)&g_14ab56e30, a1, a1->f0xc0_16, 33, 1, 1, 1, 1, 5);
            v1 = (struct s_141bd3670_0 *)sub_1450da490(a1->f0x9c_32);
            if (v1 == NULL) {
                return;
            }
        }
        sub_141bd3670(v1, a2); return;
    }
    return;
}

void sub_141bd3670(struct s_141bd3670_0 *a1, struct s_141bd3670_1 *a2)
{
    uint32_t v1, v7, v10, v13, v16;
    struct s_141bd3670_32 *v2, *v3;
    uint64_t v4, v5, v6, v11, v12;
    uint8_t v8, v14;
    struct s_141bd3670_34 *v9;
    struct s_141bd3670_33 *v15;

    v1 = a1->f0x99c_32;
    v2 = (void *)a1 + 2464;
    if (v1 != 0) {
        v3 = v2;
        v4 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
        do {
            v5 = sub_1404e2c40(a2->f0x4_32);
            if (sub_1404e2c40(v3->f0x4_32) != v5) goto continue_141bd378a;
            v3->f0x20_64 = a2->f0x20_64;
            *(v256_u *)v3 = *(v256_u *)a2;
            v6 = a1->f0x8_64 & 0xfffffffffffffff0;
            if (v6 == 0) {
                v7 = 0x1ffff;
            } else {
                v8 = *(uint8_t *)(v6 + 48);
                v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3));
                v10 = (uint32_t)((v6 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
                v7 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
            }
            v3->f0x8_32 = v7;
            sub_141bd3830(v3); return;
        continue_141bd378a:
            v3 = (void *)v3 + 40;
            v4 = v4 - 40;
        } while (v4 != 0);
        v11 = v1;
    } else {
        v11 = 0;
    }
    if ((uint32_t)v11 >= a1->f0x998_32) {
        return;
    }
    a1->f0x99c_32 = v11 + 1;
    v3 = (void *)v2 + (uint64_t)(uint32_t)v11 * 40;
    *(uint8_t *)v3 = 0;
    *(uint64_u *)&v3->f0x4_32 = 0x1ffff0001ffff;
    *(uint128_u *)((void *)v3 + 16) = 0;
    v3->f0x20_64 = 0xffffffff00000000;
    v3->f0x20_64 = a2->f0x20_64;
    *(v256_u *)v3 = *(v256_u *)a2;
    v12 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v12 == 0) {
        v13 = 0x1ffff;
    } else {
        v14 = *(uint8_t *)(v12 + 48);
        v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v14 << 3));
        v16 = (uint32_t)((v12 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
        v13 = (((uint32_t)v14 & 0x1f) << 17) | v16 | ((*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) << 5) & 0xffc00000);
    }
    v3->f0x8_32 = v13;
    sub_141bd3830(v3); return;
}

void sub_141bd3830(struct s_141bd3830_0 *a1)
{
    uint32_t v1, v4, v5, v9, v10, v11, v16, v17, v19;
    uint64_t v2, v8, v13, v18;
    struct s_141bd3830_33 *v3;
    void *v6, *v7;
    struct s_141314580_1 *v12;
    struct s_141312800_0 *v14;
    struct s_141bd3830_34 *v15;
    uint8_t local_38[16];

    if ((a1->f0x0_8 & 0x20) != 0) {
        return;
    }
    v1 = a1->f0x8_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = v6 + (uint32_t)v2 * v3->f0x8_32;
    v8 = sub_140890620(*(uint32_u *)(v7 + 156));
    if (v8 == 0) {
        return;
    }
    v9 = a1->f0x18_32;
    if (v9 != 0) {
        v10 = v9;
    } else {
        v11 = a1->f0x4_32;
        v12 = (struct s_141314580_1 *)a1->f0x10_64;
        v13 = (uint64_t)v11 & 0x1ffff;
        if (v13 == 0x1ffff) {
            v14 = NULL;
        } else {
            v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
            if (v15 == NULL) {
                v14 = NULL;
            } else {
                v16 = v15->f0x30_32;
                v17 = *(uint32_u *)(v15->f0x28_64 + (v13 << 2));
                v14 = (struct s_141312800_0 *)((((v11 >> 22) ^ ((v17 >> 17) & 0x3ff)) | ((v17 & v16) ^ v16)) == 0 ? v15->f0x8_32 * (uint32_t)v13 + v15->f0x0_64 : 0);
            }
        }
        v18 = sub_141314340(v7, v14, v12, 1);
        if (v18 == 0) {
            return;
        }
        v19 = *(uint32_u *)v18;
        if (v19 == 0) {
            return;
        }
        v10 = v19;
    }
    if (v10 != a1->f0x1c_32) {
        sub_140b08770(a1);
        a1->f0x1c_32 = v10;
        *(uint64_u *)local_38 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint32_u *)&local_38[12] = 0x1ffff;
        *(uint32_u *)&local_38[8] = (a1->f0x0_32 & 2) << 6;
        sub_14133e5b0(v8, v10, 1, local_38);
    }
    return;
}
