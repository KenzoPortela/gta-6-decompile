#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e7d5f0.h"
#include "americas/src/sub_story/game/physics/physics_1448aa100.h"

void *sub_144e7d5f0(struct s_144e7d5f0_0 *a1, uint64_t a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v6, v8, v9, v10;
    void *v7;

    v1 = (uint32_t)(a2 + a1->f0x20_32 + 15) >> (a1->f0x1c_8 & 0x1f);
    v2 = (int64_t)(INT64_MIN) >> ((uint8_t)(v1 - 1) & 0x3f);
    v3 = 0;
    for (;;) {
        v4 = a1->f0x8_64 + (v3 << 3);
        v5 = *(uint64_u *)v4;
        v6 = sub_144e7d6a0(v5, v1);
        if (__builtin_expect(!!(v6 == 64), 1)) {
            v3 = v3 + 1;
            if (v3 >= a1->f0x18_32) {
                v7 = NULL;
                break;
            }
        } else {
            v8 = v2 >> ((uint8_t)v6 & 0x3f);
            v9 = atomic_cas64(v4, v5, ~v8 & v5);
            if (v5 == v9) {
                v10 = a1->f0x0_64 + ((v6 | (v3 << 6)) << (a1->f0x1c_8 & 0x3f));
                *(uint64_u *)v10 = v3;
                *(uint64_u *)(v10 + 8) = v8;
                v7 = (void *)(v10 + 16);
                break;
            }
        }
    }
    return v7;
}

uint64_t sub_144e7d6a0(uint64_t a1, uint64_t a2)
{
    uint32_t v1;

    do {
        v1 = (uint32_t)a2 - ((uint32_t)a2 >> 1);
        a1 = (a1 << ((uint8_t)(a2 >> 1) & 0x3f)) & a1;
        a2 = v1;
    } while (v1 > 1);
    return clz64(a1);
}
