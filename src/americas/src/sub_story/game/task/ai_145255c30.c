#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145255c30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_1401f2540.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_140f2f640.h"
#include "americas/src/sub_story/game/animation/animation_1418e11c0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145255c30(struct s_145255c30_0 *a1, void *a2)
{
    void *v1, *v4, *v8;
    uint64_t v2, v5, v9;
    uint128_t v3;
    struct s_145255c30_34 *v6;
    struct s_145255c30_37 *v7;
    struct s_145255c30_36 *v10;
    uint8_t local_480[17];
    uint8_t local_468[104];
    uint8_t local_248[104];

    v1 = (void *)a1 + 80;
    v2 = (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7) == 0 ? (uint64_t)a2 : (uint64_t)v1;
    if ((a1->f0x395_8 & 1) != 0) {
        return;
    }
    v3 = *(uint128_t *)v2;
    v4 = (void *)a1 + 848;
    *(v256_u *)v4 = v256(0, 0, 0, 0);
    *(v256_u *)local_248 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_248[32] = v3;
    *(uint64_u *)&local_248[48] = 0;
    *(uint8_t *)&local_248[56] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(uint64_u *)&g_14ab770c4;
    *(uint32_u *)&local_248[88] = 109;
    *(uint128_u *)&local_248[72] = 0;
    *(uint128_u *)&local_248[60] = 0;
    *(uint32_u *)&local_248[68] = 2048;
    *(uint32_u *)&local_248[92] = 2;
    *(ptr_u *)local_480 = (void *)&g_1466cdbd0;
    *(uint64_u *)&local_480[8] = 0;
    *(uint8_t *)&local_480[16] = 1;
    *(uint64_u *)&local_248[96] = v5;
    sub_145024b40(local_248, local_480);
    v6 = *(ptr_u *)&local_480[8];
    if (v6 != NULL) {
        v7 = (struct s_145255c30_37 *)sub_144f93d60(v6->f0x24_32, v6->f0x28_64, 75);
        if (v7 != NULL) {
            a1->f0x370_32 = *(uint32_u *)(*(uint64_u *)&local_480[8] + 20);
            a1->f0x340_32 = a1->f0x340_32 | v7->f0x8_32;
            v8 = (void *)v7->f0x10_64;
            if (v8 != NULL) {
                *(v256_u *)v4 = *(v256_u *)v8;
            }
        }
    }
    *(v256_u *)local_468 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_468[32] = v3;
    *(uint64_u *)&local_480[8] = 0;
    *(uint64_u *)&local_468[48] = 0;
    *(uint8_t *)&local_468[56] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = *(uint64_u *)&g_14ab77100;
    *(uint32_u *)&local_468[88] = 109;
    *(uint128_u *)&local_468[72] = 0;
    *(uint128_u *)&local_468[60] = 0;
    *(uint32_u *)&local_468[68] = 0x10000;
    *(uint32_u *)&local_468[92] = 2;
    *(uint64_u *)&local_468[96] = v9;
    sub_145024b40(local_468, local_480);
    v10 = *(ptr_u *)&local_480[8];
    if (v10 != NULL) {
        a1->f0x374_32 = v10->f0x14_32;
    }
    a1->f0x395_8 = a1->f0x395_8 | 1;
    return;
}
