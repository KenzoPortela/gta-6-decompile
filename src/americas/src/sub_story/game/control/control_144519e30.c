#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144519e30.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/peds/peds_140de6b10.h"

void *sub_144519e30(void *a1, uint32_t a2, uint32_t a3, uint64_t a4)
{
    uint128_t v1, v8;
    struct s_144519e30_32 *v2;
    struct s_144519e30_33 *v3;
    uint64_t v4, v5, v6, v7, v9;

    if ((int32_t)a2 < 0 || *(uint16_u *)&g_14a951d10 <= a2) {
        v1 = 0;
        *(uint128_t *)a1 = v1;
        return a1;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_14a951d08 + ((uint64_t)a2 << 3));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v1 = 0;
        *(uint128_t *)a1 = v1;
        return a1;
    }
    if ((int32_t)a3 < 0) {
        *(uint128_t *)a1 = *(uint128_t *)((void *)v2 + 112);
        return a1;
    }
    if (v2->f0x8_16 <= a3) {
        *(uint128_t *)a1 = *(uint128_t *)((void *)v2 + 112);
        return a1;
    }
    v3 = *(ptr_u *)(v2->f0x0_64 + ((uint64_t)a3 << 3));
    if (v3 == NULL) {
        *(uint128_t *)a1 = *(uint128_t *)((void *)v2 + 112);
        return a1;
    }
    if ((int32_t)a4 >= 0) {
        if (v3->f0x10_16 > (uint32_t)a4) {
            v4 = v3->f0x8_64;
            if (v4 != 0) {
                v5 = (uint32_t)a4;
                v6 = v4 + (v5 * 9 + v5 * 18 + v5);
                v7 = *(uint64_u *)(v6 + 16);
                v8 = *(uint32_u *)(v6 + 12);
                v1 = v_shuffle32x4(v_shuffle32x4(insert128(v8, v7, 64, 64), (uint128_t)v7, 0, 2, 5, 7), v8, 0, 1, 2, 4);
                *(uint128_t *)a1 = v1;
                return a1;
            }
        }
    }
    v9 = *(uint64_u *)(v3->f0x0_64 + 56);
    return ((fn_t)v9)(v3, a1, v9, a4);
}
