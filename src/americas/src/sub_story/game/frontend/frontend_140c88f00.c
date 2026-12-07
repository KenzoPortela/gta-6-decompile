#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140c88f00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/physics/physics_144f56f90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140c88f00(struct s_140c88f00_0 *a1, int32_t a2)
{
    uint32_t v1, v3, v4, v14, v16, v20;
    struct s_140c88f00_33 *v2;
    void *v5, *v6, *v7;
    struct s_140c88f00_34 *v8;
    uint128_t v9, v10, v11, v12, v13, v15, v18, v19;
    bool v17;
    uint64_t v21, v22, v25, v26, v27, v29;
    int32_t v23, v28;
    v256_t v24;

    v1 = a1->f0xc0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbe8c8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v5 + v3 * v2->f0x8_32;
    v7 = *(ptr_u *)(v6 + 40);
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_140c88f00_34 *)sub_144f56f90(v7);
    if (v8 == NULL) {
        return;
    }
    if ((v8->f0x8a8_8 & 1) == 0) {
        return;
    }
    v9 = *(uint128_t *)(v6 + 112);
    v10 = *(uint128_t *)((void *)a1 + 208);
    v11 = *(uint128_t *)((void *)a1 + 224);
    v12 = *(uint128_t *)(v6 + 64);
    v13 = *(uint128_t *)(v6 + 80);
    v14 = *(uint32_u *)(v6 + 96);
    v15 = *(uint32_u *)(v6 + 100);
    v16 = *(uint32_u *)(v6 + 104);
    v17 = *(uint64_u *)&g_14ab760c8 == (uint64_t)v6;
    v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v19 = v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v9);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v20 = a1->f0x8_32;
    v21 = (int64_t)a2 * 21616;
    v22 = v21 + (uint64_t)g_148f1cdd0;
    v23 = *(uint32_u *)v22;
    v24 = zext256_32((uint32_t)v_shuffle64x2(v19, v19, 1, 2));
    v25 = v21 + (uint64_t)g_148f18c30;
    *(uint32_u *)v22 = v23 + 1;
    v26 = (int64_t)v23 * 84 + v25;
    *(uint32_u *)v26 = 0xffffffff;
    *(uint32_u *)(v26 + 4) = v12;
    *(uint32_u *)(v26 + 8) = v13;
    *(uint32_u *)(v26 + 12) = v14;
    *(uint32_u *)(v26 + 16) = v19;
    *(v256_u *)(v26 + 20) = v_shuffle32x8(v_shuffle32x8(concat256_128(v_shuffle32x4(v12, v13, 2, 6, 3, 7), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v13, v12, 5, 1, -1, -1), v15, 0, 1, 4, 3), v_shuffle32x4(v19, v19, 1, 1, 3, 3), 0, 1, 2, 4)), v_shuffle32x8(zext256_32(v16), zext256_32(v16), 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 7), v_shuffle32x8(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15);
    *(uint32_u *)(v26 + 52) = 0;
    *(uint128_u *)(v26 + 56) = v_shuffle32x4(v10, v11, 0, 1, 2, 4);
    *(uint64_u *)(v26 + 72) = v_shuffle32x4(v11, v11, 1, 2, 6, 7);
    *(uint32_u *)(v26 + 80) = v17;
    v27 = v21 + (uint64_t)g_148f1e098;
    v28 = *(uint32_u *)v27;
    *(uint32_u *)v27 = v28 + 1;
    v29 = v25 + (int64_t)v28 * 24;
    *(ptr_u *)(v29 + 0x41a8) = v7;
    *(uint32_u *)(v29 + 0x41b0) = 0;
    *(uint32_u *)(v29 + 0x41b4) = v20;
    *(uint8_t *)(v29 + 0x41b8) = 0;
    return;
}
