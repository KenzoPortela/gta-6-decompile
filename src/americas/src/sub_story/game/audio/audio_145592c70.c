#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145592c70.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140092e40.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"

int8_t sub_145592c70(int32_t a1, int32_t a2, struct s_145592c70_2 *a3)
{
    int32_t v1;
    uint8_t v2;
    struct s_145592c70_32 *v3;
    uint16_t v4;
    void *v5;
    uint8_t local_c[4];

    if (a2 < 0) {
        return 0;
    }
    v1 = a3->f0x1d4_32;
    if (v1 <= a2) {
        return 0;
    }
    if (__builtin_expect(!!(a1 < 0 || v1 <= a1), 0)) {
        v2 = 0;
    } else if (a2 == a1) {
        v2 = 1;
    } else {
        v3 = (struct s_145592c70_32 *)sub_144da1090(a3, (uint32_t)a2, local_c);
        v4 = v3->f0x48_16;
        v5 = (void *)v3 + (int64_t)(int32_t)(a1 - (uint32_t)v4) * 80;
        v2 = (*(uint16_u *)(v5 + 78) > v4) & (*(uint16_u *)(v5 + 72) < v4);
    }
    return v2;
}
