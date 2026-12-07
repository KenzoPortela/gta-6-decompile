#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1404c21c0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8bd0.h"

void sub_1404c21c0(uint32_t a1, struct s_1400746e0_0 *a2, uint8_t a3, void *a4)
{
    uint64_t v1, v2, v3, v5, v6, v9, v10, v11;
    uint16_t v4;
    uint32_t v7, v13;
    void *v8, *v14;
    int64_t v12;
    uint32_t local_48;
    uint32_t local_44;

    v1 = *(uint64_u *)((void *)a2 + ((uint64_t)(uint32_t)sub_144ec90d0(a2, a1, &local_44) << 3) + 24) + 40;
    v2 = *(uint64_u *)v1 + (int64_t)(int32_t)local_44 * 80;
    v3 = *(uint16_u *)(v2 + 72);
    v4 = *(uint16_u *)(v2 + 78);
    if ((uint32_t)(v3 + 1) >= v4) {
        return;
    }
    if (a3 != 0) {
        v5 = (uint64_t)((uint32_t)(v3 * 5) << 4) + 108;
        v6 = ~v3 + v4;
        for (;;) {
            if ((uint8_t)sub_1400746e0(a2, *(uint32_u *)(*(uint64_u *)v1 + v5), &local_48) != 0) {
                v7 = local_48;
                v8 = a4 + ((uint64_t)(v7 >> 6) << 3);
                *(uint64_u *)v8 = *(uint64_u *)v8 | ((uint64_t)1 << ((uint8_t)v7 & 0x3f));
            }
            if (v6 == 1) {
                return;
            }
            v5 = v5 + 80;
            v6 = v6 - 1;
        }
    }
    v9 = (uint64_t)((uint32_t)(v3 * 5) << 4) + 80;
    v10 = ~v3 + v4;
    do {
        v11 = *(uint64_u *)v1 + v9;
        v12 = *(int16_u *)(v11 + 70);
        if ((~(v12 >> 63) & ((v12 << 4) + (v12 << 6) - (uint64_t)((uint32_t)*(uint16_u *)(v11 + 72) << 4) * 5 + v11)) != v2) goto continue_b11;
        if ((uint8_t)sub_1400746e0(a2, *(uint32_u *)(v11 + 28), &local_48) != 0) {
            v13 = local_48;
            v14 = a4 + ((uint64_t)(v13 >> 6) << 3);
            *(uint64_u *)v14 = *(uint64_u *)v14 | ((uint64_t)1 << ((uint8_t)v13 & 0x3f));
        }
    continue_b11:
        v9 = v9 + 80;
        v10 = v10 - 1;
    } while (v10 != 0);
    return;
}
