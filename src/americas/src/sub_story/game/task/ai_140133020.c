#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140133020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

int8_t sub_140133020(struct s_140133020_0 *a1, struct s_140133020_1 *a2, struct s_140080650_2 *a3, struct s_140133020_3 *a4, uint64_t a5)
{
    uint32_t v1, v14;
    struct s_140133020_32 *v2;
    void *v3, *v11, *v16;
    uint8_t v4, v7;
    uint64_t v5, v6, v9, v15;
    bool v8;
    int32_t v10;
    uint128_t v12, v13;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a4->f0x8_32;
    if (v1 == 0) {
        return 0;
    }
    if (a1->f0xf0_32 == 4) {
        return 0;
    }
    v2 = (struct s_140133020_32 *)a5;
    v3 = (void *)a1 + 16;
    v4 = v2->f0x4c_8;
    v5 = ((uint64_t)a1 & 0xffffffffffffff00) | v2->f0x54_8;
    for (;;) {
        if ((uint8_t)v5 >= v4) {
            return 0;
        }
        v6 = (uint32_t)v5;
        v7 = atomic_cas8((uint64_t)&v2->f0x54_8, (uint8_t)v5, (uint8_t)(v5 + 1));
        v8 = (uint8_t)v5 == v7;
        v9 = v8 ? v6 : (v6 & 0xffffffffffffff00) | v7;
        if ((uint8_t)v5 != (uint8_t)v9) {
            v5 = v9;
        } else {
            break;
        }
    }
    v10 = a1->f0xf0_32;
    a1->f0xf0_32 = v10 + 1;
    v11 = v3 + (int64_t)v10 * 56;
    *(uint32_u *)v11 = v1;
    *(ptr_u *)(v11 + 8) = v2;
    *(uint8_t *)(v11 + 53) = 1;
    *(uint32_u *)(v11 + 16) = 1;
    *(uint32_u *)(v11 + 20) = a4->f0x0_32;
    ((void (*)(FD_ANYARGS))sub_144fdf4b0)(a2->f0x9c_32, a3, a3, v2->f0x50_32,   &v12);
    *(uint32_u *)(v11 + 24) = v12;
    *(uint8_t *)(v11 + 54) = a4->f0xc_8;
    local_58 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_58, &local_48);
    v13 = local_48;
    *(uint64_u *)(v11 + 28) = v13;
    *(uint32_u *)(v11 + 36) = (uint32_t)(v13 >> 64);
    *(uint32_u *)(v11 + 40) = *(uint32_u *)&g_14abbef40;
    *(uint64_u *)(v11 + 44) = 0;
    *(uint8_t *)(v11 + 52) = 0;
    v14 = v2->f0x0_32;
    v15 = v14 >> 5;
    v16 = (void *)a1 + (v15 << 2);
    *(uint32_u *)v16 = *(uint32_u *)v16 | ((uint32_t)1 << ((uint8_t)v14 & 0x1f));
    return 1;
}
