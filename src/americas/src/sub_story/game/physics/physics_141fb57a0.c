#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141fb57a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141fb57a0(struct s_141fb57a0_0 *a1, void *a2)
{
    struct s_144e6cf90_0 *v1, *v10;
    struct s_141fb57a0_35 *v2;
    struct s_141fb57a0_36 *v3;
    struct s_144e6cf90_0 *v4, *v16;
    struct s_141fb57a0_37 *v5;
    struct s_144e6cf90_0 *v6, *v22;
    struct s_141fb57a0_38 *v7;
    struct s_144e6cf90_0 *v8, *v28;
    struct s_141fb57a0_39 *v9;
    uint64_t v11, v13, v14, v15, v17, v19, v20, v21, v23, v25, v26, v27, v29, v31, v32, v33;
    uint16_t v12, v18, v24, v30;
    uint8_t local_26[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (struct s_144e6cf90_0 *)a1->f0x8_64;
    v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v3 = *(ptr_u *)((void *)v1 + ((uint64_t)(uint32_t)sub_144e6cf90(v1) << 3));
    if (v3 != NULL) {
        if ((uint16_t)(v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v2->f0x121a4_8 = 1;
            *(uint32_u *)local_26 = 0xffffffff;
            *(uint16_u *)&local_26[4] = 0xffff;
            sub_144dbce00(v2, 0, v3, local_26, 259);
        }
    }
    v4 = *(ptr_u *)a2;
    v5 = *(ptr_u *)((void *)v4 + ((uint64_t)(uint32_t)sub_144e6cf90(v4) << 3));
    if (v5 != NULL) {
        if ((uint16_t)(v5->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v2->f0x121a4_8 = 1;
            *(uint32_u *)local_26 = 0xffffffff;
            *(uint16_u *)&local_26[4] = 0xffff;
            sub_144dbce00(v2, 0, v5, local_26, 259);
        }
    }
    v6 = (struct s_144e6cf90_0 *)a1->f0x18_64;
    v7 = *(ptr_u *)((void *)v6 + ((uint64_t)(uint32_t)sub_144e6cf90(v6) << 3));
    if (v7 != NULL) {
        if ((uint16_t)(v7->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v2->f0x121a4_8 = 1;
            *(uint32_u *)local_26 = 0xffffffff;
            *(uint16_u *)&local_26[4] = 0xffff;
            sub_144dbce00(v2, 0, v7, local_26, 259);
        }
    }
    v8 = (struct s_144e6cf90_0 *)a1->f0x28_64;
    v9 = *(ptr_u *)((void *)v8 + ((uint64_t)(uint32_t)sub_144e6cf90(v8) << 3));
    if (v9 != NULL) {
        if ((uint16_t)(v9->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v2->f0x121a4_8 = 1;
            *(uint32_u *)local_26 = 0xffffffff;
            *(uint16_u *)&local_26[4] = 0xffff;
            sub_144dbce00(v2, 0, v9, local_26, 259);
        }
    }
    v10 = (struct s_144e6cf90_0 *)a1->f0x8_64;
    v11 = sub_144e6cf90(v10);
    v12 = *(uint16_u *)&g_147b9a2aa;
    if (v12 != 0) {
        v13 = (uint32_t)v12 >> 2;
        v14 = *(uint64_u *)(*(uint64_u *)((void *)v10 + ((uint64_t)(uint32_t)v11 << 3)) + 40);
        v15 = (uint64_t)v2 + (v13 << 3) + 64;
        if (*(uint64_u *)v15 != v14) {
            *(uint64_u *)v15 = v14;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v12 & 3));
            sub_144d9dcb0(v2, v12, 0);
            *(uint16_u *)((void *)v2 + (v13 << 1) + 0x6200) = 0;
        }
    }
    v16 = *(ptr_u *)a2;
    v17 = sub_144e6cf90(v16);
    v18 = *(uint16_u *)&g_147b9a2ac;
    if (v18 != 0) {
        v19 = (uint32_t)v18 >> 2;
        v20 = *(uint64_u *)(*(uint64_u *)((void *)v16 + ((uint64_t)(uint32_t)v17 << 3)) + 40);
        v21 = (uint64_t)v2 + (v19 << 3) + 64;
        if (*(uint64_u *)v21 != v20) {
            *(uint64_u *)v21 = v20;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v18 & 3));
            sub_144d9dcb0(v2, v18, 0);
            *(uint16_u *)((void *)v2 + (v19 << 1) + 0x6200) = 0;
        }
    }
    v22 = (struct s_144e6cf90_0 *)a1->f0x18_64;
    v23 = sub_144e6cf90(v22);
    v24 = *(uint16_u *)&g_147b9a2ae;
    if (v24 != 0) {
        v25 = (uint32_t)v24 >> 2;
        v26 = *(uint64_u *)(*(uint64_u *)((void *)v22 + ((uint64_t)(uint32_t)v23 << 3)) + 40);
        v27 = (uint64_t)v2 + (v25 << 3) + 64;
        if (*(uint64_u *)v27 != v26) {
            *(uint64_u *)v27 = v26;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v24 & 3));
            sub_144d9dcb0(v2, v24, 0);
            *(uint16_u *)((void *)v2 + (v25 << 1) + 0x6200) = 0;
        }
    }
    v28 = (struct s_144e6cf90_0 *)a1->f0x28_64;
    v29 = sub_144e6cf90(v28);
    v30 = *(uint16_u *)&g_147b9a2b0;
    if (v30 != 0) {
        v31 = (uint32_t)v30 >> 2;
        v32 = *(uint64_u *)(*(uint64_u *)((void *)v28 + ((uint64_t)(uint32_t)v29 << 3)) + 40);
        v33 = (uint64_t)v2 + (v31 << 3) + 64;
        if (*(uint64_u *)v33 != v32) {
            *(uint64_u *)v33 = v32;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v30 & 3));
            sub_144d9dcb0(v2, v30, 0);
            *(uint16_u *)((void *)v2 + (v31 << 1) + 0x6200) = 0;
        }
    }
    return;
}
