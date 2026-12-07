#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14131db20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14131dc10.h"
#include "americas/src/sub_story/game/task/ai_1418681e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14131db20(void *a1, uint64_t a2, uint8_t a3)
{
    uint64_t v1, v2, v3;
    struct s_14131db20_34 *v4;
    struct s_14131db20_35 *v5;
    uint32_t v6;
    uint64_t local_28;
    uint64_t local_20;

    sub_14131dc10(a1);
    v1 = *(uint64_u *)&g_14abce178;
    local_28 = a2;
    if (((v1 + 0x1fffff >= a2) & (v1 <= a2)) == 1) {
        v2 = *(uint64_u *)&g_14abce1e8;
        v3 = (uint64_t)&local_28 - v2;
        if (((v3 > 0xffffff) | ((uint64_t)&local_28 < v2)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v3 >> 9)) = 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    local_20 = local_28 | 0x100000000000000;
    v5 = (struct s_14131db20_35 *)v4->f0x1470_64;
    v6 = (uint32_t)sub_1418681e0((void *)v5 + 5640, &local_20, a3);
    if (v6 != v5->f0x1618_32) {
        *(uint32_u *)a1 = (v6 << 4) | (v5->f0x17d0_32 << 28) | 0x80000002;
        return;
    }
    __trap("bp");
}
