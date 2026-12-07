#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1407c38a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_1401651a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141423720.h"
#include "americas/src/sub_story/game/renderer/renderer_141f70890.h"
#include "americas/src/sub_story/game/script/script_142988960.h"
#include "americas/src/sub_story/game/scene/scene_144dd2e20.h"

uint64_t sub_1407c38a0(struct s_1407c38a0_0 *a1, uint8_t a2)
{
    struct s_144dd2e20_1 *v1;
    uint32_t v2;
    uint64_t v3, v4, v8, v9;
    struct s_1407c38a0_33 *v5;
    struct s_1407c38a0_34 *v6;
    void *v7;
    uint8_t local_40[34];

    v1 = (struct s_144dd2e20_1 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = a1->f0x0_32;
        *(uint32_u *)local_40 = v2;
        if (v2 == 2 || v2 == 1) {
            *(uint32_u *)&local_40[4] = a1->f0x4_32;
        } else if (v2 == 0) {
            *(uint64_u *)&local_40[4] = a1->f0x4_64;
        }
        v3 = *(uint64_u *)&g_147bc1418;
        *(uint64_u *)&local_40[26] = a1->f0x1a_64;
        *(uint128_u *)&local_40[12] = *(uint128_u *)&a1->f0xc_32;
        if (v3 == 0) {
            return 0;
        }
        v4 = sub_141423f90(a1->f0x20_16);
        v5 = (struct s_1407c38a0_33 *)sub_141f70890(v1, a1, a1->f0xc_32, (uint32_t)v4);
        *(ptr_u *)&local_40[16] = v5;
        if (v5 == NULL) {
            return 0;
        }
        v6 = (struct s_1407c38a0_34 *)VCALL(v5, 45)(v5, 0);
        if (v6 == NULL) {
            return 0;
        }
        if (v6->f0xa4_8 == 0) {
            return 0;
        }
        v7 = (void *)VCALL(v6, 35)(v6, 0);
        if (v7 == NULL) {
            return 0;
        }
        if (a2 == 0) {
            v8 = VCALL(v7, 3)(v7, local_40);
        } else {
            v8 = sub_142988960(v7, local_40);
        }
        return v8;
    }
    v9 = *(uint64_u *)&g_149f15e78;
    if (v9 != 0) {
        return ((fn_t)*(uint64_u *)(*(uint64_u *)&g_149ce48f0 + 24))(v9, a1);
    }
    return 0;
}
