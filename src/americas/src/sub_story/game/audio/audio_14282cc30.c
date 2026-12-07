#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14282cc30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1407a6400.h"
#include "americas/src/sub_story/game/audio/audio_14199e6a0.h"
#include "americas/src/sub_story/game/audio/audio_141d05500.h"
#include "americas/src/sub_story/game/audio/audio_1425a2320.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_14282cc30(struct s_14282cc30_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint16_t v2;
    void *v3, *v5;
    uint64_t v4, v7, v9;
    int64_t v6;
    struct s_1407a9000_0 *v8;

    sub_140004b40(&g_1478afb28);
    if (a2 == 0) {
        v1 = 0;
        sub_144d9dab0(&g_1478afb28);
        return v1;
    }
    v2 = *(uint16_u *)&g_149e44da0;
    if (v2 == 0) {
        v1 = 0;
        sub_144d9dab0(&g_1478afb28);
        return v1;
    }
    v3 = *(ptr_u *)&g_149e44d98;
    v4 = v2;
    v5 = v3;
    v6 = v2;
    do {
        v4 = v4 >> 1;
        v7 = v4 * 304;
        if (*(uint32_u *)(v5 + v7) < a2) {
            v4 = ~v4 + v6;
            v5 = v5 + 304 + v7;
        }
        v6 = v4;
    } while (v6 > 0);
    if ((uint64_t)v5 == (uint64_t)v3 + (uint64_t)v2 * 304) {
        v1 = 0;
        sub_144d9dab0(&g_1478afb28);
        return v1;
    }
    if (a1 == NULL || *(uint32_u *)v5 != a2) {
        v1 = 0;
        sub_144d9dab0(&g_1478afb28);
        return v1;
    }
    sub_141d06110(v5 + 16, a1);
    v8 = (struct s_1407a9000_0 *)VCALL(a1, 45)(a1, 0);
    if (v8 == NULL) {
        v1 = 0;
        sub_144d9dab0(&g_1478afb28);
        return v1;
    }
    if ((uint8_t)sub_1407a9000(v8, *(uint32_u *)(v5 + ((uint64_t)(a1->f0x30_8 != 3) << 2) + 128)) != 0) {
        v9 = sub_1425a2320(*(uint32_u *)(v5 + 128));
        if ((uint32_t)sub_1425a2320(*(uint32_u *)(v5 + 132)) + (uint32_t)v9 != 0) {
            v1 = 1;
            sub_144d9dab0(&g_1478afb28);
            return v1;
        }
        sub_14199eac0(a2);
        v1 = 1;
        sub_144d9dab0(&g_1478afb28);
        return v1;
    }
    v1 = 0;
    sub_144d9dab0(&g_1478afb28);
    return v1;
}
