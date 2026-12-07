#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14321b1f0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/task/ai_14055d480.h"
#include "americas/src/sub_story/game/camera/camera_143211990.h"
#include "americas/src/sub_story/game/camera/camera_14321be40.h"
#include "americas/src/sub_story/game/network/network_1441f92a0.h"
#include "americas/src/sub_story/game/weapons/weapons_1442192d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_14507f990.h"

uint64_t sub_14321b1f0(void *a1)
{
    struct s_14321b1f0_32 *v1;
    uint64_t v2, v4, v5, v13, v14, v17, v21;
    struct s_14321b1f0_33 *v3;
    uint32_t v6, v7, v8, v9, v10, v11, v16, v19, v20;
    struct s_14321b1f0_34 *v12;
    struct s_14321b1f0_35 *v15;
    void *v18;
    uint32_t local_84;
    uint64_t local_80;
    uint8_t local_78[49];

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14321b1f0_33 *)v1->f0x0_64;
    local_80 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_80 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_80 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_14321b1f0_33 *)local_80;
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
    if (v8 == 0) {
        return (uint64_t)v1;
    }
    v9 = v1->f0x20_32;
    v1 = (struct s_14321b1f0_32 *)sub_14421d980(sub_14507f990(), &local_84, v6);
    v10 = local_84;
    if (v10 == 0) {
        return (uint64_t)v1;
    }
    sub_1441f9450(v6, v7, v8, v9);
    v11 = v3->f0x18_32;
    if (v11 != 0) {
        v12 = *(ptr_u *)(v3->f0x10_64 + ((uint64_t)(v10 % v11) << 3));
        for (; v12 != NULL; v12 = v12->f0x40_64) {
            if (v10 == v12->f0x0_32) goto L_b16;
        }
    }
    *(uint64_u *)&local_78[40] = 0;
    *(uint8_t *)&local_78[48] = 0;
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    sub_14321be40((void *)v3 + 16, &local_84, local_78);
    v13 = *(uint64_u *)&local_78[24];
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    v14 = *(uint64_u *)&local_78[8];
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
L_b16:
    v15 = (struct s_14321b1f0_35 *)sub_143212050((void *)v3 + 16, &local_84);
    v16 = v15->f0x14_32;
    if (v16 != v15->f0x10_32) {
        v17 = v16;
        v18 = (void *)v15->f0x18_64;
    } else {
        v19 = (v16 > 1 ? v16 >> 1 : 1) + v16;
        v18 = (void *)sub_144d9c140(4, (uint64_t)v19 << 3);
        v20 = v15->f0x14_32;
        if (v20 != 0) {
            memcpy(v18, v15->f0x18_64, (uint64_t)v20 << 3);
        }
        v21 = v15->f0x18_64;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
        v15->f0x18_64 = (uint64_t)v18;
        v15->f0x10_32 = v19;
        v17 = v15->f0x14_32;
    }
    v1 = (struct s_14321b1f0_32 *)(uint64_t)(uint32_t)v17;
    v15->f0x14_32 = v17 + 1;
    *(uint32_u *)(v18 + ((uint64_t)v1 << 3)) = v7;
    *(uint32_u *)(v18 + ((uint64_t)v1 << 3) + 4) = v8;
    return (uint64_t)v1;
}
