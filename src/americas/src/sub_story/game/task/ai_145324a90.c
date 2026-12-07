#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145324a90.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/control/control_1406fccb0.h"
#include "americas/src/sub_story/game/stats/stats_141ca7a30.h"
#include "americas/src/sub_story/game/stats/stats_141ca7dc0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_1456cc680.h"

void sub_145324a90(struct s_145324a90_0 *a1)
{
    uint32_t v1, v3, v4, v5, v6, v9, v12, v19, v20, v21, v23, v25;
    struct s_145324a90_32 *v2;
    uint64_t v7, v8, v14, v15, v17, v22, v24, v26;
    uint8_t v10, v13;
    void *v11;
    int32_t v16;
    struct s_145324a90_33 *v18;
    bool v27;

    v1 = a1->f0xc_32;
    if (v1 == 0x1ffff) {
        sub_1405e3530(a1); return;
    }
    v2 = *(ptr_u *)&g_1499fd2a0;
    sub_140004b40(&g_1499fd1a8);
    v3 = v2->f0x0_32;
    if (v3 == 0) {
        sub_144d9dab0(&g_1499fd1a8);
        sub_1405e3530(a1); return;
    }
    v4 = v3 - 1;
    v5 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = v2->f0x8_64;
    v8 = ((v6 >> 16) ^ v6) & v4;
    v9 = *(uint32_u *)(v7 + (v8 << 3));
    v10 = v9 != 0x1ffff;
    if (((v9 == v1) | (v9 == 0x1ffff)) == 0) {
        v11 = (void *)(v7 + 8);
        for (;;) {
            v8 = (uint32_t)(((uint64_t)v11 + (v8 << 3) - v7) >> 3) & v4;
            v12 = *(uint32_u *)(v7 + (v8 << 3));
            v13 = v12 != 0x1ffff;
            v10 = v13;
            if ((v13 & (v12 != v1)) == 0) break;
        }
    }
    if (v10 == 0) {
        sub_144d9dab0(&g_1499fd1a8);
        sub_1405e3530(a1); return;
    }
    v14 = v7 + (v8 << 3) + 4;
    v15 = v2->f0x28_64 + ((uint64_t)*(uint32_u *)v14 << 2);
    v16 = *(uint32_u *)v15;
    *(uint32_u *)v15 = v16 - 1;
    if (v16 >= 2) {
        sub_144d9dab0(&g_1499fd1a8);
        sub_1405e3530(a1); return;
    }
    v17 = sub_1456cc680(v2, *(uint32_u *)v14);
    if (v17 == 0) {
        sub_144d9dab0(&g_1499fd1a8);
        sub_1405e3530(a1); return;
    }
    v18 = *(ptr_u *)&g_1499fd018;
    v19 = (v17 - v18->f0x0_64) / v18->f0x8_32;
    v20 = (*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & 0xfffe0000) | v19;
    v21 = v20 < 0xfffe0000 ? v20 + 0x20000 : (v19 & 0x1ffff) | 0x20000;
    v22 = v18->f0x20_64;
    v23 = atomic_add32((uint64_t)&v18->f0x10_32, 0xffffffff);
    v24 = v21 & 0x1ffff;
    v25 = v21 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v18->f0x28_64 + (v24 << 2)) = ((uint32_t)v22 & 0x1ffff) | v25;
        v26 = atomic_cas64((uint64_t)&v18->f0x20_64, v22, ((v22 & 0xffffffff00000000) | v24) + 0x100000000);
        v27 = v22 == v26;
        if (v22 != v26) {
            v22 = v27 ? v22 : v26;
        } else {
            break;
        }
    }
    if (v18->f0x18_64 != 0) {
        sub_140189080(v18, v17);
    }
    sub_144d9dab0(&g_1499fd1a8);
    sub_1405e3530(a1); return;
}
