#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f8e4a0.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"

void sub_141f8e4a0(struct s_141f8e4a0_0 *a1, struct s_141f8e4a0_1 *a2)
{
    struct s_141f8e4a0_33 *v1;
    struct s_141f8e4a0_34 *v2;
    uint16_t v3, v9, v14, v20, v26, v31;
    uint64_t v4, v6, v7, v10, v11, v12, v15, v16, v17, v22, v23, v24, v28, v29, v30, v32, v33, v34;
    struct s_141f8e4a0_35 *v5;
    struct s_141f8e4a0_36 *v8;
    struct s_141f8e4a0_37 *v13;
    struct s_141f8e4a0_38 *v18, *v19, *v21, *v25, *v27;

    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v2 = (struct s_141f8e4a0_34 *)a2->f0x8_64;
    v3 = a1->f0x30_16;
    if (v2 != NULL) {
        v4 = v2->f0x28_64;
    } else {
        v4 = 0;
    }
    v5 = (struct s_141f8e4a0_35 *)v1->f0x12a8_64;
    if (v3 != 0) {
        v6 = (uint32_t)v3 >> 2;
        v7 = (uint64_t)v5 + (v6 << 3) + 64;
        if (*(uint64_u *)v7 != v4) {
            *(uint64_u *)v7 = v4;
            v5->f0x20_64 = v5->f0x20_64 | ((uint64_t)1 << ((uint8_t)v3 & 3));
            sub_144d9dcb0(v5, v3, 0);
            *(uint16_u *)((void *)v5 + (v6 << 1) + 0x6200) = 0;
            v5 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        }
    }
    v8 = (struct s_141f8e4a0_36 *)a2->f0x10_64;
    v9 = a1->f0x32_16;
    if (v8 != NULL) {
        v10 = v8->f0x28_64;
    } else {
        v10 = 0;
    }
    if (v9 != 0) {
        v11 = (uint32_t)v9 >> 2;
        v12 = (uint64_t)v5 + (v11 << 3) + 64;
        if (*(uint64_u *)v12 != v10) {
            *(uint64_u *)v12 = v10;
            v5->f0x20_64 = v5->f0x20_64 | ((uint64_t)1 << ((uint8_t)v9 & 3));
            sub_144d9dcb0(v5, v9, 0);
            *(uint16_u *)((void *)v5 + (v11 << 1) + 0x6200) = 0;
            v5 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        }
    }
    v13 = (struct s_141f8e4a0_37 *)a2->f0x18_64;
    v14 = a1->f0x34_16;
    if (v13 != NULL) {
        v15 = v13->f0x28_64;
    } else {
        v15 = 0;
    }
    if (v14 != 0) {
        v16 = (uint32_t)v14 >> 2;
        v17 = (uint64_t)v5 + (v16 << 3) + 64;
        if (*(uint64_u *)v17 != v15) {
            *(uint64_u *)v17 = v15;
            v5->f0x20_64 = v5->f0x20_64 | ((uint64_t)1 << ((uint8_t)v14 & 3));
            sub_144d9dcb0(v5, v14, 0);
            *(uint16_u *)((void *)v5 + (v16 << 1) + 0x6200) = 0;
            v5 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        }
    }
    v18 = (struct s_141f8e4a0_38 *)a2->f0x28_64;
    v19 = *(ptr_u *)&g_149f361d0;
    v20 = a1->f0x36_16;
    v21 = v18 == NULL ? v19 : v18;
    if (v21 == NULL) {
        v22 = 0;
    } else {
        v22 = v21->f0x28_64;
    }
    if (v20 != 0) {
        v23 = (uint32_t)v20 >> 2;
        v24 = (uint64_t)v5 + (v23 << 3) + 64;
        if (*(uint64_u *)v24 != v22) {
            *(uint64_u *)v24 = v22;
            v5->f0x20_64 = v5->f0x20_64 | ((uint64_t)1 << ((uint8_t)v20 & 3));
            sub_144d9dcb0(v5, v20, 0);
            *(uint16_u *)((void *)v5 + (v23 << 1) + 0x6200) = 0;
            v19 = *(ptr_u *)&g_149f361d0;
            v5 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        }
    }
    v25 = (struct s_141f8e4a0_38 *)a2->f0x20_64;
    v26 = a1->f0x38_16;
    v27 = v25 == NULL ? v19 : v25;
    if (v27 == NULL) {
        v28 = 0;
    } else {
        v28 = v27->f0x28_64;
    }
    if (v26 != 0) {
        v29 = (uint32_t)v26 >> 2;
        v30 = (uint64_t)v5 + (v29 << 3) + 64;
        if (*(uint64_u *)v30 != v28) {
            *(uint64_u *)v30 = v28;
            v5->f0x20_64 = v5->f0x20_64 | ((uint64_t)1 << ((uint8_t)v26 & 3));
            sub_144d9dcb0(v5, v26, 0);
            *(uint16_u *)((void *)v5 + (v29 << 1) + 0x6200) = 0;
            v19 = *(ptr_u *)&g_149f361d0;
            v5 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        }
    }
    v31 = a1->f0x3e_16;
    if (v19 == NULL) {
        v32 = 0;
    } else {
        v32 = v19->f0x28_64;
    }
    if (v31 != 0) {
        v33 = (uint32_t)v31 >> 2;
        v34 = (uint64_t)v5 + (v33 << 3) + 64;
        if (*(uint64_u *)v34 != v32) {
            *(uint64_u *)v34 = v32;
            v5->f0x20_64 = v5->f0x20_64 | ((uint64_t)1 << ((uint8_t)v31 & 3));
            sub_144d9dcb0(v5, v31, 0);
            *(uint16_u *)((void *)v5 + (v33 << 1) + 0x6200) = 0;
        }
    }
    return;
}
