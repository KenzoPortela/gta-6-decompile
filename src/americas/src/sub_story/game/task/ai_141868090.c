#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141868090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/task/ai_1418681e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141868090(struct s_141868090_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3;
    struct s_141868090_35 *v4;
    uint32_t v5, v7;
    struct s_141868090_37 *v6;
    uint64_t local_20;
    uint64_t local_18;

    sub_14131d9d0(a1);
    a1->f0x4_32 = 0;
    if (a2 == 0) {
        return;
    }
    sub_14131d9d0(a1);
    v1 = *(uint64_u *)&g_14abce178;
    local_20 = a2;
    if (((v1 + 0x1fffff >= a2) & (v1 <= a2)) == 1) {
        v2 = *(uint64_u *)&g_14abce1e8;
        v3 = (uint64_t)&local_20 - v2;
        if (((v3 > 0xffffff) | ((uint64_t)&local_20 < v2)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v3 >> 9)) = 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232);
    local_18 = local_20 | 0x100000000000000;
    v5 = (uint32_t)sub_1418681e0((void *)v4 + 5512, &local_18, 1);
    if (v5 == v4->f0x1598_32) {
        __trap("bp");
    }
    a1->f0x0_32 = (v5 << 4) | (v4->f0x17d0_32 << 28) | 0x80000000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240);
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v7 = *(uint32_u *)(v6->f0x8_64 + 840);
    }
    a1->f0x4_32 = v7;
    return;
}
