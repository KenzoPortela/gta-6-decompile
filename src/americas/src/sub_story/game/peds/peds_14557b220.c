#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14557b220.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/network/network_140091790.h"
#include "americas/src/sub_story/game/scene/scene_144da3280.h"
#include "americas/src/sub_story/game/peds/peds_144e332b0.h"

uint64_t sub_14557b220(struct s_14557b220_0 *a1)
{
    uint32_t v1, v2, v4, v9;
    void *v3, *v5, *v8;
    uint64_t v6, v7;
    uint128_t v10, v11, v12;
    uint32_t local_58;
    uint8_t local_54[4];
    uint32_t local_50;
    uint8_t local_4c[12];

    v1 = *(uint32_u *)&g_14ab5cdc4;
    *(uint32_u *)local_4c = 0x3f800000;
    local_50 = 0x3f800000;
    *(uint32_u *)local_54 = 0;
    local_58 = 0;
    v2 = a1->f0x4_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)sub_144e333d0(v2 * 20, 4, 1, 1);
    v4 = a1->f0x4_32;
    if (v4 != 0) {
        v5 = (void *)a1->f0x8_64;
        v6 = (uint64_t)v4 << 2;
        *(ptr_u *)&local_4c[4] = v3;
        v7 = 0;
        v8 = v3 + 16;
        do {
            v9 = *(uint32_u *)(v5 + v7);
            *(uint32_u *)(v8 - 12) = v9 + v1;
            sub_144da33f0(v9, local_4c, &local_50, local_54, &local_58, v8 - 4, v8);
            v10 = *(uint32_u *)local_4c;
            v7 = v7 + 4;
            __unknown("unlifted vcvtps2ph",   local_50,   &v11);
            __unknown("unlifted vcvtps2ph",   v10,   &v12);
            *(uint32_u *)(v8 - 16) = ((uint32_t)v11 << 16) | (uint16_t)v12;
            *(uint32_u *)(v8 - 8) = (local_58 << 16) | *(uint16_u *)local_54;
            v8 = v8 + 20;
        } while (v6 != v7);
        v3 = *(ptr_u *)&local_4c[4];
    }
    return (uint64_t)v3;
}
