#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141323950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/network/network_1400fb0d0.h"
#include "americas/src/sub_story/game/network/network_1400fb180.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140c4e860.h"
#include "americas/src/sub_story/game/vfx/vfx_141f84860.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee2fd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97310.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_141323950(struct s_141323950_0 *a1, struct s_141323950_1 *a2, uint32_t a3, uint64_t a4)
{
    uint32_t v1;
    struct s_141f84860_1 *v2;
    struct s_141323950_40 *v3;
    uint64_t v4, v5, v10, v11, v12;
    struct s_141323950_35 *v6;
    uint8_t v7;
    struct s_141323950_36 *v8;
    struct s_141323950_37 *v9;
    uint64_t local_280;
    uint8_t local_278[16];
    uint8_t local_268[28];
    uint8_t local_248[32];
    uint8_t local_220[31];
    uint8_t local_201[89];
    uint8_t local_180[31];
    uint8_t local_161[89];
    uint8_t local_e0[31];
    uint8_t local_c1[89];

    v1 = a1->f0x9c_32;
    local_280 = a4;
    v2 = (struct s_141f84860_1 *)sub_1450ab0d0(v1);
    if (v2 == NULL) {
        return 0;
    }
    *(uint32_u *)local_278 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        *(uint32_u *)&local_278[4] = 0xffffffff;
        if (v3->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint32_u *)&local_278[4] = 0xffffffff;
    }
    *(uint64_u *)&local_278[8] = 0xffffffff;
    sub_144f97310(local_220, v2, local_278, 0);
    sub_142ee2fd0(local_220, local_180, a3);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_142ec6800(local_180, local_e0, a2->f0x18_32);
    v4 = *(uint64_u *)&local_161[81];
    if (v4 != 0) {
        ((fn_t)v4)((uint64_t)local_161 & 0xfffffffffffffff0);
    }
    v5 = *(uint64_u *)&local_201[81];
    if (v5 != 0) {
        ((fn_t)v5)((uint64_t)local_201 & 0xfffffffffffffff0);
    }
    sub_1400fb180(local_e0, local_180);
    sub_1400fb0d0(local_e0, local_220);
    v6 = (struct s_141323950_35 *)local_220;
    for (;;) {
        v7 = (uint8_t)sub_144f97150(local_180, local_220);
        if (v7 == 0) break;
        v6 = (struct s_141323950_35 *)sub_144f97140(local_180);
        v8 = (struct s_141323950_36 *)v6->f0x78_64;
        if (v8 != NULL) {
            v9 = (struct s_141323950_37 *)v8->f0x28_64;
            if (v9 != NULL && *(int32_u *)(v9->f0x10_64 + 56) < 0) goto continue_b17;
        }
        *(v256_u *)local_248 = *(v256_u *)local_280;
        *(uint128_t *)local_268 = *(uint128_u *)a2;
        *(uint64_u *)&local_268[16] = a2->f0x10_64;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint32_u *)&local_268[24] = a2->f0x18_32;
        if ((uint8_t)sub_141f84860(a1, v2, v6, local_268, local_248) != 0) break;
    continue_b17:
        sub_144f97160(local_180);
    }
    v10 = *(uint64_u *)&local_201[81];
    if (v10 != 0) {
        ((fn_t)v10)((uint64_t)local_201 & 0xfffffffffffffff0);
    }
    v11 = *(uint64_u *)&local_161[81];
    if (v11 != 0) {
        ((fn_t)v11)((uint64_t)local_161 & 0xfffffffffffffff0);
    }
    v12 = *(uint64_u *)&local_c1[81];
    if (v12 != 0) {
        ((fn_t)v12)((uint64_t)local_c1 & 0xfffffffffffffff0);
    }
    if (v7 != 0) {
        return (uint64_t)v6;
    }
    return 0;
}
