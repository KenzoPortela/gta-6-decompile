#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144e7bb10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401da430.h"
#include "americas/src/sub_story/game/task/ai_1401da720.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/stats/stats_1421f8400.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"

void sub_144e7bb10(void)
{
    struct s_144e7bb10_32 *v1;
    uint32_t v2, v4, v6, v11, v12, v13, v14, v15, v16, v19, v21;
    uint64_t v3, v5, v7, v8, v10, v17, v20;
    void *v9;
    struct s_145560970_0 *v18;
    uint32_t local_d8;
    uint32_t local_d4;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a4[4];
    uint8_t local_a0[24];
    uint8_t local_88[32];
    uint8_t local_68[40];

    v1 = *(ptr_u *)&g_14712b5f0;
    *(uint128_t *)local_68 = 0;
    *(uint64_u *)&local_68[32] = 0;
    *(uint64_u *)&local_68[16] = 1;
    *(uint32_u *)&local_68[8] = 4;
    *(uint32_u *)&local_68[24] = 1;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return;
    }
    local_c0 = (uint64_t)v1;
    v3 = 0;
    v4 = v2;
    do {
        v5 = v1->f0x0_64;
        v6 = (uint32_t)v3 & 0xffffff;
        if (((v5 == 0) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b3;
        v7 = v6 * v1->f0x8_32;
        local_b8 = v3;
        local_c8 = v5 + v7 + 80;
        v8 = 0;
        do {
            local_b0 = v8;
            v9 = (void *)local_c8;
            v10 = v8 * 48;
            local_d0 = v10;
            v11 = *(uint32_u *)(v9 + v10 + 4);
            local_d8 = v11;
            if (v11 == 0) goto continue_b9;
            v12 = local_d8;
            local_d0 = local_d0 + local_c8;
            v13 = v12 / 5;
            local_d4 = v12 / (v13 < 65 ? 64 : v13) + 1;
            v14 = 0;
            do {
                v15 = local_d4;
                v16 = local_d8;
                v17 = local_d0;
                v18 = *(ptr_u *)&g_14a210cb0;
                *(ptr_u *)local_88 = local_a0;
                *(ptr_u *)&local_88[8] = (void *)sub_142203380;
                *(ptr_u *)&local_88[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_88[24] = (void *)sub_140004380;
                *(uint32_u *)local_a0 = v15;
                *(uint32_u *)&local_a0[4] = v14;
                *(uint32_u *)&local_a0[8] = v16;
                *(uint64_u *)&local_a0[16] = v17;
                sub_1400548c0(v18, local_a4, local_88, local_68);
                v19 = v14 + 1;
                v14 = v19;
            } while (local_d4 != v14);
        continue_b9:
            v20 = local_b0;
            v8 = v20 + 1;
        } while (v20 != 9);
        v1 = (struct s_144e7bb10_32 *)local_c0;
        v3 = local_b8;
        v4 = v1->f0xc_32;
    continue_b3:
        v21 = (uint32_t)v3 + 1;
        v3 = v21;
    } while (v21 < v4);
    return;
}
