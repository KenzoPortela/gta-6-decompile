#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14202a840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_14202a840(uint32_t a1)
{
    void *v1, *v2, *v6, *v8;
    uint64_t v3, v4, v5, v9, v10;
    uint16_t v7;

    v1 = *(ptr_u *)&g_148766ab8;
    if (a1 == 0) {
        v2 = NULL;
    } else {
        v3 = (uint64_t)a1 * 152;
        v2 = (void *)sub_144d9c140(8, v3);
        v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v5 = 0;
        do {
            v6 = v2 + v5;
            if (v6 == NULL) goto continue_b6;
            *(uint32_u *)(v6 + 8) = 0;
            *(ptr_u *)v6 = (void *)&g_1465f67f8;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v4 == 0) {
                *(uint64_u *)(v6 + 144) = 0;
            }
        continue_b6:
            v5 = v5 + 152;
        } while (v3 != v5);
    }
    v7 = *(uint16_u *)&g_148766ac8;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        v8 = v1;
        v9 = (uint64_t)v7 * 152;
        for (;;) {
            VCALL(v8, 0)(v8, 0);
            v8 = v8 + 152;
            v10 = v9 - 152;
            if (v9 == 152) break;
            v9 = v10;
        }
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(v1);
    }
    *(uint16_u *)&g_148766ac8 = a1;
    *(ptr_u *)&g_148766ab8 = v2;
    return v2;
}
