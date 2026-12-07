#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f87d90.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/text/text_1418a5250.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141f87d90(uint32_t a1, struct s_141f87d90_1 *a2, struct s_141f87d90_2 *a3)
{
    uint64_t v1, v2, v5, v6;
    struct s_141f87d90_32 *v3, *v4, *v7;

    *(uint128_u *)a3 = 0;
    if (__builtin_expect(!!(a1 == 0), 0)) {
        v1 = 0;
        v2 = 0;
        v3 = NULL;
    } else {
        v3 = (struct s_141f87d90_32 *)sub_144d9c140(8, 8);
        v3->f0x0_64 = a2->f0x10_64;
        if (__builtin_expect(!!(a1 != 1), 0)) {
            v4 = (struct s_141f87d90_32 *)sub_144d9c140(8, 16);
            v4->f0x0_64 = v3->f0x0_64;
            sub_144d9c130(v3);
            v4->f0x8_64 = a2->f0x30_64;
            if (__builtin_expect(!!(a1 != 2), 1)) {
                v2 = 2;
                v1 = 2;
                v5 = 16;
                v6 = ((uint64_t)a1 << 5) - 64;
                do {
                    if (v1 == (uint32_t)v2) {
                        v2 = ((uint32_t)v1 >> 1) + (uint32_t)v1;
                        v7 = (struct s_141f87d90_32 *)sub_144d9c140(8, v2 << 3);
                        memcpy(v7, v4, v5);
                        sub_144d9c130(v4);
                        v4 = v7;
                    }
                    v1 = v1 + 1;
                    *(uint64_u *)((void *)v4 + v5) = *(uint64_u *)((void *)a2 + (v5 << 2) + 16);
                    v5 = v5 + 8;
                    v6 = v6 - 32;
                } while (v6 != 0);
                v3 = v4;
            } else {
                v1 = 2;
                v2 = 2;
                v3 = v4;
            }
        } else {
            v1 = 1;
            v2 = 1;
        }
    }
    a3->f0x4_32 = v1;
    a3->f0x0_32 = v2;
    a3->f0x8_64 = (uint64_t)v3;
    return;
}
