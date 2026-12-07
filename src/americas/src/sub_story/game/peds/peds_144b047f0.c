#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144b047f0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a10.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"
#include "americas/src/sub_story/game/scene/scene_14542dd60.h"

void sub_144b047f0(struct class_1466d3810 *a1)
{
    uint64_t v1, v6, v7, v8;
    void *v2, *v3, *v11, *v14, *v17, *v20, *v23, *v26, *v29, *v32;
    struct s_144b047f0_32 *v4;
    uint16_t v5, v10, v13, v16, v19, v22, v25, v28, v31;
    struct s_14542dfb0_0 *v9;
    struct s_14542dfb0_0 *v12;
    struct s_14542dfb0_0 *v15;
    struct s_14542dfb0_0 *v18;
    struct s_14542dfb0_0 *v21;
    struct s_14542dfb0_0 *v24;
    struct s_14542dfb0_0 *v27;
    struct s_14542dfb0_0 *v30;

    v1 = a1->f0x10_64;
    v2 = (void *)a1 + 304;
    v3 = (void *)a1 + 256;
    if (a1->f0x148_64 != 0) {
        v4 = (struct s_144b047f0_32 *)sub_1453b9a20(v2);
        if (v4 != NULL) {
            v5 = a1->f0x140_16;
            if (v5 != 0) {
                v6 = 0;
                do {
                    sub_1453b5fd0(v4->f0x1790_32, v4->f0x1798_64, *(uint32_u *)(a1->f0x138_64 + (v6 << 2)), a1->f0x148_64);
                    v6 = v6 + 1;
                } while (v5 != v6);
            }
        }
    }
    a1->f0x140_16 = 0;
    a1->f0x150_64 = v1;
    a1->f0x148_64 = (uint64_t)v3;
    if (a1->f0x142_16 <= 7) {
        v7 = a1->f0x138_64;
        v8 = sub_144d9c140(4, 32);
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a1->f0x142_16 = 8;
        a1->f0x138_64 = v8;
        if (a1->f0x148_64 == 0) {
            return;
        }
    }
    v9 = (struct s_14542dfb0_0 *)sub_1453b9a20(v2);
    if (v9 != NULL) {
        v11 = (void *)a1->f0x138_64;
        v10 = a1->f0x140_16;
        a1->f0x140_16 = v10 + 1;
        *(uint32_u *)(v11 + ((uint64_t)v10 << 2)) = 47;
        sub_1453b9a10(v9, 47, a1->f0x148_64);
    }
    if (a1->f0x148_64 == 0) {
        return;
    }
    v12 = (struct s_14542dfb0_0 *)sub_1453b9a20(v2);
    if (v12 != NULL) {
        v14 = (void *)a1->f0x138_64;
        v13 = a1->f0x140_16;
        a1->f0x140_16 = v13 + 1;
        *(uint32_u *)(v14 + ((uint64_t)v13 << 2)) = 66;
        sub_1453b9a10(v12, 66, a1->f0x148_64);
    }
    if (a1->f0x148_64 == 0) {
        return;
    }
    v15 = (struct s_14542dfb0_0 *)sub_1453b9a20(v2);
    if (v15 != NULL) {
        v17 = (void *)a1->f0x138_64;
        v16 = a1->f0x140_16;
        a1->f0x140_16 = v16 + 1;
        *(uint32_u *)(v17 + ((uint64_t)v16 << 2)) = 68;
        sub_1453b9a10(v15, 68, a1->f0x148_64);
    }
    if (a1->f0x148_64 == 0) {
        return;
    }
    v18 = (struct s_14542dfb0_0 *)sub_1453b9a20(v2);
    if (v18 != NULL) {
        v20 = (void *)a1->f0x138_64;
        v19 = a1->f0x140_16;
        a1->f0x140_16 = v19 + 1;
        *(uint32_u *)(v20 + ((uint64_t)v19 << 2)) = 159;
        sub_1453b9a10(v18, 159, a1->f0x148_64);
    }
    if (a1->f0x148_64 == 0) {
        return;
    }
    v21 = (struct s_14542dfb0_0 *)sub_1453b9a20(v2);
    if (v21 != NULL) {
        v23 = (void *)a1->f0x138_64;
        v22 = a1->f0x140_16;
        a1->f0x140_16 = v22 + 1;
        *(uint32_u *)(v23 + ((uint64_t)v22 << 2)) = 247;
        sub_1453b9a10(v21, 247, a1->f0x148_64);
    }
    if (a1->f0x148_64 == 0) {
        return;
    }
    v24 = (struct s_14542dfb0_0 *)sub_1453b9a20(v2);
    if (v24 != NULL) {
        v26 = (void *)a1->f0x138_64;
        v25 = a1->f0x140_16;
        a1->f0x140_16 = v25 + 1;
        *(uint32_u *)(v26 + ((uint64_t)v25 << 2)) = 547;
        sub_1453b9a10(v24, 547, a1->f0x148_64);
    }
    if (a1->f0x148_64 == 0) {
        return;
    }
    v27 = (struct s_14542dfb0_0 *)sub_1453b9a20(v2);
    if (v27 != NULL) {
        v29 = (void *)a1->f0x138_64;
        v28 = a1->f0x140_16;
        a1->f0x140_16 = v28 + 1;
        *(uint32_u *)(v29 + ((uint64_t)v28 << 2)) = 12;
        sub_1453b9a10(v27, 12, a1->f0x148_64);
    }
    if (a1->f0x148_64 == 0) {
        return;
    }
    v30 = (struct s_14542dfb0_0 *)sub_1453b9a20(v2);
    if (v30 == NULL) {
        return;
    }
    v32 = (void *)a1->f0x138_64;
    v31 = a1->f0x140_16;
    a1->f0x140_16 = v31 + 1;
    *(uint32_u *)(v32 + ((uint64_t)v31 << 2)) = 211;
    sub_1453b9a10(v30, 211, a1->f0x148_64); return;
}
