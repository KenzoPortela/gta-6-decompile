#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1439a8860.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/peds/peds_1401141c0.h"
#include "americas/src/sub_story/game/peds/peds_14399c150.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_1439a8860(struct s_1439a8860_0 *a1, struct s_14399c150_2 *a2, struct s_14399c150_3 *a3, uint8_t a4, uint64_t a5)
{
    uint32_t v1, v3, v4, v5, v8, v9;
    void *v2, *v7;
    uint64_t v6, v11;
    bool v10;
    uint8_t local_69;
    uint128_t local_68;
    uint128_t local_58;

    sub_140004b40(&g_14a945300);
    v1 = a1->f0x1e0_32;
    v2 = (void *)a1->f0x1e8_64;
    local_69 = a4;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 6928 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 6928 + (v4 & 0xf) * 432;
    if (v6 != (uint64_t)(v1 & 0xfffffff) * 6928) {
        v7 = v2 + (v6 + 16);
        do {
            local_68 = *(uint128_t *)a5;
            if ((uint8_t)sub_14399c150(v7 + 4, 0, a2, a3, &local_68) != 0) {
                v8 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
                sub_144d9dab0(&g_14a945300);
                return v8;
            }
            if (v4 == v3) {
                v9 = v3;
                goto continue_b17;
            }
            v9 = v4 + 1;
            for (;;) {
                v10 = v9 == v3;
                if (v9 >= v3) {
                    if (v10) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v9 >> 4) * 6928 + (v9 & 0xf)))) goto continue_b17;
                v9 = v9 + 1;
            }
            v9 = v3;
        continue_b17:
            v11 = (uint64_t)(v9 & 0xf) * 432 + ((uint64_t)(v9 >> 4) * 6928 + (uint64_t)v2);
            v7 = (void *)(v11 + 16);
            v4 = v9;
        } while (v11 != (uint64_t)(a1->f0x1e0_32 & 0xfffffff) * 6928 + a1->f0x1e8_64);
    }
    if (local_69 != 0) {
        local_58 = *(uint128_t *)a5;
        if ((uint8_t)sub_14399c150(0, (void *)a1 + 496, a2, a3, &local_58) != 0) {
            v8 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
            sub_144d9dab0(&g_14a945300);
            return v8;
        }
    }
    v8 = 0;
    sub_144d9dab0(&g_14a945300);
    return v8;
}
