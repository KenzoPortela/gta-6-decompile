#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14321ae60.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/task/ai_14055d480.h"
#include "americas/src/sub_story/game/camera/camera_143211990.h"
#include "americas/src/sub_story/game/camera/camera_14321be40.h"
#include "americas/src/sub_story/game/network/network_1441f92a0.h"
#include "americas/src/sub_story/game/weapons/weapons_1442192d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_14507f990.h"

uint64_t sub_14321ae60(void *a1)
{
    struct s_14321ae60_32 *v1;
    uint64_t v2, v4, v5, v12, v13, v16, v20;
    struct s_14321ae60_33 *v3;
    uint32_t v6, v7, v9, v10, v15, v18, v19;
    int32_t v8;
    struct s_14321ae60_34 *v11;
    struct s_14321ae60_35 *v14;
    void *v17;
    uint32_t local_74;
    uint64_t local_70;
    uint8_t local_68[49];

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14321ae60_33 *)v1->f0x0_64;
    local_70 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_70 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_70 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_14321ae60_33 *)local_70;
        }
    }
    v6 = v1->f0x8_32;
    if (v6 == 0) {
        return (uint64_t)v1;
    }
    v7 = v1->f0x10_32;
    if (v7 == 0) {
        return (uint64_t)v1;
    }
    v8 = v1->f0x18_32;
    if (v8 < 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14321ae60_32 *)sub_14421d980(sub_14507f990(), &local_74, v6);
    v9 = local_74;
    if (v9 == 0) {
        return (uint64_t)v1;
    }
    sub_1441f92a0(v6, v7, (uint32_t)v8);
    v10 = v3->f0x18_32;
    if (v10 != 0) {
        v11 = *(ptr_u *)(v3->f0x10_64 + ((uint64_t)(v9 % v10) << 3));
        for (; v11 != NULL; v11 = v11->f0x40_64) {
            if (v9 == v11->f0x0_32) goto L_b16;
        }
    }
    *(uint64_u *)&local_68[40] = 0;
    *(uint8_t *)&local_68[48] = 0;
    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    sub_14321be40((void *)v3 + 16, &local_74, local_68);
    v12 = *(uint64_u *)&local_68[24];
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    v13 = *(uint64_u *)&local_68[8];
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
L_b16:
    v14 = (struct s_14321ae60_35 *)sub_143212050((void *)v3 + 16, &local_74);
    v15 = v14->f0x4_32;
    if (v15 != v14->f0x0_32) {
        v16 = v15;
        v17 = (void *)v14->f0x8_64;
    } else {
        v18 = (v15 > 1 ? v15 >> 1 : 1) + v15;
        v17 = (void *)sub_144d9c140(4, (uint64_t)v18 << 3);
        v19 = v14->f0x4_32;
        if (v19 != 0) {
            memcpy(v17, v14->f0x8_64, (uint64_t)v19 << 3);
        }
        v20 = v14->f0x8_64;
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
        v14->f0x8_64 = (uint64_t)v17;
        v14->f0x0_32 = v18;
        v16 = v14->f0x4_32;
    }
    v1 = (struct s_14321ae60_32 *)(uint64_t)(uint32_t)v16;
    v14->f0x4_32 = v16 + 1;
    *(uint32_u *)(v17 + ((uint64_t)v1 << 3)) = v7;
    *(uint32_u *)(v17 + ((uint64_t)v1 << 3) + 4) = v8;
    return (uint64_t)v1;
}
