#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141ab27d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa66f0.h"
#include "americas/src/sub_story/game/network/network_141b22760.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141ab27d0(struct s_141ab2840_0 *a1)
{
    uint64_t v1, v2, v3;
    uint64_t local_8;

    v1 = *(uint64_u *)&g_14abce178;
    local_8 = (uint64_t)a1;
    if (((v1 + 0x1fffff >= (uint64_t)a1) & (v1 <= (uint64_t)a1)) == 1) {
        v2 = *(uint64_u *)&g_14abce1e8;
        v3 = (uint64_t)&local_8 - v2;
        if (((v3 > 0xffffff) | ((uint64_t)&local_8 < v2)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v3 >> 9)) = 1;
            a1 = (struct s_141ab2840_0 *)local_8;
        }
    }
    sub_141ab2840(a1);
    return;
}

void sub_141ab2840(struct s_141ab2840_0 *a1)
{
    uint64_t v1, v2, v3, v4, v6, v7, v9, v10, v11, v12, v13, v16;
    void *v5;
    uint32_t v8, v14, v15;
    uint64_t local_48;
    uint64_t local_40;

    v1 = *(uint64_u *)&g_14abce178;
    local_40 = (uint64_t)a1;
    if (((v1 + 0x1fffff >= (uint64_t)a1) & (v1 <= (uint64_t)a1)) == 1) {
        v2 = *(uint64_u *)&g_14abce1e8;
        v3 = (uint64_t)&local_40 - v2;
        if (((v3 > 0xffffff) | ((uint64_t)&local_40 < v2)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v3 >> 9)) = 1;
            a1 = (struct s_141ab2840_0 *)local_40;
        }
    }
    if (a1 == NULL) {
        return;
    }
    if (*(uint32_u *)&g_147bc4e24 == 0) {
        return;
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232;
    v5 = *(ptr_u *)&g_147bc4e28;
    v6 = 0;
    do {
        v7 = v6 << 2;
        v8 = *(uint32_u *)(v5 + v7);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v5 = *(ptr_u *)&g_147bc4e28;
        }
        if ((int32_t)v8 > -1) {
            v9 = 0;
        } else {
            v10 = *(uint64_u *)v4 + ((v8 & 0xf) << 6);
            v9 = *(uint64_u *)(*(uint64_u *)(v10 + 5520) + ((v8 >> 4) & 0xffff) * *(uint32_u *)(v10 + 5532)) & 0xffffffffffffff;
        }
        v11 = *(uint64_u *)&g_14abce178;
        local_48 = v9;
        if (((v11 + 0x1fffff >= v9) & (v11 <= v9)) == 1) {
            v12 = *(uint64_u *)&g_14abce1e8;
            v13 = (uint64_t)&local_48 - v12;
            if (((v13 > 0xffffff) | ((uint64_t)&local_48 < v12)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v13 >> 9)) = 1;
                v9 = local_48;
            }
        }
        v14 = *(uint32_u *)&g_147bc4e24;
        if (a1->f0x10_32 != *(uint32_u *)((v9 == 0 ? v9 : v9 + 8) + 8)) goto continue_141ab297e;
        v15 = v14 - 1;
        if (v15 == (uint32_t)v6) {
            v16 = v15;
        } else {
            sub_141b22760(v5 + v7, v5 + ((uint64_t)v15 << 2));
            v16 = *(uint32_u *)&g_147bc4e24 - 1;
            v5 = *(ptr_u *)&g_147bc4e28;
            v6 = v16;
        }
        *(uint32_u *)&g_147bc4e24 = v6;
        sub_14131d9d0(v5 + (v16 << 2));
        return;
    continue_141ab297e:
        v6 = v6 + 1;
    } while (v6 < v14);
    return;
}
