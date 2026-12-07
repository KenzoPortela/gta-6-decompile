#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d55960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/peds/peds_1406d1370.h"
#include "americas/src/sub_story/game/task/ai_140ef48d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1459d6cd0.h"

int32_t sub_142d55960(struct s_1400825f0_0 *a1, struct s_142d55960_1 *a2)
{
    void *v1;
    struct s_142d55960_32 *v2;
    bool v3, v8;
    uint32_t v4, v7, v9, v12, v16, v17, v19, v20;
    uint8_t v5, v10, v14, v18;
    struct s_142d55960_33 *v6;
    struct s_142d55960_34 *v11;
    struct s_142d55960_36 *v13;
    struct s_142d55960_35 *v15;
    uint64_t v21, v22;
    uint8_t local_408[228];
    uint8_t local_2e8[193];
    uint8_t local_218[228];
    uint8_t local_f8[193];

    if ((uint8_t)sub_1400825f0(a1) == 0) {
        return 0;
    }
    v1 = (void *)sub_1406d1370(*(uint64_u *)&g_14ab739c0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142d55960_32 *)sub_140ef4af0(a1, -1.0f, 0);
    sub_1459d6cd0(local_408);
    *(ptr_u *)&local_2e8[176] = a1;
    *(uint32_u *)&local_2e8[16] = 0xad169f3d;
    *(uint8_t *)&local_2e8[192] = 0;
    v3 = v2 == NULL;
    if (v3) {
        v4 = 0x1ffff;
    } else {
        v5 = v2->f0x30_8;
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3));
        v7 = (uint32_t)(((uint64_t)v2 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        v4 = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_408[56] = v4;
    v8 = a2 == NULL;
    if (v8) {
        v9 = 0x1ffff;
    } else {
        v10 = a2->f0x30_8;
        v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3));
        v12 = (uint32_t)(((uint64_t)a2 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
        v9 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_408[60] = v9;
    *(uint8_t *)&local_408[25] = 1;
    *(uint32_u *)&local_408[140] = 1;
    sub_1459d6cd0(local_218);
    *(ptr_u *)&local_f8[176] = a1;
    *(uint32_u *)&local_f8[184] = 250;
    *(uint8_t *)&local_f8[192] = 0;
    *(uint32_u *)&local_f8[16] = 0x89a827e0;
    if (v3) {
        v13 = (struct s_142d55960_36 *)0x1ffff;
    } else {
        v14 = v2->f0x30_8;
        v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v14 << 3));
        v16 = (uint32_t)(((uint64_t)v2 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
        v13 = (struct s_142d55960_36 *)(uint64_t)((((uint32_t)v14 & 0x1f) << 17) | v16 | ((*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) << 5) & 0xffc00000));
    }
    *(uint32_u *)&local_218[56] = (uint32_t)(uint64_t)v13;
    if (v8) {
        v17 = 0x1ffff;
    } else {
        v18 = a2->f0x30_8;
        v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v18 << 3));
        v19 = (uint32_t)(((uint64_t)a2 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
        v17 = (((uint32_t)v18 & 0x1f) << 17) | v19 | ((*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v19 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_218[60] = v17;
    *(uint8_t *)&local_218[25] = 1;
    *(uint32_u *)&local_218[140] = 1;
    VCALL(v1, 2)(v1, local_408, v13);
    VCALL(v1, 2)(v1, local_218);
    v20 = ((uint64_t)local_218 & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_140364880(v1 + 16) != 0);
    sub_1403c9020(local_f8);
    if (*(uint16_u *)&local_218[226] != 0) {
        v21 = *(uint64_u *)&local_218[216];
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
    }
    sub_1403c9020(local_2e8);
    if (*(uint16_u *)&local_408[226] == 0) {
        return v20;
    }
    v22 = *(uint64_u *)&local_408[216];
    if (v22 == 0) {
        return v20;
    }
    sub_144d9c130(v22);
    return v20;
}
