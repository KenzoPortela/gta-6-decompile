#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142077260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/peds/peds_140216de0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1404b6960.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b79aa0.h"
#include "americas/src/sub_story/game/vfx/vfx_140ecb270.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14152d9b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac9120.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

void sub_142077260(struct s_142077260_0 *a1, struct s_142077260_1 *a2)
{
    uint32_t v1, v2, v5, v6, v13;
    struct s_140b79f20_1 *v3;
    struct s_142077260_32 *v4;
    struct s_142077260_33 *v7;
    uint64_t v8;
    struct s_142077260_34 *v9;
    struct s_142077260_35 *v10;
    struct s_142077260_36 *v11;
    uint128_t v12, v15;
    float v14;
    uint64_t local_5c0;
    uint128_t local_5b8;
    uint8_t local_5a8[16];
    uint8_t local_598[48];
    uint8_t local_568[1312];

    if (a2 == NULL) {
        return;
    }
    if (a2->f0x30_8 != 3) {
        return;
    }
    sub_141227ef0(a1);
    v1 = a1->f0x90_32;
    v2 = a1->f0x94_32;
    if ((uint8_t)sub_140216de0(v1, v2) == 0) {
        return;
    }
    if (v1 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)&g_14abb6918;
        v5 = v1 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v3 = (struct s_140b79f20_1 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    v7 = *(ptr_u *)&g_14abbe2e8;
    v8 = v7->f0x0_64 + (v2 & 0x1ffff) * v7->f0x8_32;
    v9 = (struct s_142077260_34 *)sub_144eaa5a0(*(uint32_u *)(v8 + 156));
    if ((void *)v3 == a2 || v9 == NULL) {
        return;
    }
    v10 = (struct s_142077260_35 *)v9->f0x28_64;
    if (v10 == NULL) {
        return;
    }
    v11 = (struct s_142077260_36 *)v10->f0x28_64;
    if (v11 != NULL) {
        if ((*(uint8_t *)(v11->f0x10_64 + 867) & 2) != 0) {
            if ((uint8_t)sub_144eb1320(a2->f0x9c_32) != 0) {
                ((void * (*)(FD_ANYARGS))sub_14062de50)(a2,   &v12);
                v13 = v9->f0x10_32;
                *(uint32_u *)&local_598[24] = 0;
                v14 = f32_max_x86(0.0f, as_f32((uint32_t)v12));
                *(uint32_u *)&local_598[28] = v13;
                sub_1450e1440(&local_598[32], 0);
                local_5c0 = 0;
                sub_140ecb270(local_568);
                local_5b8 = *(uint128_t *)(v8 + 112);
                sub_144dc3790(&local_5b8, local_5a8);
                v15 = *(uint128_u *)&local_598[24];
                *(uint64_u *)&local_598[16] = *(uint64_u *)&local_598[40];
                *(uint128_t *)local_598 = v15;
                sub_14152d9b0(local_568, v3, a2, local_598, v14, local_5a8, &local_5c0, 0xffffffff00000000);
                sub_141ac9120(local_568, 512, (__clobbered_r8 & 0xffffffffffffff00) | 1);
                sub_1404b6960(local_568);
            }
        }
    }
    return;
}
