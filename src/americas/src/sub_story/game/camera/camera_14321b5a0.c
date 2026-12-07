#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14321b5a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/task/ai_14055d480.h"
#include "americas/src/sub_story/game/camera/camera_143211990.h"
#include "americas/src/sub_story/game/camera/camera_14321be40.h"
#include "americas/src/sub_story/game/network/network_1441f95a0.h"
#include "americas/src/sub_story/game/weapons/weapons_1442192d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_14507f990.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"

void sub_14321b5a0(void *a1)
{
    struct s_14321b5a0_32 *v1;
    uint64_t v2, v4, v5, v6, v8, v13, v14;
    struct s_14321b5a0_33 *v3;
    uint32_t v7, v10, v11;
    struct s_1450bc1b0_1 *v9;
    struct s_14321b5a0_34 *v12;
    uint32_t local_64;
    uint64_t local_60;
    uint8_t local_58[49];

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14321b5a0_33 *)v1->f0x0_64;
    local_60 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_60 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_60 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_14321b5a0_33 *)local_60;
        }
    }
    v6 = v1->f0x18_64;
    v7 = v1->f0x8_32;
    v8 = v1->f0x10_64;
    *(uint64_u *)local_58 = v8;
    *(uint64_u *)&local_58[8] = v6;
    if (v8 == 0) {
        return;
    }
    v9 = (struct s_1450bc1b0_1 *)sub_140350170(local_58);
    if (v7 == 0 || v9 == NULL) {
        return;
    }
    sub_14421d980(sub_14507f990(), &local_64, v7);
    v10 = local_64;
    if (v10 == 0) {
        return;
    }
    sub_1441f95a0(v7, v9);
    v11 = v3->f0x18_32;
    if (v11 != 0) {
        v12 = *(ptr_u *)(v3->f0x10_64 + ((uint64_t)(v10 % v11) << 3));
        for (; v12 != NULL; v12 = v12->f0x40_64) {
            if (v10 == v12->f0x0_32) goto L_b16;
        }
    }
    *(uint64_u *)&local_58[40] = 0;
    *(uint8_t *)&local_58[48] = 0;
    *(v256_u *)local_58 = v256(0, 0, 0, 0);
    sub_14321be40((void *)v3 + 16, &local_64, local_58);
    v13 = *(uint64_u *)&local_58[24];
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    v14 = *(uint64_u *)&local_58[8];
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
L_b16:
    sub_1450bc1b0(sub_143212050((void *)v3 + 16, &local_64) + 32, v9);
    return;
}
