#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429deac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/peds/peds_140234420.h"
#include "americas/src/sub_story/game/task/ai_14068f130.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1429deac0(struct s_1429deac0_0 *a1, uint32_t a2)
{
    uint64_t rsi;
    void *v1;
    uint32_t v2, v4, v7, v8;
    uint64_t v3, v5, v6;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240);
    if (v1 != NULL) {
        VCALL(v1, 13)(v1);
    }
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (a2 != 1) {
        return v2;
    }
    v3 = a1->f0x3988_32;
    if ((uint8_t)sub_144f862f0() != 0) {
        *(uint32_u *)(g_147bc49f4 + (v3 << 2)) = 0;
        return v2;
    }
    if ((uint8_t)sub_144f862d0() != 0) {
        *(uint32_u *)(g_147bc49f4 + (v3 << 2)) = 0;
        return v2;
    }
    if ((uint8_t)sub_140234480() != 0) {
        *(uint32_u *)(g_147bc49f4 + (v3 << 2)) = 0;
        return v2;
    }
    v4 = *(uint32_u *)&g_14abbef44;
    v5 = v3 << 2;
    v6 = v5 + (uint64_t)g_147bc49e8;
    if (v4 != *(uint32_u *)v6) {
        v7 = 1;
    } else {
        v8 = *(uint32_u *)(g_147bc49f4 + v5);
        if (v8 > 9) {
            return 0;
        }
        v7 = v8 + 1;
    }
    *(uint32_u *)(g_147bc49f4 + v5) = v7;
    *(uint32_u *)v6 = v4;
    return v2;
}
