#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14557a4e0.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/peds/peds_144e332b0.h"

uint64_t sub_14557a4e0(uint32_t a1, void *a2)
{
    void *v1;
    uint64_t v2, v3, v4, v10;
    uint32_t v5, v6, v7, v8, v9;

    v1 = (void *)sub_144e333d0(a1 << 3, 6, 1, 1);
    v2 = sub_144da8e10(v1);
    if (a1 != 0) {
        v3 = (uint64_t)a1 << 1;
        v4 = 0;
        v5 = 0;
        do {
            v6 = *(uint32_u *)(a2 + (v4 << 1));
            v7 = (uint16_t)v6;
            v8 = v6 >> 16;
            v9 = popcnt32(v7) + v5;
            *(uint32_u *)(v1 + ((uint64_t)(uint32_t)v4 << 2)) = (v5 << 16) | v7;
            v10 = v4 + 2;
            *(uint32_u *)(v1 + ((uint64_t)(uint32_t)(v4 + 1) << 2)) = (v9 << 16) | v8;
            v4 = v10;
            v5 = popcnt32(v8) + v9;
        } while (v3 != v4);
    }
    return sub_144da2350(v2);
}
