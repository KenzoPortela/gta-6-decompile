#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145867060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/scene/scene_1400feec0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/script/script_14068b2e0.h"
#include "americas/src/sub_story/game/frontend/frontend_141296c40.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/script/script_14196f130.h"
#include "americas/src/sub_story/game/streaming/streaming_141b5f160.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145867060(uint64_t a1, uint32_t a2)
{
    sub_145867070(a2, a1); return;
}

void sub_145867070(uint32_t a1, uint64_t a2)
{
    uint64_t v1, v3, v4, v5, v6, v8, v10, v11;
    struct s_145867070_35 *v2;
    struct s_145867240_0 *v7;
    uint8_t v9;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_24[8];
    uint8_t local_1c[4];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    if ((uint8_t)sub_14068b2e0(a1) != 0) {
        v3 = *(uint64_u *)&g_14abce178;
        local_30 = a2;
        if (((v3 + 0x1fffff >= a2) & (v3 <= a2)) == 1) {
            v4 = *(uint64_u *)&g_14abce1e8;
            v5 = (uint64_t)&local_30 - v4;
            if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
                a2 = local_30;
            }
        }
        sub_1458672a0(local_24, 16, *(uint32_u *)(v2->f0x8_64 + 840), a2);
        v6 = (uint64_t)local_24;
        v7 = (struct s_145867240_0 *)&g_147bc4798;
    } else {
        if ((uint8_t)sub_145867230((uint8_t)a1) == 0) {
            return;
        }
        v8 = *(uint64_u *)&g_14abce178;
        v9 = (uint8_t)a1 & 7;
        local_38 = a2;
        if (v8 <= a2 && v8 + 0x1fffff >= a2) {
            v10 = *(uint64_u *)&g_14abce1e8;
            v11 = (uint64_t)&local_38 - v10;
            if (((v11 > 0xffffff) | ((uint64_t)&local_38 < v10)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v11 >> 9)) = 1;
                a2 = local_38;
            }
        }
        sub_1458672a0(local_24, v9, *(uint32_u *)(v2->f0x8_64 + 840), a2);
        v6 = (uint64_t)local_24;
        v7 = (struct s_145867240_0 *)&g_147bc4788;
    }
    sub_145867240(v7, v6);
    sub_14131d9d0(local_1c);
    return;
}

int8_t sub_145867230(uint8_t a1)
{
    return (a1 & 7) != 0;
}

void sub_145867240(struct s_145867240_0 *a1, struct s_145867240_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
    } else {
        sub_141b5f160(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    if (v3 != NULL) {
        v4 = v3 + (uint64_t)(uint32_t)v2 * 12;
        *(uint64_u *)v4 = a2->f0x0_64;
        *(uint32_u *)(v4 + 8) = a2->f0x8_32;
        a2->f0x8_32 = 0;
    }
    return;
}

struct s_1458672a0_0 *sub_1458672a0(struct s_1458672a0_0 *a1, uint8_t a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3;
    uint64_t local_10;

    a1->f0x0_8 = a2;
    a1->f0x4_32 = a3;
    local_10 = a4;
    v1 = *(uint64_u *)&g_14abce178;
    if (v1 <= a4 && v1 + 0x1fffff >= a4) {
        v2 = *(uint64_u *)&g_14abce1e8;
        v3 = (uint64_t)&local_10 - v2;
        if (((v3 > 0xffffff) | ((uint64_t)&local_10 < v2)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v3 >> 9)) = 1;
            a4 = local_10;
        }
    }
    sub_14196f390((void *)a1 + 8, a4);
    return a1;
}
