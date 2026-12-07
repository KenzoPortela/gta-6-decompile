#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14037ba60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140d7ba70.h"
#include "americas/src/sub_story/game/animation/crFrameFilters.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_1454f4020.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_14037ba60(struct s_14037ba60_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v4, *v10, *v12, *v17, *v19;
    uint64_t v2, v9;
    struct s_14037ba60_33 *v5;
    uint8_t v6, v8, v14, v16;
    struct s_14037ba60_36 *v7;
    struct s_14037ba60_38 *v11;
    struct s_14037ba60_35 *v13;
    struct s_14037ba60_37 *v15;
    struct s_14037ba60_39 *v18;

    v1 = (void *)a1->f0x40_64;
    v2 = a2 + 32;
    v3 = (void *)VCALL(v1, 0)(v1, v2, 16);
    if (v3 != NULL) {
        return v3;
    }
    sub_1454f4020(a1, a2);
    v4 = (void *)a1->f0x40_64;
    v3 = (void *)VCALL(v4, 0)(v4, v2, 16);
    if (v3 != NULL) {
        return v3;
    }
    v5 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v6 = v5->f0x8_8;
    if (v6 == 0) {
        sub_1455db994();
        v7 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v8 = v7->f0x8_8;
    } else {
        v8 = v6;
    }
    v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5032;
    v10 = *(ptr_u *)v9;
    if (v10 == NULL) {
        v10 = *(ptr_u *)&g_14aad45b0;
        if (v8 == 0) {
            sub_1455db994();
            v11 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v8 = v11->f0x8_8;
        }
        *(ptr_u *)v9 = v10;
    }
    if (v8 == 0) {
        sub_1455db994();
        v10 = *(ptr_u *)v9;
    }
    if (VCALL(v10, 14)(v10)   <= 0xffffff) {
        sub_140d7ba70(a1, 0);
        v12 = (void *)a1->f0x40_64;
        v3 = (void *)VCALL(v12, 0)(v12, v2, 16);
        if (v3 != NULL) {
            return v3;
        }
    }
    v13 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v14 = v13->f0x8_8;
    if (v14 == 0) {
        sub_1455db994();
        v15 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v16 = v15->f0x8_8;
    } else {
        v16 = v14;
    }
    v17 = *(ptr_u *)v9;
    if (v17 == NULL) {
        v17 = *(ptr_u *)&g_14aad45b0;
        if (v16 == 0) {
            sub_1455db994();
            v18 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v16 = v18->f0x8_8;
        }
        *(ptr_u *)v9 = v17;
    }
    if (v16 == 0) {
        sub_1455db994();
        v17 = *(ptr_u *)v9;
    }
    if (VCALL(v17, 14)(v17)   <= 0xffffff) {
        sub_1447a99d0(a1);
        v19 = (void *)a1->f0x40_64;
        v3 = (void *)VCALL(v19, 0)(v19, v2, 16);
        if (v3 != NULL) {
            return v3;
        }
    }
    return sub_144d9c140(16, v2);
}
