#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d02550.h"
#include "americas/src/sub_story/game/audio/audio_143815580.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"

void sub_142d02550(uint32_t a1, void *a2, uint16_t a3)
{
    int32_t v1;
    void *v2;
    uint64_t v3, v4;
    int64_t v5, v6;
    uint8_t local_38[16];
    uint64_t local_20;

    *(uint128_t *)local_38 = 0;
    sub_143816c10(a1, local_38);
    v1 = *(uint32_u *)&local_38[4];
    if (v1 == 0) {
        v2 = *(ptr_u *)&local_38[8];
        *(uint32_u *)a2 = 0;
        if (v2 == NULL) {
            return;
        }
    } else {
        sub_144e523e0(&local_20, a3);
        v3 = local_20;
        v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
        local_20 = v4;
        v5 = (uint32_t)v4 & 0x7fffffff;
        v6 = v5 / v1;
        if ((int32_t)v6 != v6) __trap("de");
        v2 = *(ptr_u *)&local_38[8];
        *(uint32_u *)a2 = *(uint32_u *)(v2 + ((uint64_t)(uint32_t)(v5 % v1) << 2));
    }
    sub_144d9c130(v2);
    return;
}
