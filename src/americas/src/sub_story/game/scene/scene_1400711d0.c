#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1400711d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140058470.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_144e40400.h"
#include "americas/src/sub_story/game/task/ai_144ed2180.h"
#include "americas/src/sub_story/game/renderer/renderer_145037ab0.h"

void sub_1400711d0(struct s_1400711d0_0 *a1, uint8_t a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1400711d0_32 *v3;
    struct s_1400711d0_33 *v6;

    v1 = a1->f0x4_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5 && v3->f0x0_64 != 0) {
                    a1->f0x4_32 = 0x1ffff;
                }
            }
        }
    }
    v6 = (struct s_1400711d0_33 *)sub_144e40400(a1->f0x0_32);
    if (v6 != NULL) {
        sub_1400712b0(v6->f0x42b_8, v6->f0xa60_64);
        sub_140071290(v6, 0, 0x1ffff);
        v6->f0x3bc_8 = v6->f0x3bc_8 & 0xdf;
    }
    if (__builtin_expect(!!(a2 != 0), 0)) {
        sub_1400712d0(a1); return;
    }
    return;
}

void sub_140071290(struct s_140071290_0 *a1, uint64_t a2, uint32_t a3)
{
    a1->f0xa68_64 = a2;
    a1->f0xa70_32 = a3;
    sub_144ed2180(a1); return;
}

void sub_1400712b0(uint8_t a1, void *a2)
{
    if (__builtin_expect(!!((a1 & 1) != 0 && a2 != NULL), 1)) {
        VCALL(a2, 0)(a2, a2); return;
    }
    return;
}

void sub_1400712d0(struct s_1400712d0_0 *a1)
{
    uint8_t v1, v17, v20;
    uint64_t v2, v13, v14, v24, v25, v29, v30, v38, v40, v42;
    uint32_t v3, v4, v6, v7, v8, v9, v10, v11, v12, v16, v19, v22, v23, v26, v27, v28, v31, v32, v33,
        v35, v36, v37, v39, v41;
    void *v5, *v15, *v18, *v21;
    struct s_1400712d0_34 *v34;
    bool v43;

    v1 = 1;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2144) == 0), 0)) {
        v2 = sub_145037ab0();
        v3 = *(uint32_u *)&g_1487598bc;
        v4 = (uint32_t)v2 + 1;
        if (v3 == v4) {
            v5 = NULL;
        } else {
            v6 = v3;
            for (;;) {
                if (v6 == 0) {
                    v7 = atomic_cas32((uint64_t)&g_1487598bc, 0, v4);
                    if (-v7 == 0) {
                        v1 = 0;
                        v5 = (void *)&g_1487598bc;
                        break;
                    }
                }
                pause();
                v6 = *(uint32_u *)&g_1487598bc;
            }
        }
    } else {
        v5 = NULL;
    }
    v8 = *(uint32_u *)&g_1487598c0;
    if (v8 != 0) {
        v9 = a1->f0x0_32;
        if (v9 != 0) {
            v10 = v8 - 1;
            v11 = ((v9 >> 16) ^ v9) * 0x85ebca6b;
            v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
            v13 = *(uint64_u *)&g_1487598c8;
            v14 = ((v12 >> 16) ^ v12) & v10;
            v15 = (void *)(v13 + (v14 << 4));
            v16 = *(uint32_u *)v15;
            v17 = v16 != 0;
            if (__builtin_expect(!!(((v16 == v9) | (v16 == 0)) == 0), 1)) {
                v18 = (void *)(v13 + 16);
                for (;;) {
                    v14 = (uint32_t)(((v14 << 4) + (uint64_t)v18 - v13) >> 4) & v10;
                    v15 = (void *)(v13 + (v14 << 4));
                    v19 = *(uint32_u *)v15;
                    v20 = v19 != 0;
                    v17 = v20;
                    if ((v20 & (v19 != v9)) == 0) break;
                }
            }
            if (v17 != 0) {
                v21 = (void *)(v13 + ((uint64_t)((uint32_t)(((uint64_t)v15 - v13 + 16) >> 4) & v10) << 4));
                v22 = *(uint32_u *)v21;
                if (v22 != 0) {
                    v23 = v22;
                    v24 = v8;
                    for (;;) {
                        v25 = (uint32_t)v24;
                        v26 = ((v23 >> 16) ^ v23) * 0x85ebca6b;
                        v27 = ((v26 >> 13) ^ v26) * 0xc2b2ae35;
                        v28 = v24 - 1;
                        v29 = ((uint64_t)(((v27 >> 16) ^ v27) & v28) << 4) + v13;
                        if ((uint64_t)v15 < v29) {
                            v30 = v25;
                        } else {
                            v30 = 0;
                        }
                        if ((uint64_t)v21 >= v29) {
                            v25 = 0;
                        }
                        if ((uint32_t)(((v30 << 4) + (uint64_t)v15 - v29) >> 4) < (uint32_t)(((v25 << 4) + (uint64_t)v21 - v29) >> 4)) {
                            *(uint128_u *)v15 = *(uint128_u *)v21;
                            v31 = *(uint32_u *)&g_1487598c0;
                            v13 = *(uint64_u *)&g_1487598c8;
                            v32 = v31 - 1;
                            v24 = v31;
                            v15 = v21;
                        } else {
                            v32 = v28;
                        }
                        v21 = (void *)(v13 + ((uint64_t)((uint32_t)(((uint64_t)v21 - v13 + 16) >> 4) & v32) << 4));
                        v33 = *(uint32_u *)v21;
                        if (v33 == 0) break;
                        v23 = v33;
                    }
                }
                *(uint32_u *)v15 = 0;
                *(uint32_u *)&g_1487598c4 = *(uint32_u *)&g_1487598c4 - 1;
            }
        }
    }
    if (v1 == 0) {
        *(uint32_u *)v5 = 0;
    }
    a1->f0x8_64 = 10;
    v34 = *(ptr_u *)&g_147bba930;
    v35 = ((uint64_t)a1 - v34->f0x0_64) / v34->f0x8_32;
    v36 = (*(uint32_u *)(v34->f0x28_64 + ((uint64_t)v35 << 2)) & 0xfffe0000) | v35;
    v37 = v36 < 0xfffe0000 ? v36 + 0x20000 : (v35 & 0x1ffff) | 0x20000;
    v38 = v34->f0x20_64;
    v39 = atomic_add32((uint64_t)&v34->f0x10_32, 0xffffffff);
    v40 = v37 & 0x1ffff;
    v41 = v37 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v34->f0x28_64 + (v40 << 2)) = ((uint32_t)v38 & 0x1ffff) | v41;
        v42 = atomic_cas64((uint64_t)&v34->f0x20_64, v38, ((v38 & 0xffffffff00000000) | v40) + 0x100000000);
        v43 = v38 == v42;
        if (v38 != v42) {
            v38 = v43 ? v38 : v42;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v34->f0x18_64 != 0), 0)) {
        sub_140189080(v34, a1); return;
    }
    return;
}
