#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f8ba00.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

int32_t sub_141f8ba00(uint32_t a1, void *a2)
{
    uint64_t v1, v5, v7, v8;
    uint32_t v2;
    struct s_141f8ba00_32 *v3;
    uint16_t v4;
    void *v6;
    bool v9;

    v1 = sub_144fc21d0(a2, 0);
    v2 = *(uint32_u *)&g_14764e390;
    if (v2 == 0) {
        return 0;
    }
    v3 = *(ptr_u *)(*(uint64_u *)&g_14764e388 + ((uint64_t)((uint32_t)v1 % v2) << 3));
    if (v3 == NULL) {
        return 0;
    }
    while ((uint32_t)v1 != v3->f0x0_32) {
        v3 = (struct s_141f8ba00_32 *)v3->f0x18_64;
        if (v3 == NULL) {
            return 0;
        }
    }
    v4 = v3->f0x10_16;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v6 = (void *)v3->f0x8_64;
        v7 = ((uint64_t)v4 << 2) - 4;
        v8 = 0;
        v5 = 0;
        for (;;) {
            v9 = *(uint32_u *)(v6 + v8) == a1;
            v5 = (v5 & 0xffffffffffffff00) | (uint8_t)v9;
            if (v9) {
                return v5;
            }
            if (v7 != v8) {
                v8 = v8 + 4;
            } else {
                break;
            }
        }
    }
    return v5;
}
