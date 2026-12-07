#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141dfaf10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_1404708e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141dfaf10(int32_t a1, uint32_t a2)
{
    uint64_t v1, v3, v4, v5, v10, v11, v14, v15, v17;
    void *v2, *v6, *v7, *v8, *v9, *v12, *v13, *v16;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1;
    v2 = *(ptr_u *)&g_1476471c8;
    v3 = (v1 << 5) + (v1 << 6);
    v4 = sub_144d9c140(16, v3);
    v5 = a2;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v6 = v2 + 92;
        v7 = (void *)(v4 + 92);
        v8 = (void *)(v4 + 16);
        local_50 = (uint64_t)v6;
        v9 = v2 + 16;
        local_68 = (uint64_t)v7;
        local_60 = (uint64_t)v8;
        local_58 = (uint64_t)v9;
        v10 = (v5 << 5) + (v5 << 6);
        local_48 = v10;
        v11 = 0;
        for (;;) {
            if (__builtin_expect(!!(v4 + v11 != 0), 1)) {
                v12 = v6 + v11;
                v13 = v7 + v11;
                *(uint32_u *)(v13 - 92) = *(uint32_u *)(v12 - 92);
                sub_145072400(v8 + v11, v9 + v11);
                *(uint64_u *)(v13 - 12) = *(uint64_u *)(v12 - 12);
                *(uint32_u *)(v13 - 4) = *(uint32_u *)(v12 - 4);
                *(uint32_u *)v13 = *(uint32_u *)v12;
            }
            v11 = v11 + 96;
            if (v10 == v11) break;
        }
    }
    if (a2 != (uint32_t)a1) {
        v14 = (v5 << 5) + (v5 << 6);
        v15 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v16 = (void *)(v4 + v14);
        v17 = v3 - v14;
        do {
            if (v16 == NULL) goto continue_b7;
            *(uint32_u *)v16 = 0x1ffff;
            sub_145071840(v16 + 16);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v15 == 0) {
                *(uint32_u *)(v16 + 92) = 0;
            }
        continue_b7:
            v16 = v16 + 96;
            v17 = v17 - 96;
        } while (v17 != 0);
    }
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_144d9c130(v2);
    }
    *(uint16_u *)&g_1476471d8 = a1;
    *(uint64_u *)&g_1476471c8 = v4;
    return;
}
