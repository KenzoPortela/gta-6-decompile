#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140438da0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1404181e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438bd0.h"
#include "americas/src/sub_story/game/network/network_1452d8be0.h"

void sub_140438da0(uint32_t a1, struct s_140438da0_1 *a2, struct s_140438da0_2 *a3, uint32_t a4)
{
    struct s_140438da0_32 *v1;
    struct s_140438da0_33 *v2;
    uint64_t v3, v4, v5, v7, v10, v11, v13, v16, v21, v24, v25, v30, v31;
    uint32_t v6, v8, v14, v18, v19, v23, v26, v27;
    bool v9;
    void *v12, *v15, *v17, *v28, *v29, *v32, *v33;
    struct s_140438da0_34 *v20, *v22;

    if (a4 == 0) {
        return;
    }
    v1 = (struct s_140438da0_32 *)sub_1404181e0(a4);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140438da0_33 *)sub_1452d8be0(v1->f0x34_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (uint64_t)*(uint32_u *)&g_148570348 * 0x44c10;
    v4 = v3 + (uint64_t)g_148570350;
    v5 = v3 + (uint64_t)g_148570354;
    v6 = *(uint32_u *)v4;
    v7 = *(uint32_u *)v5;
    for (;;) {
        if ((uint32_t)v7 == v6) {
            return;
        }
        v8 = atomic_cas32(v5, (uint32_t)v7, (uint32_t)(v7 + 1));
        v9 = (uint32_t)v7 == v8;
        v10 = v9 ? v7 : (uint64_t)v8;
        if ((uint32_t)v7 != v8) {
            v7 = v10;
        } else {
            break;
        }
    }
    v11 = v3 + (uint64_t)g_148570358;
    v12 = *(ptr_u *)v11;
    v13 = (int32_t)v10;
    if (v12 == NULL) {
        v14 = v6;
    } else {
        v15 = v12 + v13 * 1100;
        *(uint64_u *)v15 = 0x200001ffff;
        *(uint32_u *)(v15 + 8) = 0;
        *(uint64_u *)(v15 + 1036) = 4;
        *(uint32_u *)(v15 + 1092) = 0;
        v14 = *(uint32_u *)v4;
    }
    if ((uint32_t)v10 == v14) {
        return;
    }
    v16 = *(uint64_u *)v11 + v13 * 1100;
    *(uint32_u *)(v16 + 4) = 32;
    *(uint64_u *)(v16 + 1036) = 4;
    v17 = (void *)(v16 + 1092);
    *(uint64_u *)v17 = 0;
    *(uint32_u *)v16 = a1;
    v18 = a2->f0x400_32;
    v19 = v18 < 32 ? v18 : 32;
    if (v18 == 0) {
        *(uint32_u *)(v16 + 8) = v19;
    } else {
        v20 = (struct s_140438da0_34 *)(v16 + 12);
        v21 = v16 + ((uint64_t)v19 << 5) + 12;
        v22 = v20;
        do {
            v22->f0x0_64 = 0;
            v22->f0x8_32 = 0;
            v22 = (void *)v22 + 32;
        } while ((uint64_t)v22 != v21);
        *(uint32_u *)(v16 + 8) = v19;
        v23 = v18;
        v24 = 0;
        do {
            v25 = v24 + 1;
            *(v256_u *)v20 = *(v256_u *)((void *)a2 + ((((uint32_t)(v23 < 33 ? 32 : (uint64_t)v23) + (uint32_t)v24) & 0x1f) << 5));
            v26 = a2->f0x400_32;
            v23 = v26;
            v24 = v25;
            v20 = (void *)v20 + 32;
        } while (v24 < (v23 < 32 ? v23 : 32));
    }
    v27 = a3->f0x8_32;
    *(uint32_u *)(v16 + 1040) = v27;
    if (v27 != 0) {
        v28 = (void *)a3->f0x0_64;
        v29 = (void *)(v16 + 1052);
        v30 = ((uint64_t)v27 << 2) + ((uint64_t)v27 << 3);
        v31 = 0;
        do {
            v32 = v28 + v31;
            v33 = v29 + v31;
            *(uint64_u *)(v33 - 8) = *(uint64_u *)v32;
            *(uint32_u *)v33 = *(uint32_u *)(v32 + 8);
            v31 = v31 + 12;
        } while (v30 != v31);
    }
    *(uint32_u *)v17 = a4;
    *(uint32_u *)(v16 + 1096) = v2->f0x30_32;
    return;
}
