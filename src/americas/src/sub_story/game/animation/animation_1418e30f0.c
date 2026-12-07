#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418e30f0.h"
#include "americas/src/sub_story/game/audio/audio_14004bd60.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"

void sub_1418e30f0(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v4, v5, v8, v9;
    uint32_t v2, v6;
    void *v3, *v7;

    v1 = *(uint64_u *)&g_147528990 + (uint64_t)a1 * 48;
    *(uint8_t *)(v1 + 44) = a2;
    v2 = *(uint32_u *)(v1 + 12);
    if (v2 != 0) {
        v3 = *(ptr_u *)(v1 + 16);
        v4 = (uint64_t)v2 << 2;
        v5 = 0;
        for (;;) {
            sub_1418e30f0(*(uint32_u *)(v3 + v5), a2);
            v5 = v5 + 4;
            if (v4 == v5) break;
        }
    }
    v6 = *(uint32_u *)(v1 + 28);
    if (v6 != 0) {
        v7 = *(ptr_u *)(v1 + 32);
        v8 = (uint64_t)v6 << 2;
        v9 = 0;
        do {
            sub_1418e3180(*(uint32_u *)(v7 + v9), (uint8_t)a2);
            v9 = v9 + 4;
        } while (v8 != v9);
    }
    return;
}

void sub_1418e3180(uint32_t a1, uint8_t a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1475289b0 + (uint64_t)a1 * 24 + 20;
    *(uint8_t *)v1 = (*(uint8_t *)v1 & 0xfe) | a2;
    return;
}
