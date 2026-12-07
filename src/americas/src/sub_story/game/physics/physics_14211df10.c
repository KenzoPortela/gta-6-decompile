#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14211df10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f84c0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/stats/stats_140f94dd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14211df10(struct s_14211df10_0 *a1)
{
    uint16_t v1, v22;
    uint64_t v2, v3, v7, v9, v15, v17, v19, v24, v25;
    void *v4, *v6, *v8, *v23, *v26, *v27, *v29;
    uint32_t v5, v12, v13, v14, v16, v18, v21, v28, v30, v31;
    struct s_1400f84c0_0 *v10;
    struct s_14211df10_32 *v11;
    bool v20;

    v1 = a1->f0x18_16;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = a1->f0x10_64 + (v2 << 3);
            v4 = *(ptr_u *)v3;
            if (v4 != NULL) {
                VCALL(v4, 2)(v4);
                *(uint64_u *)v3 = 0;
            }
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    v5 = a1->f0x0_32;
    v6 = (void *)a1->f0x8_64;
    if (v5 == 0) {
        v7 = 0;
    } else {
        v8 = v6;
        v7 = 0;
        while (*(uint32_u *)v8 == 0) {
            v7 = v7 + 1;
            if (v5 == v7) goto L_b25;
            v8 = v8 + 16;
        }
    }
    if ((uint32_t)v7 != v5) {
        v9 = (uint32_t)v7;
        do {
            v10 = *(ptr_u *)(v6 + (v9 << 4) + 8);
            if (v10 != NULL) {
                sub_1400f84c0(v10);
                v11 = *(ptr_u *)&g_149e57528;
                v12 = ((uint64_t)v10 - v11->f0x0_64) / v11->f0x8_32;
                v13 = ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0x7f000000) | v12) + 0x1000000;
                v14 = (v13 & 0x7f000000) != 0 ? v13 : (v12 & 0xffffff) | 0x1000000;
                v15 = v11->f0x20_64;
                v16 = atomic_add32((uint64_t)&v11->f0x10_32, 0xffffffff);
                v17 = v14 & 0xffffff;
                v18 = v14 & 0x7f000000;
                for (;;) {
                    *(uint32_u *)(v11->f0x28_64 + (v17 << 2)) = ((uint32_t)v15 & 0xffffff) | v18;
                    v19 = atomic_cas64((uint64_t)&v11->f0x20_64, v15, ((v15 & 0xffffffff00000000) | v17) + 0x100000000);
                    v20 = v15 == v19;
                    if (v15 != v19) {
                        v15 = v20 ? v15 : v19;
                    } else {
                        break;
                    }
                }
                if (v11->f0x18_64 != 0) {
                    sub_140189080(v11, v10);
                }
            }
            if ((uint32_t)v7 == v5) {
                v9 = v5;
                v21 = v5;
                goto continue_b21;
            }
            v21 = (uint32_t)v7 + 1;
            for (;;) {
                if (v21 >= v5) {
                    if (v21 == v5) {
                        v9 = v5;
                        v21 = v5;
                        break;
                    }
                } else {
                    v9 = v21;
                    if (*(uint32_u *)(v6 + (v9 << 4)) != 0) break;
                }
                v21 = v21 + 1;
            }
        continue_b21:
            v7 = v21;
        } while ((v9 << 4) + (uint64_t)v6 != ((uint64_t)a1->f0x0_32 << 4) + a1->f0x8_64);
    }
L_b25:
    v22 = a1->f0x1a_16;
    if (v22 != 0) {
        v23 = (void *)a1->f0x10_64;
        v24 = (uint32_t)v22 << 3;
        v25 = 0;
        do {
            v26 = *(ptr_u *)(v23 + v25);
            if (v26 != NULL) {
                VCALL(v26, 2)(v26);
            }
            v25 = v25 + 8;
        } while (v24 != v25);
        if (v23 != NULL) {
            sub_144d9c130(v23);
        }
    }
    v27 = (void *)a1->f0x8_64;
    v28 = a1->f0x4_32;
    v29 = v27;
    v30 = v28;
    while (v30 != 0) {
        if (*(uint32_u *)v29 != 0) {
            *(uint32_u *)v29 = 0;
            v31 = a1->f0x4_32 - 1;
            a1->f0x4_32 = v31;
            v30 = v31;
        }
        v29 = v29 + 16;
    }
    if (v27 != NULL) {
        sub_144d9c130(v27);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
