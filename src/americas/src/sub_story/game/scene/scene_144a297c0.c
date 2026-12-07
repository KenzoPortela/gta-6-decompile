#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a297c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"

int8_t sub_144a297c0(struct s_144a297c0_0 *a1, struct s_144a297c0_1 *a2)
{
    uint8_t v1, v2, v19;
    struct s_144a297c0_32 *v3;
    uint32_t v4, v5, v6, v9, v10, v13, v15, v16, v21, v22, v23, v26, v27;
    uint64_t v7, v11, v24, v28, v29;
    void *v8, *v17, *v18, *v25;
    struct s_144a297c0_33 *v12;
    struct s_144a297c0_34 *v14;
    struct s_144a297c0_35 *v20;

    v1 = a1->f0x30_8;
    if (v1 == 3) {
        v2 = v1;
    } else {
        if (v1 != 2) {
            return 0;
        }
        a1 = (struct s_144a297c0_0 *)sub_144eb3750(a1->f0x9c_32);
        if (a1 == NULL) {
            return 0;
        }
        v2 = a1->f0x30_8;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
    v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    v5 = a2->f0x4_32;
    v6 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    if (v5 != a2->f0x0_32) {
        v7 = v5;
        v8 = (void *)a2->f0x8_64;
    } else {
        v9 = (v5 > 1 ? v5 >> 1 : 1) + v5;
        v8 = (void *)sub_144d9c140(4, (uint64_t)v9 << 2);
        v10 = a2->f0x4_32;
        if (v10 != 0) {
            memcpy(v8, a2->f0x8_64, (uint64_t)v10 << 2);
        }
        v11 = a2->f0x8_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        a2->f0x8_64 = (uint64_t)v8;
        a2->f0x0_32 = v9;
        v7 = a2->f0x4_32;
    }
    a2->f0x4_32 = v7 + 1;
    *(uint32_u *)(v8 + ((uint64_t)(uint32_t)v7 << 2)) = v6;
    v12 = (struct s_144a297c0_33 *)((void * (*)(FD_ANYARGS))sub_145226dc0)(a1->f0x9c_32, __noarg);
    if (v12 == NULL) {
        return 0;
    }
    v13 = v12->f0x660_32;
    if (v13 == 0x1ffff) {
        return 0;
    }
    v14 = *(ptr_u *)&g_14abb6918;
    v15 = v13 & 0x1ffff;
    v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
    if ((~v16 & v14->f0x30_32) != 0 || (v16 & 0x7fe0000) != (v13 & 0xfffe0000)) {
        return 0;
    }
    v17 = (void *)v14->f0x0_64;
    if (v17 == NULL) {
        return 0;
    }
    v18 = v17 + v15 * v14->f0x8_32;
    v19 = *(uint8_t *)(v18 + 48);
    v20 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v19 << 3));
    v21 = (uint32_t)(((uint64_t)v18 - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
    v22 = a2->f0x4_32;
    v23 = (((uint32_t)v19 & 0x1f) << 17) | v21 | ((*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) << 5) & 0xffc00000);
    if (v22 != a2->f0x0_32) {
        v24 = v22;
        v25 = (void *)a2->f0x8_64;
    } else {
        v26 = (v22 > 1 ? v22 >> 1 : 1) + v22;
        v25 = (void *)sub_144d9c140(4, (uint64_t)v26 << 2);
        v27 = a2->f0x4_32;
        if (v27 != 0) {
            memcpy(v25, a2->f0x8_64, (uint64_t)v27 << 2);
        }
        v28 = a2->f0x8_64;
        if (v28 != 0) {
            sub_144d9c130(v28);
        }
        a2->f0x8_64 = (uint64_t)v25;
        a2->f0x0_32 = v26;
        v24 = a2->f0x4_32;
    }
    v29 = (uint32_t)v24;
    a2->f0x4_32 = v24 + 1;
    *(uint32_u *)(v25 + (v29 << 2)) = v23;
    return 1;
}
