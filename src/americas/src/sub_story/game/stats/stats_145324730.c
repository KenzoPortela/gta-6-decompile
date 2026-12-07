#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145324730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/control/control_1406fccb0.h"
#include "americas/src/sub_story/game/task/ai_140d885d0.h"
#include "americas/src/sub_story/game/stats/stats_141ca7a30.h"
#include "americas/src/sub_story/game/stats/stats_141ca7dc0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_145324560.h"
#include "americas/src/sub_story/game/camera/camera_1456cc680.h"

void sub_145324730(struct s_145324730_0 *a1, void *a2)
{
    uint32_t v1, v2, v5, v6, v7, v8, v9, v12;
    uint64_t v3;
    struct s_145324730_32 *v4;
    bool v10;
    uint8_t v11;
    uint32_t local_20;
    uint32_t local_1c;

    *(uint32_u *)a2 = 0x1ffff;
    if (a1->f0x8_32 == 0x1ffff) {
        v1 = 0x1ffff;
    } else {
        v2 = a1->f0x4_32;
        if (v2 == 0x1ffff) {
            v3 = 0;
        } else {
            v4 = *(ptr_u *)&g_14abb6918;
            v5 = v2 & 0xfffe0000;
            v6 = v2 & 0x1ffff;
            v7 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v6 << 2));
            v8 = ~v7 & v4->f0x30_32;
            v9 = v7 & 0x7fe0000;
            v10 = v9 == v5;
            v11 = v8 == 0;
            if (v8 != 0 || v9 != v5) {
                if ((v11 & v10) == 1) {
                    v3 = v6 * v4->f0x8_32 + v4->f0x0_64;
                } else {
                    v3 = 0;
                }
            } else {
                v3 = v6 * v4->f0x8_32 + v4->f0x0_64;
            }
        }
        sub_144f930e0(&local_1c, v3);
        v12 = local_1c;
        *(uint32_u *)a2 = v12;
        v1 = v12;
    }
    local_20 = v1;
    sub_1453247e0(a1, &local_20);
    return;
}

void sub_1453247e0(struct s_1453247e0_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v5, v6, v9, v12, v19, v20, v21, v23, v25, v28, v29, v30, v31, v32, v35, v38;
    struct s_1453247e0_32 *v2;
    uint64_t v7, v8, v14, v15, v17, v22, v24, v26, v33, v34, v40;
    uint8_t v10, v13, v36, v39;
    void *v11, *v37;
    int32_t v16;
    struct s_1453247e0_33 *v18;
    bool v27;

    v1 = a1->f0xc_32;
    if (v1 == *(uint32_u *)a2) {
        return;
    }
    v2 = *(ptr_u *)&g_1499fd2a0;
    if (v1 != 0x1ffff) {
        sub_140004b40(&g_1499fd1a8);
        v3 = v2->f0x0_32;
        if (v3 != 0) {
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
            if (v10 != 0) {
                v14 = v7 + (v8 << 3) + 4;
                v15 = v2->f0x28_64 + ((uint64_t)*(uint32_u *)v14 << 2);
                v16 = *(uint32_u *)v15;
                *(uint32_u *)v15 = v16 - 1;
                if (v16 < 2) {
                    v17 = sub_1456cc680(v2, *(uint32_u *)v14);
                    if (v17 != 0) {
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
                    }
                }
            }
        }
        sub_144d9dab0(&g_1499fd1a8);
        v2 = *(ptr_u *)&g_1499fd2a0;
    }
    a1->f0xc_32 = 0x1ffff;
    v28 = *(uint32_u *)a2;
    if (v28 == 0x1ffff) {
        return;
    }
    sub_140004b40(&g_1499fd1a8);
    v29 = v2->f0x0_32;
    if (v29 == 0) {
        sub_144d9dab0(&g_1499fd1a8); return;
    }
    v30 = v29 - 1;
    v31 = ((v28 >> 16) ^ v28) * 0x85ebca6b;
    v32 = ((v31 >> 13) ^ v31) * 0xc2b2ae35;
    v33 = v2->f0x8_64;
    v34 = ((v32 >> 16) ^ v32) & v30;
    v35 = *(uint32_u *)(v33 + (v34 << 3));
    v36 = v35 != 0x1ffff;
    if (((v35 == v28) | (v35 == 0x1ffff)) == 0) {
        v37 = (void *)(v33 + 8);
        for (;;) {
            v34 = (uint32_t)(((uint64_t)v37 + (v34 << 3) - v33) >> 3) & v30;
            v38 = *(uint32_u *)(v33 + (v34 << 3));
            v39 = v38 != 0x1ffff;
            v36 = v39;
            if ((v39 & (v38 != v28)) == 0) break;
        }
    }
    if (v36 != 0) {
        v40 = v2->f0x28_64 + ((uint64_t)*(uint32_u *)(v33 + (v34 << 3) + 4) << 2);
        *(uint32_u *)v40 = *(uint32_u *)v40 + 1;
        sub_144d9dab0(&g_1499fd1a8);
        a1->f0xc_32 = *(uint32_u *)a2;
        return;
    }
    sub_144d9dab0(&g_1499fd1a8); return;
}
