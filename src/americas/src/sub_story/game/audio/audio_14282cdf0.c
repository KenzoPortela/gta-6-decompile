#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14282cdf0.h"
#include "americas/src/sub_story/game/scene/scene_14129ad60.h"
#include "americas/src/sub_story/game/audio/audio_14282cd40.h"

void sub_14282cdf0(struct s_14282cdf0_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v4;
    uint32_t v2;
    uint64_t v5, v8, v10;
    int32_t v6, v9, v11;
    uint16_t v7;

    if (a1->f0x0_8 != 1) {
        v1 = (void *)a1->f0x8_64;
        v2 = a1->f0x10_32 - 1;
        a1->f0x10_16 = v2;
        v3 = v1 + (uint64_t)(v2 & 0xffff) * 20;
        v4 = v1 + (uint64_t)(a2 & 0xffff) * 20;
        *(uint32_u *)(v4 + 16) = *(uint32_u *)(v3 + 16);
        *(uint128_u *)v4 = *(uint128_u *)v3;
        return;
    }
    v5 = (uint16_t)a2;
    v6 = (uint32_t)a1->f0x10_16 - 1;
    if (v6 <= (uint16_t)a2) {
        v7 = v6;
    } else {
        v8 = (v5 << 2) + (v5 << 4);
        do {
            v9 = (uint32_t)v5 + 1;
            v10 = a1->f0x8_64 + v8;
            *(uint32_u *)(v10 + 16) = *(uint32_u *)(v10 + 36);
            *(uint128_u *)v10 = *(uint128_u *)(v10 + 20);
            v11 = (uint32_t)a1->f0x10_16 - 1;
            v5 = (uint32_t)v9;
            v8 = v8 + 20;
        } while (v11 > v9);
        v7 = v11;
    }
    a1->f0x10_16 = v7;
    return;
}
