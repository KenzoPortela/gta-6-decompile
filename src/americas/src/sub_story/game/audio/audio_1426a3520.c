#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1426a3520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/peds/peds_140de96b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e683b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98320.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

void sub_1426a3520(struct s_1426a3520_0 *a1, struct s_140080650_2 *a2, struct s_1426a3520_2 *a3, struct s_1426a3520_3 *a4)
{
    uint32_t v1, v9;
    struct s_144f98d80_0 *v2;
    struct s_1426a3520_32 *v3;
    int32_t v4;
    void *v5, *v8, *v10;
    uint128_t v6, v7;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a3->f0x8_32;
    if (v1 == 0) {
        return;
    }
    if ((uint8_t)sub_144e683b0(a1, a4->f0x0_32) != 0) {
        return;
    }
    v2 = (struct s_144f98d80_0 *)a1->f0xf8_64;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_1426a3520_32 *)sub_144f98d80(v2);
        a3 = (struct s_1426a3520_2 *)__clobbered_r8;
    }
    v4 = a1->f0xf0_32;
    if (v4 != 4) {
        a1->f0xf0_32 = v4 + 1;
        v5 = (void *)a1 + (int64_t)v4 * 56;
        *(uint32_u *)(v5 + 16) = v1;
        *(ptr_u *)(v5 + 24) = a4;
        *(uint8_t *)(v5 + 69) = 0;
        *(uint32_u *)(v5 + 32) = 4;
        ((void (*)(FD_ANYARGS))sub_144fdf4b0)(v3->f0x9c_32, a2, a3, a4->f0x50_32,   &v6);
        *(uint32_u *)(v5 + 40) = v6;
        local_58 = *(uint128_t *)((void *)v3 + 112);
        sub_144dc3790(&local_58, &local_48);
        v7 = local_48;
        *(uint64_u *)(v5 + 44) = v7;
        *(uint32_u *)(v5 + 52) = (uint32_t)(v7 >> 64);
        *(uint32_u *)(v5 + 56) = 0;
        *(uint64_u *)(v5 + 60) = 0;
        v8 = v5 + 68;
        *(uint8_t *)v8 = *(uint8_t *)v8 | 1;
        v9 = a4->f0x0_32;
        v10 = (void *)a1 + ((uint64_t)(v9 >> 5) << 2);
        *(uint32_u *)v10 = *(uint32_u *)v10 | ((uint32_t)1 << ((uint8_t)v9 & 0x1f));
    }
    return;
}
