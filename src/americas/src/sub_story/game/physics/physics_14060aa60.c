#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14060aa60.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/physics/physics_14060a5a0.h"
#include "americas/src/sub_story/game/audio/audio_141f8a570.h"

int32_t sub_14060aa60(struct s_14060aa60_0 *a1, struct s_14060aa60_1 *a2)
{
    uint64_t r8;
    uint32_t v1, v7;
    int32_t v2, v3;
    struct s_141f8a570_0 *v4, *v5;
    uint64_t v6;
    void *v8;
    uint8_t v9, v10;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return 0;
    }
    v1 = a1->f0x14_32;
    if ((a2->f0x80_8 & 4) != 0) {
        v2 = v1 - (a2->f0x40_32 + a2->f0x4c_32);
        v3 = v2 > 0 ? v2 : 0;
        if (v2 >= 1) {
            v4 = (void *)a1 + 32;
            v5 = v4;
            v6 = 0;
            do {
                sub_141f8a570(v5, (void *)v4 + ((uint64_t)(a2->f0x40_32 + (uint32_t)v6) << 6));
                v6 = v6 + 1;
                v5 = (void *)v5 + 64;
            } while ((uint32_t)v2 != v6);
            r8 = __clobbered_r8;
        }
        v7 = v3;
    } else {
        v7 = v1;
    }
    v8 = (void *)a1 + 8224;
    *(uint128_t *)v8 = *(uint128_t *)a2;
    *(uint128_t *)v8 = v_shuffle32x4(*(uint128_t *)v8, *(uint128_u *)((void *)a2 + 48), 0, 1, 2, 7);
    v9 = a2->f0x80_8;
    if ((v9 & 1) == 0) {
        v10 = v9;
    } else {
        a1->f0x2030_8 = a1->f0x2030_8 | 0x80;
        v10 = a2->f0x80_8;
    }
    if ((v10 & 2) != 0) {
        return v7;
    }
    return 0;
}
