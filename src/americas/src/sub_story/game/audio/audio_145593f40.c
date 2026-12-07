#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145593f40.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_145593f40(struct s_145593f40_0 *a1, void *a2)
{
    void *v1, *v11;
    struct s_145593f40_32 *v2, *v4, *v9;
    uint32_t v3, v7, v8;
    uint64_t v5, v6, v10;

    v1 = (void *)a1 + 88;
    sub_140004b40(v1);
    v2 = (struct s_145593f40_32 *)a1->f0x30_64;
    v3 = a1->f0x2c_32;
    if (v3 != 0) {
        v4 = v2;
        v5 = (uint64_t)v3 << 4;
        do {
            if (v4->f0x0_64 == (uint64_t)a2) {
                v4->f0x8_32 = v4->f0x8_32 + 1;
                sub_144d9dab0(v1); return;
            }
            v4 = (void *)v4 + 16;
            v5 = v5 - 16;
        } while (v5 != 0);
    }
    if (v3 != a1->f0x28_32) {
        v6 = v3;
    } else {
        v7 = (v3 > 1 ? v3 >> 1 : 1) + v3;
        v2 = (struct s_145593f40_32 *)sub_144d9c140(8, (uint64_t)v7 << 4);
        v8 = a1->f0x2c_32;
        if (v8 != 0) {
            v9 = (struct s_145593f40_32 *)a1->f0x30_64;
            if (v8 == 1) {
                *(uint128_u *)v2 = *(uint128_u *)v9;
            } else if (v8 == 2) {
                *(v256_u *)v2 = *(v256_u *)v9;
            } else {
                memcpy(v2, v9, (uint64_t)v8 << 4);
            }
        }
        v10 = a1->f0x30_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        a1->f0x30_64 = (uint64_t)v2;
        a1->f0x28_32 = v7;
        v6 = a1->f0x2c_32;
    }
    a1->f0x2c_32 = (uint32_t)v6 + 1;
    v11 = (void *)v2 + (v6 << 4);
    *(ptr_u *)v11 = a2;
    *(uint32_u *)(v11 + 8) = 1;
    sub_144d9dab0(v1); return;
}
