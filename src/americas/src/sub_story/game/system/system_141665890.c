#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141665890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140155240.h"
#include "americas/src/sub_story/game/task/ai_1404583d0.h"
#include "americas/src/sub_story/game/network/network_1420a3730.h"
#include "americas/src/sub_story/game/task/ai_143f43f90.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e99140.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141665890(struct s_141665930_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a2 = (uint32_t)a2;
        a3 = (uint32_t)a3;
    }
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4265) != 1) {
        sub_141665930(a1, a2, a3); return;
    }
    if ((uint32_t)a3 != 2) {
        if ((uint32_t)a3 != 1) {
            return;
        }
        v1 = (uint64_t)sub_143f43f90;
    } else {
        v1 = (uint64_t)sub_1420a3730;
    }
    sub_144e99140(v1, a1, (uint16_t)a2); return;
}

void sub_141665930(struct s_141665930_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_141665930_35 *v1;
    struct s_141665930_33 *v2, *v13, *v18;
    uint64_t v3, v5, v8, v14, v16;
    void *v4, *v12, *v17;
    uint32_t v6, v7, v10, v11, v19, v20;
    struct s_141665930_36 *v9;
    struct s_141665930_32 *v15;
    uint16_t local_20;
    uint16_t local_1c;

    if (a3 != 1) {
        v1 = *(ptr_u *)&g_1499aafb8;
        v2 = (struct s_141665930_33 *)a1->f0x18_64;
        v3 = (uint64_t)(uint16_t)a2 << 2;
        v4 = (void *)v1->f0x0_64;
        v5 = v2->f0x50_64 + v3;
        v6 = *(uint32_u *)v5;
        if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + v3) & v1->f0x30_32) != 0)) == 0) {
            v7 = (uint16_t)a2;
            if (!((*(uint32_u *)(*(uint64_u *)(v2->f0x10_64 + 16) + ((uint64_t)(v7 >> 5) << 2)) >> (v7 & 0x1f)) & 1) && v6 == *(uint32_u *)((*(uint64_u *)(v4 + v1->f0x8_32 * v7 + 8) & 0xfffffffffffffff0) + 156)) {
                return;
            }
        }
        v8 = (uint64_t)v6 & 0x1ffff;
        if (v8 == 0x1ffff) {
            return;
        }
        *(uint32_u *)v5 = v6 | 0x1ffff;
        v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
        if (v9 == NULL) {
            return;
        }
        v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
        if (((v10 >> 17) & 0x3ff) != v6 >> 22) {
            return;
        }
        v11 = v9->f0x30_32;
        if ((v10 & v11) != v11) {
            return;
        }
        v12 = (void *)v9->f0x0_64;
        if (v12 == NULL) {
            return;
        }
        if ((uint8_t)sub_1404583d0(*(uint32_u *)(v12 + (uint32_t)v8 * v9->f0x8_32 + 156), &local_20) == 0) {
            return;
        }
        v13 = (struct s_141665930_33 *)a1->f0x18_64;
        v14 = local_20;
    } else {
        v15 = *(ptr_u *)&g_1499aafb8;
        v16 = (uint64_t)(uint16_t)a2 << 2;
        if ((~*(uint32_u *)(v15->f0x28_64 + v16) & v15->f0x30_32) != 0) {
            return;
        }
        v17 = (void *)v15->f0x0_64;
        if (v17 == NULL) {
            return;
        }
        v18 = (struct s_141665930_33 *)a1->f0x18_64;
        v19 = (uint16_t)a2;
        if ((*(uint32_u *)(*(uint64_u *)(v18->f0x10_64 + 16) + ((uint64_t)(v19 >> 5) << 2)) >> (a2 & 0x1f)) & 1) {
            return;
        }
        v20 = *(uint32_u *)((*(uint64_u *)(v17 + v19 * v15->f0x8_32 + 8) & 0xfffffffffffffff0) + 156);
        *(uint32_u *)(v18->f0x50_64 + v16) = v20;
        if ((uint8_t)sub_1404583d0(v20, &local_1c) == 0) {
            return;
        }
        v13 = (struct s_141665930_33 *)a1->f0x18_64;
        v14 = local_1c;
    }
    sub_144e98dd0((void *)v13 + 56, v14, 0);
    return;
}
