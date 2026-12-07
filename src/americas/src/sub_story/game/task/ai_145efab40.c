#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145efab40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145efab40(struct s_145efab40_0 *a1)
{
    uint32_t v1;
    void *v2, *v3, *v7, *v8, *v9;
    uint64_t v4, v5, v6;

    v1 = a1->f0x4_32;
    v2 = (void *)a1 + 16;
    if (v1 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = ((uint64_t)v1 << 4) + (uint64_t)v3;
        v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v6 = 0;
        do {
            v7 = v3 + v6;
            v8 = v2 + v6;
            *(uint32_u *)v8 = *(uint32_u *)v7;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v5 == 0) {
                *(uint64_u *)(v8 + 4) = 0;
            }
            *(uint64_u *)(v8 + 4) = *(uint64_u *)(v7 + 4);
            *(uint32_u *)(v8 + 12) = *(uint32_u *)(v7 + 12);
            v6 = v6 + 16;
        } while ((uint64_t)v7 + 16 != v4);
    }
    v9 = (void *)a1->f0x8_64;
    if (((v9 == NULL) | (v2 == v9)) == 0) {
        sub_144d9c130(v9);
    }
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = 10;
    return;
}
