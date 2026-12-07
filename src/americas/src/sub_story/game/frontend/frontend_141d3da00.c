#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141d3da00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"

uint64_t sub_141d3da00(struct s_141d3da00_0 *a1, uint64_t a2)
{
    uint32_t v1;
    uint64_t v2, v4, v5, v7, v8, v10;
    void *v3, *v6, *v9;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 < (uint32_t)a2), 0)) {
        v2 = (uint32_t)a2;
        v3 = (void *)a1 + 76;
        v5 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 6);
        v4 = (v2 << 5) + (v2 << 6);
        for (;;) {
            v6 = v3 + v5;
            *(v256_u *)(v6 - 60) = v256(0, 0, 0, 0);
            *(uint32_u *)(v6 - 28) = 0;
            *(ptr_u *)(v6 - 68) = (void *)&g_14653f778;
            *(uint128_u *)(v6 - 20) = 0;
            *(uint32_u *)(v6 - 4) = 0x1ffff;
            *(uint128_u *)v6 = 0;
            *(uint64_u *)(v6 + 16) = 0;
            v5 = v5 + 96;
            if (v4 == v5) {
                a1->f0x4_32 = a2;
                return v5;
            }
        }
    }
    if (v1 <= (uint32_t)a2) {
        v5 = v1;
    } else {
        v7 = (uint32_t)a2;
        v8 = (v7 << 5) + (v7 << 6);
        v9 = (void *)a1 + v8 + 8;
        v10 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 6) - v8;
        do {
            v5 = VCALL(v9, 0)(v9, 0);
            a2 = (uint32_t)a2;
            v9 = v9 + 96;
            v10 = v10 - 96;
        } while (v10 != 0);
    }
    a1->f0x4_32 = a2;
    return v5;
}
