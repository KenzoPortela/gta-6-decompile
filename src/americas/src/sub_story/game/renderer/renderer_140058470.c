#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140058470.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_145037ab0.h"

void *sub_140058470(uint32_t a1)
{
    struct s_140058470_33 *v1;
    uint64_t v2, v4, v5, v6, v9, v15, v24, v26, v32;
    void *v3, *v10, *v14, *v27;
    bool v7, v11;
    uint32_t v8, v16, v17, v18, v19, v20, v21, v22, v23, v25, v28, v29, v30, v31, v33;
    uint8_t v12;
    struct s_140058470_34 *v13;

    v1 = *(ptr_u *)&g_147bba930;
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) {
            v3 = NULL;
            break;
        }
        v4 = (uint64_t)(uint32_t)v2 << 2;
        v5 = (*(uint32_u *)(v1->f0x28_64 + v4) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v5);
        v7 = v2 == v6;
        if (v2 == v6) {
            v8 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v9 = v1->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v1->f0x30_32;
            v10 = (void *)v1->f0x0_64;
            v3 = v10 + v1->f0x8_32 * (uint32_t)v2;
            v11 = v10 == NULL;
            if (v11 || v1->f0x18_64 == 0) {
                if (v11) break;
            } else {
                sub_14004c030(v1, v3);
            }
            v12 = 1;
            *(v256_u *)v3 = v256(0, 0, 0, 0);
            *(uint32_u *)(v3 + 64) = 0;
            *(v256_u *)(v3 + 32) = v256(0, 0, 0, 0);
            *(uint64_u *)(v3 + 4) = 0xa0001ffff;
            v13 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            *(uint32_u *)(v3 + 63) = 0;
            *(uint64_u *)(v3 + 56) = 0;
            if (v13->f0x860_8 != 0) {
                v14 = NULL;
            } else {
                v15 = sub_145037ab0();
                v16 = *(uint32_u *)&g_1487598bc;
                v17 = (uint32_t)v15 + 1;
                if (v16 != v17) {
                    v18 = v16;
                    for (;;) {
                        if (v18 == 0) {
                            v19 = atomic_cas32((uint64_t)&g_1487598bc, 0, v17);
                            if (-v19 == 0) {
                                v12 = 0;
                                v14 = (void *)&g_1487598bc;
                                break;
                            }
                        }
                        pause();
                        v18 = *(uint32_u *)&g_1487598bc;
                    }
                } else {
                    v14 = NULL;
                }
            }
            v20 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
            v21 = ((v20 >> 13) ^ v20) * 0xc2b2ae35;
            v22 = (v21 >> 16) ^ v21;
            for (;;) {
                v23 = *(uint32_u *)&g_1487598c0;
                if (v23 == 0) goto continue_b26;
                v24 = *(uint64_u *)&g_1487598c8;
                v25 = v23 - 1;
                v26 = v22 & v25;
                v27 = (void *)(v24 + (v26 << 4));
                v28 = *(uint32_u *)v27;
                v29 = v28;
                while (v29 != a1) {
                    if (v29 != 0) goto continue_140058622;
                    v30 = *(uint32_u *)&g_1487598c4;
                    if (v30 == v23 * 75 / 100) goto continue_b26;
                    *(uint32_u *)v27 = a1;
                    *(uint32_u *)&g_1487598c4 = v30 + 1;
                    v31 = ((uint64_t)v27 - v24) >> 4;
                    for (;;) {
                        if (v23 == v31) {
                            v32 = v23;
                            break;
                        }
                        v32 = v31;
                        if (*(uint32_u *)(v24 + (v32 << 4)) != 0) break;
                        v31 = v31 + 1;
                    }
                    *(ptr_u *)(v24 + ((uint64_t)(uint32_t)v32 << 4) + 8) = v3;
                    goto break_140058608;
                continue_140058622:
                    v26 = (uint32_t)(((uint64_t)v27 - v24 + 16) >> 4) & v25;
                    v27 = (void *)(v24 + (v26 << 4));
                    v33 = *(uint32_u *)v27;
                    v29 = v33;
                }
                if (v23 == (uint32_t)v26) break;
                for (;;) {
                    if (*(uint32_u *)(v24 + ((uint64_t)(uint32_t)v26 << 4)) != 0) goto break_140058608;
                    if (v25 == (uint32_t)v26) goto break_140058608;
                    v26 = (uint32_t)(v26 + 1);
                }
            continue_b26:
                sub_1415e5ce0(v23 << 1);
            }
        break_140058608:
            if (v12 != 0) break;
            *(uint32_u *)v14 = 0;
            break;
        }
        v2 = v7 ? v2 : v6;
    }
    return v3;
}
