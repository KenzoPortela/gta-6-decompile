#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14525bd60.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/stats/stats_1404e69f0.h"
#include "americas/src/sub_story/game/system/system_140bfb0b0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"

void sub_14525bd60(struct s_14525bd60_0 *a1)
{
    struct s_144e6cf90_0 *v1;
    uint64_t v2, v5, v6, v7, v9, v12, v13, v14, v16, v19, v20, v21, v23, v26, v27, v28, v30, v33, v34,
        v35, v38, v39, v40;
    uint16_t v3, v10, v17, v24, v31, v37;
    struct s_14525bd60_32 *v4;
    struct s_144e6cf90_0 *v8;
    struct s_14525bd60_33 *v11;
    struct s_144e6cf90_0 *v15;
    struct s_14525bd60_34 *v18;
    struct s_144e6cf90_0 *v22;
    struct s_14525bd60_35 *v25;
    struct s_144e6cf90_0 *v29;
    struct s_14525bd60_36 *v32;
    struct s_14525bd60_37 *v36;

    v1 = *(ptr_u *)&g_148406368;
    v2 = sub_144e6cf90(v1);
    v3 = *(uint16_u *)&g_1484063bc;
    v4 = *(ptr_u *)((void *)v1 + ((uint64_t)(uint32_t)v2 << 3));
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = v4->f0x28_64;
    }
    if (v3 != 0) {
        v6 = (uint32_t)v3 >> 2;
        v7 = (uint64_t)a1 + (v6 << 3) + 64;
        if (*(uint64_u *)v7 != v5) {
            *(uint64_u *)v7 = v5;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v3 & 3));
            sub_144d9dcb0(a1, v3, 0);
            *(uint16_u *)((void *)a1 + (v6 << 1) + 0x6200) = 0;
        }
    }
    v8 = *(ptr_u *)&g_148406410;
    v9 = sub_144e6cf90(v8);
    v10 = *(uint16_u *)&g_148406430;
    v11 = *(ptr_u *)((void *)v8 + ((uint64_t)(uint32_t)v9 << 3));
    if (v11 == NULL) {
        v12 = 0;
    } else {
        v12 = v11->f0x28_64;
    }
    if (v10 != 0) {
        v13 = (uint32_t)v10 >> 2;
        v14 = (uint64_t)a1 + (v13 << 3) + 64;
        if (*(uint64_u *)v14 != v12) {
            *(uint64_u *)v14 = v12;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v10 & 3));
            sub_144d9dcb0(a1, v10, 0);
            *(uint16_u *)((void *)a1 + (v13 << 1) + 0x6200) = 0;
        }
    }
    v15 = *(ptr_u *)&g_148406420;
    v16 = sub_144e6cf90(v15);
    v17 = *(uint16_u *)&g_148406434;
    v18 = *(ptr_u *)((void *)v15 + ((uint64_t)(uint32_t)v16 << 3));
    if (v18 == NULL) {
        v19 = 0;
    } else {
        v19 = v18->f0x28_64;
    }
    if (v17 != 0) {
        v20 = (uint32_t)v17 >> 2;
        v21 = (uint64_t)a1 + (v20 << 3) + 64;
        if (*(uint64_u *)v21 != v19) {
            *(uint64_u *)v21 = v19;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v17 & 3));
            sub_144d9dcb0(a1, v17, 0);
            *(uint16_u *)((void *)a1 + (v20 << 1) + 0x6200) = 0;
        }
    }
    v22 = *(ptr_u *)&g_148406418;
    v23 = sub_144e6cf90(v22);
    v24 = *(uint16_u *)&g_148406432;
    v25 = *(ptr_u *)((void *)v22 + ((uint64_t)(uint32_t)v23 << 3));
    if (v25 == NULL) {
        v26 = 0;
    } else {
        v26 = v25->f0x28_64;
    }
    if (v24 != 0) {
        v27 = (uint32_t)v24 >> 2;
        v28 = (uint64_t)a1 + (v27 << 3) + 64;
        if (*(uint64_u *)v28 != v26) {
            *(uint64_u *)v28 = v26;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v24 & 3));
            sub_144d9dcb0(a1, v24, 0);
            *(uint16_u *)((void *)a1 + (v27 << 1) + 0x6200) = 0;
        }
    }
    v29 = *(ptr_u *)&g_148406428;
    v30 = sub_144e6cf90(v29);
    v31 = *(uint16_u *)&g_148406436;
    v32 = *(ptr_u *)((void *)v29 + ((uint64_t)(uint32_t)v30 << 3));
    if (v32 == NULL) {
        v33 = 0;
    } else {
        v33 = v32->f0x28_64;
    }
    if (v31 != 0) {
        v34 = (uint32_t)v31 >> 2;
        v35 = (uint64_t)a1 + (v34 << 3) + 64;
        if (*(uint64_u *)v35 != v33) {
            *(uint64_u *)v35 = v33;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v31 & 3));
            sub_144d9dcb0(a1, v31, 0);
            *(uint16_u *)((void *)a1 + (v34 << 1) + 0x6200) = 0;
        }
    }
    v36 = *(ptr_u *)&g_1484063a0;
    v37 = *(uint16_u *)&g_1484063d0;
    if (v36 == NULL) {
        v38 = 0;
    } else {
        v38 = v36->f0x28_64;
    }
    if (v37 != 0) {
        v39 = (uint32_t)v37 >> 2;
        v40 = (uint64_t)a1 + (v39 << 3) + 64;
        if (*(uint64_u *)v40 != v38) {
            *(uint64_u *)v40 = v38;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v37 & 3));
            sub_144d9dcb0(a1, v37, 0);
            *(uint16_u *)((void *)a1 + (v39 << 1) + 0x6200) = 0;
        }
    }
    return;
}
