#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141d68b50.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/task/ai_1412f9610.h"
#include "americas/src/sub_story/game/camera/camera_141b8fa10.h"
#include "americas/src/sub_story/game/network/network_141d27cb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145ab7c70.h"

void sub_141d68b50(uint32_t a1, uint64_t a2, uint64_t a3)
{
    struct class_14651c7e0 *v1;
    uint64_t v2, v3, v4, v6, v7, v11, v12, v16, v18, v22, v24;
    uint32_t v5, v9, v10, v14, v17, v20, v21, v23, v26, v27;
    void *v8, *v19, *v25, *v28;
    struct s_141d68b50_32 *v13, *v15;

    v1 = *(ptr_u *)&g_14a9b33c0;
    v2 = v1->vt->vf6(v1);
    if (v2 - 1 > 0xfffffffffffffffd) {
        return;
    }
    v3 = (uint64_t)a1 << 4;
    v4 = v3 + (uint64_t)g_149e540f4;
    v5 = *(uint32_u *)v4;
    v6 = v3 + (uint64_t)g_149e540f0;
    if (v5 != *(uint32_u *)v6) {
        v7 = v5;
        v8 = *(ptr_u *)(g_149e540f8 + v3);
    } else {
        v9 = (v5 > 1 ? v5 >> 1 : 1) + v5;
        v8 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(8, (uint64_t)v9 << 3, 240);
        v10 = *(uint32_u *)v4;
        if (v10 != 0) {
            memcpy(v8, *(uint64_u *)(g_149e540f8 + v3), (uint64_t)v10 << 3);
        }
        v11 = v3 + (uint64_t)g_149e540f8;
        v12 = *(uint64_u *)v11;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        *(ptr_u *)v11 = v8;
        *(uint32_u *)v6 = v9;
        v7 = *(uint32_u *)v4;
    }
    *(uint32_u *)v4 = v7 + 1;
    *(uint64_u *)(v8 + ((uint64_t)(uint32_t)v7 << 3)) = v2;
    v13 = *(ptr_u *)&g_149e54188;
    v14 = *(uint32_u *)&g_149e54184;
    if (v14 == 0) {
        v15 = v13;
    } else {
        v15 = (void *)v13 + (uint64_t)v14 * 24;
        v16 = ((uint64_t)v14 << 3) + ((uint64_t)v14 << 4);
        for (;;) {
            if (v13->f0x0_64 == v2) goto L_b13;
            if (v16 == 24) break;
            v13 = (void *)v13 + 24;
            v16 = v16 - 24;
        }
    }
    *(uint64_u *)sub_145ab7c70() = v2;
    v13 = v15;
L_b13:
    if (a3 == 0) {
        return;
    }
    v17 = v13->f0xc_32;
    if (v17 != v13->f0x8_32) {
        v18 = v17;
        v19 = (void *)v13->f0x10_64;
    } else {
        v20 = (v17 > 1 ? v17 >> 1 : 1) + v17;
        v19 = (void *)sub_144d9c140(8, (uint64_t)v20 << 3);
        v21 = v13->f0xc_32;
        if (v21 != 0) {
            memcpy(v19, v13->f0x10_64, (uint64_t)v21 << 3);
        }
        v22 = v13->f0x10_64;
        if (v22 != 0) {
            sub_144d9c130(v22);
        }
        v13->f0x10_64 = (uint64_t)v19;
        v13->f0x8_32 = v20;
        v18 = v13->f0xc_32;
    }
    v13->f0xc_32 = v18 + 1;
    *(uint64_u *)(v19 + ((uint64_t)(uint32_t)v18 << 3)) = a3;
    v23 = *(uint32_u *)&g_149e54194;
    if (v23 != *(uint32_u *)&g_149e54190) {
        v24 = v23;
        v25 = *(ptr_u *)&g_149e54198;
    } else {
        v26 = (v23 > 1 ? v23 >> 1 : 1) + v23;
        v25 = (void *)sub_144d9c140(8, (uint64_t)v26 << 3);
        v27 = *(uint32_u *)&g_149e54194;
        v28 = *(ptr_u *)&g_149e54198;
        if (v27 != 0) {
            memcpy(v25, v28, (uint64_t)v27 << 3);
        }
        if (v28 == NULL) {
            v24 = v27;
        } else {
            sub_144d9c130(v28);
            v24 = *(uint32_u *)&g_149e54194;
        }
        *(ptr_u *)&g_149e54198 = v25;
        *(uint32_u *)&g_149e54190 = v26;
    }
    *(uint32_u *)&g_149e54194 = v24 + 1;
    *(uint64_u *)(v25 + ((uint64_t)(uint32_t)v24 << 3)) = a3;
    return;
}
