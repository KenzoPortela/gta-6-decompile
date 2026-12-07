#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d09580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418175e0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142d09580(struct s_142d09580_0 *a1)
{
    uint32_t v1, v4, v5, v6, v8, v9, v15, v18;
    struct s_142d09580_34 *v2;
    struct s_142d09580_33 *v3;
    struct s_142d09580_35 *v7;
    void *v10, *v11, *v19;
    uint64_t v12, v20;
    uint8_t v13, v16;
    struct s_142d09580_36 *v14;
    struct s_142d09580_37 *v17;
    uint8_t local_24[17];

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14abbe8c8;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_142d09580_34 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = a1->f0x4_32;
    if (v6 == 0x1ffff) {
        return;
    }
    v7 = *(ptr_u *)&g_14abb6918;
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((~v9 & v7->f0x30_32) != 0) {
        return;
    }
    if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
        return;
    }
    v10 = (void *)v7->f0x0_64;
    if (((v10 == NULL) | (v2 == NULL)) != 0) {
        return;
    }
    v11 = v10 + v8 * v7->f0x8_32;
    v12 = sub_144f3aef0(*(uint32_u *)(v11 + 156));
    if (v12 != 0) {
        sub_145478af0(v12 + 16, 199, *(uint32_u *)&g_14abbef40);
    }
    v13 = *(uint8_t *)(v11 + 48);
    v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3));
    v15 = (uint32_t)(((uint64_t)v11 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_24 = (((uint32_t)v13 & 0x1f) << 17) | v15 | ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000);
    v16 = v2->f0x30_8;
    v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v16 << 3));
    v18 = (uint32_t)(((uint64_t)v2 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_24[4] = (((uint32_t)v16 & 0x1f) << 17) | v18 | ((*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_24[8] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v19 = (void *)*(uint64_t __seg_gs *)0x58;
        v20 = *(uint64_u *)v19 + 5192;
        if (*(uint8_t *)(*(uint64_u *)(v19 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v20 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    }
    if (*(uint64_u *)v20 == 0) {
        *(uint8_t *)&local_24[13] = 0;
    }
    *(uint16_u *)&local_24[14] = 1;
    *(uint8_t *)&local_24[16] = 1;
    *(uint8_t *)&local_24[12] = 2;
    sub_1418175e0(local_24);
    return;
}
