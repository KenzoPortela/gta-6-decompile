#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141b21960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89430.h"
#include "americas/src/sub_story/game/frontend/frontend_140c894a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd1e10.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd1eb0.h"
#include "americas/src/sub_story/game/frontend/frontend_1421c3bb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141b21960(uint8_t a1)
{
    uint8_t v1, v3, v4, v5;
    struct s_141bd1eb0_0 *v2;
    uint32_t local_c;

    v1 = atomic_xchg8((uint64_t)&g_147128740, a1);
    if (__builtin_expect(!!(((v1 == 0) | (a1 != 0)) != 0), 0)) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_14712879c == 1), 0)) {
        v2 = (struct s_141bd1eb0_0 *)sub_140c89430();
        if (v2 != NULL) {
            if ((uint8_t)sub_1421c4460(v2, 0, 0) != 0) {
                *(uint8_t *)&g_14712879c = 0;
            }
            v3 = *(uint8_t *)&g_14712878b;
            v4 = v3;
            if (__builtin_expect(!!(v3 != 0 || *(uint8_t *)&g_14712878c == 1), 0)) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v4 = *(uint8_t *)&g_14712878b;
                }
                v5 = *(uint8_t *)&g_14712878c;
                local_c = 1;
                sub_141bd1e10(v2, &local_c, v4 & 1, v5);
            }
        }
    }
    sub_141b21a20(0, 0);
    *(uint8_t *)&g_14712878d = 0;
    return;
}

void sub_141b21a20(struct s_141b21a20_0 *a1, uint32_t a2)
{
    uint32_t v1, v4;
    uint8_t v2;
    struct s_141b21a20_32 *v3;

    if (a1 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = a1->f0x30_8;
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
        v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&g_146842f5c = v1;
    *(uint32_u *)&g_14712873c = a2;
    return;
}
