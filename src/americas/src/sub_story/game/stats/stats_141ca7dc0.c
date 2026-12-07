#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141ca7dc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_1400f2a60.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_140d885d0.h"
#include "americas/src/sub_story/game/stats/stats_141ca7a30.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_145324560.h"
#include "americas/src/sub_story/game/stats/stats_145324730.h"
#include "americas/src/sub_story/game/stats/stats_145dedb50.h"

int8_t sub_141ca7dc0(struct s_145324730_0 *a1, struct s_141ca7dc0_1 *a2)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v11, v14, v19, v20, v21, v23, v25;
    struct s_141ca7dc0_32 *v2;
    uint64_t v9, v10, v16, v22, v24, v26;
    uint8_t v12, v15;
    void *v13;
    struct s_141ca7dc0_33 *v17;
    struct s_141ca7dc0_34 *v18;
    bool v27;
    uint32_t local_40;
    uint32_t local_3c;

    sub_145324730(a1, &local_40);
    if (a2 == NULL) {
        return 0;
    }
    v1 = local_40;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1499fd2a0;
    sub_140004b40(&g_1499fd1a8);
    v3 = a2->f0x30_32;
    if (v3 == v1) {
        v4 = v1;
    } else {
        if (v3 != 0x1ffff) {
            sub_144d9dab0(&g_1499fd1a8);
            return 0;
        }
        a2->f0x30_32 = v1;
        v5 = v2->f0x0_32;
        if (v5 == 0) {
            sub_145dedb50(v2, a2);
            v4 = v1;
        } else {
            v6 = v5 - 1;
            v7 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            v9 = v2->f0x8_64;
            v10 = ((v8 >> 16) ^ v8) & v6;
            v11 = *(uint32_u *)(v9 + (v10 << 3));
            v12 = v11 != 0x1ffff;
            if (((v11 == v1) | (v11 == 0x1ffff)) == 0) {
                v13 = (void *)(v9 + 8);
                do {
                    v10 = (uint32_t)(((uint64_t)v13 + (v10 << 3) - v9) >> 3) & v6;
                    v14 = *(uint32_u *)(v9 + (v10 << 3));
                    v15 = v14 != 0x1ffff;
                    v12 = v15;
                } while ((v15 & (v14 != v1)) != 0);
            }
            if (v12 == 0) {
                sub_145dedb50(v2, a2);
                v4 = v1;
            } else {
                v16 = (uint64_t)*(uint32_u *)(v9 + (v10 << 3) + 4) << 3;
                v17 = *(ptr_u *)(v2->f0x18_64 + v16);
                if (v17 != NULL) {
                    v17->f0x30_32 = 0x1ffff;
                    v18 = *(ptr_u *)&g_1499fd018;
                    v19 = ((uint64_t)v17 - v18->f0x0_64) / v18->f0x8_32;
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
                *(ptr_u *)(v2->f0x18_64 + v16) = a2;
                v4 = local_40;
            }
        }
    }
    sub_144d9dab0(&g_1499fd1a8);
    local_3c = v4;
    sub_1453247e0(a1, &local_3c);
    return 1;
}
