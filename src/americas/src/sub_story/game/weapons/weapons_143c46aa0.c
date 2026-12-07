#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_143c46aa0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/weapons/weapons_141d87eb0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143c46aa0(struct s_143c46aa0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    void *v1, *v3, *v8, *v9;
    uint32_t v2, v4, v10;
    uint64_t v5, v6, v7;
    uint32_t local_24;

    local_24 = a4;
    sub_140004b40(a1);
    v1 = (void *)a1->f0x28_64;
    v2 = a1->f0x24_32;
    if (v2 == 0) {
        v3 = v1;
        v4 = 0;
    } else {
        v5 = (uint64_t)v2 << 3;
        v6 = v5 - 8;
        v7 = 0;
        for (;;) {
            v3 = v1 + v7;
            if (*(uint32_u *)(v3 + 4) == a2) break;
            v7 = v7 + 8;
            if (v5 == v7) {
                return sub_144d9dab0(a1);
            }
        }
        if (v6 == v7) {
            v4 = v2;
        } else {
            do {
                v8 = v1 + v7;
                if (*(uint32_u *)(v8 + 12) != a2) {
                    *(uint64_u *)v3 = *(uint64_u *)(v8 + 8);
                    v3 = v3 + 8;
                }
                v7 = v7 + 8;
            } while (v6 != v7);
            v4 = a1->f0x24_32;
        }
    }
    v9 = v1 + ((uint64_t)v2 << 3);
    if (v3 != v9) {
        memmove(v3, v9, ((uint64_t)v4 << 3) + a1->f0x28_64 - (uint64_t)v9);
        v10 = a1->f0x24_32 - (uint32_t)(((uint64_t)v9 - (uint64_t)v3) >> 3);
        a1->f0x24_32 = v10;
        v4 = v10;
    }
    if (v4 != 0) {
        return sub_144d9dab0(a1);
    }
    sub_141d87eb0(a3, &local_24, 1, 0);
    return sub_144d9dab0(a1);
}
