#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143018c50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_140dc6080.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/network/network_1412dac60.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed0840.h"

uint64_t sub_143018c50(struct s_143018c50_0 *a1)
{
    struct s_143018c50_33 *v1;
    uint32_t v2, v4, v7, v8;
    uint64_t v3, v10;
    struct s_1412dac60_1 *v5, *v9;
    struct s_143018c50_34 *v6;
    uint128_t local_28;

    v1 = (struct s_143018c50_33 *)sub_140dc6270(*(uint32_u *)(a1->f0x0_64 + 156), a1->f0x8_32, 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    sub_145ed0840(v1);
    v2 = v1->f0x2c40_32;
    if ((int32_t)(v2 - a1->f0xc_32) > -1) {
        return v2;
    }
    if (a1->f0x10_8 != 1) {
        v3 = v2;
    } else {
        v4 = a1->f0x14_32;
        if (v4 == 0x1ffff) {
            v5 = NULL;
            v3 = sub_1412dac60(v1, v5);
        } else {
            v6 = *(ptr_u *)&g_14abbe8c8;
            v7 = v4 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) != 0) {
                v9 = NULL;
            } else if ((v8 & 0x7fe0000) != (v4 & 0xfffe0000)) {
                v9 = NULL;
            } else {
                v9 = (struct s_1412dac60_1 *)(v7 * v6->f0x8_32 + v6->f0x0_64);
            }
            v3 = sub_1412dac60(v1, v9);
        }
    }
    if (a1->f0x18_8 != 1) {
        v1 = (struct s_143018c50_33 *)v3;
    } else {
        v1->f0x2b60_32 = a1->f0x1c_32;
        v10 = a1->f0xc_32;
        local_28 = *(uint128_t *)((void *)a1 + 32);
        v1 = (struct s_143018c50_33 *)sub_140f50c40(v1, &local_28, v10);
    }
    return (uint64_t)v1;
}
