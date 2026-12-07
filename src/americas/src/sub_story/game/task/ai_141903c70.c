#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141903c70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/script/script_140650680.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/task/ai_141868090.h"
#include "americas/src/sub_story/game/task/ai_1418681e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141903c70(struct class_1461ab6c0 *a1)
{
    uint64_t v1, v2, v3, v4;
    struct s_141903c70_35 *v5;
    uint32_t v6;
    uint64_t local_28;
    uint64_t local_20;

    v1 = a1->f0x100_64;
    sub_14131d9d0((void *)a1 + 264);
    if (v1 == 0) {
        a1->f0x100_64 = 0;
        return;
    }
    v2 = *(uint64_u *)&g_14abce178;
    local_28 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_28 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_28 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232);
    local_20 = local_28 | 0x100000000000000;
    v6 = (uint32_t)sub_1418681e0((void *)v5 + 5512, &local_20, 1);
    if (v6 == v5->f0x1598_32) {
        __trap("bp");
    }
    a1->f0x108_32 = (v6 << 4) | (v5->f0x17d0_32 << 28) | 0x80000000;
    a1->f0x100_64 = 0;
    return;
}
