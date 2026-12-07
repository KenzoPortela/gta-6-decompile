#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1415817a0.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1415817a0(struct s_1415817a0_0 *a1, uint128_t a2, uint128_t a3, uint64_t a4)
{
    uint32_t v1, v2, v4;
    void *v3;
    uint64_t v5, v6;

    v1 = a1->f0x4_32;
    if (v1 == a1->f0x0_32) {
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(8, ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4));
        v4 = a1->f0x4_32;
        if (v4 != 0) {
            memcpy(v3, a1->f0x8_64, ((uint64_t)v4 << 3) + ((uint64_t)v4 << 4));
        }
        v5 = a1->f0x8_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x0_32 = v2;
        v6 = a1->f0x4_32;
        a4 = (uint32_t)a4;
    } else {
        v6 = v1;
        v3 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = v6 + 1;
    sub_141581870(v3 + (uint64_t)(uint32_t)v6 * 24, a2, a3, a4); return;
}

void sub_141581870(struct s_141581870_0 *a1, double a2, double a3, uint32_t a4)
{
    a1->f0x0_64 = as_u64(a2);
    a1->f0x8_64 = as_u64(a3);
    a1->f0x10_32 = a4 != 0 ? a4 : 4;
    return;
}
