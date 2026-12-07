#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140527b80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/task/ai_140154e60.h"
#include "americas/src/sub_story/game/system/system_1402a1be0.h"
#include "americas/src/sub_story/game/renderer/renderer_14032b490.h"
#include "americas/src/sub_story/game/renderer/renderer_1408cf630.h"
#include "americas/src/sub_story/game/renderer/renderer_14522dd70.h"
#include "americas/src/sub_story/game/renderer/renderer_145378ae0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145eb67d0.h"

void sub_140527b80(void)
{
    void *v1;
    uint64_t v2;
    struct s_140527b80_32 *v3;
    uint32_t v4, v6;
    int32_t v5;

    if (*(uint32_u *)&g_148564294 == 0) {
        return;
    }
    v1 = (void *)&g_1476509b0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)v1;
        v4 = atomic_add32((uint64_t)&v3->f0x20_32, 1);
        v5 = v4 + 1;
        if (!((v4 == -1) | ((v5 < 0) ^ add_overflow_s32(v4, 1)))) {
            sub_1402a1be0(v3->f0x28_64, 1);
            v6 = atomic_add32((uint64_t)&v3->f0x24_32, 0xffffffff);
        }
        sub_140527be0(*(uint64_u *)v1);
        v2 = v2 + 1;
        v1 = v1 + 8;
    } while (v2 < *(uint32_u *)&g_148564294);
    return;
}

void sub_140527be0(struct s_140527be0_0 *a1)
{
    void *v1;
    uint64_t v2;
    struct s_145378ae0_1 *v3;
    uint64_t local_10;

    v1 = (void *)a1->f0x30_64;
    local_10 = (uint64_t)a1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = sub_14522dd70();
    v3 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    if ((uint8_t)v2 == 0) {
        sub_1408cf630(v3, &local_10, sub_145eb6ff0);
    } else {
        sub_145378ae0(*(uint64_u *)v1, v3, &local_10, sub_145eb6ff0);
    }
    return;
}
