#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1429847b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140396330.h"
#include "americas/src/sub_story/game/stats/stats_1405e6810.h"
#include "americas/src/sub_story/game/camera/camera_14264a7f0.h"
#include "americas/src/sub_story/game/peds/peds_144e40400.h"
#include "americas/src/sub_story/game/renderer/renderer_145037ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456f7c30.h"

void *sub_1429847b0(void *a1, void *a2, void *a3, void *a4)
{
    uint8_t v1, v17, v18, v21, v24, v25, v28;
    void *v2, *v8, *v12, *v16;
    uint64_t v3, v5, v10, v15, v20, v22, v23, v27, v29, v30;
    uint32_t v4, v6, v9, v11, v19, v26, v32;
    bool v7;
    struct s_1429847b0_35 *v13;
    struct s_1429847b0_34 *v14;
    struct s_1429847b0_36 *v31;
    uint8_t local_68[40];

    v1 = 1;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2145) != 0) {
        v2 = NULL;
    } else {
        v3 = sub_145037ab0();
        v4 = *(uint32_u *)&g_147bbcc98;
        if (v4 != (uint32_t)v3 + 1) {
            v5 = v4;
            for (;;) {
                if ((int32_t)v5 > 0) goto continue_142984817;
                v6 = atomic_cas32((uint64_t)&g_147bbcc98, (uint32_t)v5, (uint32_t)(v5 - 1));
                v7 = (uint32_t)v5 == v6;
                if (v7) break;
            continue_142984817:
                pause();
                v5 = *(uint32_u *)&g_147bbcc98;
            }
            v1 = 0;
            v2 = (void *)&g_147bbcc98;
        } else {
            v2 = NULL;
        }
    }
    v8 = *(ptr_u *)&g_147bbcc60;
    v9 = *(uint32_u *)&g_147bbcc58;
    *(ptr_u *)local_68 = v8;
    *(uint32_u *)&local_68[8] = v9;
    if (v9 == 0) {
        v10 = 0;
        v11 = 0;
        v12 = a2;
    } else {
        v12 = v8;
        v10 = 0;
        for (;;) {
            *(uint64_u *)&local_68[16] = 0x1ffff;
            *(uint128_u *)&local_68[24] = 0;
            if ((((uint128_t)*(uint64_u *)(v12 + 16) ^ (uint128_t)*(uint64_u *)&local_68[32]) | (*(uint128_u *)v12 ^ *(uint128_u *)&local_68[16])) != 0) break;
            v10 = v10 + 1;
            v12 = v12 + 32;
            if (v9 == v10) {
                v10 = v9;
                v11 = v9;
                goto L_b15;
            }
        }
        v11 = v9;
    }
L_b15:
    *(uint32_u *)&local_68[12] = v10;
    if (v11 == (uint32_t)v10) {
        v13 = NULL;
    } else {
        v14 = v8 + ((uint64_t)(uint32_t)v10 << 5);
        if (a4 == NULL) {
            v15 = (uint64_t)v9 << 5;
            v16 = v8 + v15;
            for (;;) {
                v13 = (struct s_1429847b0_35 *)v14->f0x18_64;
                v17 = 1;
                if (a1 == NULL) {
                    v18 = 1;
                } else {
                    v19 = *(uint32_u *)a1;
                    v18 = v19 == v13->f0x0_32;
                }
                if (a2 != NULL) {
                    v20 = *(uint64_u *)a2;
                    v17 = v20 == v13->f0x8_64;
                }
                if (a3 == NULL) {
                    v21 = 1;
                } else {
                    v22 = *(uint64_u *)a3;
                    v21 = v22 == v13->f0x10_64;
                }
                if ((v18 & v17) == 1 && v21 != 0) break;
                ((struct s_1456f7c30_0 * (*)(FD_ANYARGS))sub_1456f7c30)(local_68,   &v15);
                v14 = (struct s_1429847b0_34 *)(((uint64_t)*(uint32_u *)&local_68[12] << 5) + *(uint64_u *)local_68);
                if (v14 == v16) {
                    v13 = NULL;
                    break;
                }
                v12 = (void *)__clobbered_rdx;
            }
        } else {
            v23 = v9;
            for (;;) {
                v13 = (struct s_1429847b0_35 *)v14->f0x18_64;
                v24 = 1;
                if (a1 == NULL) {
                    v25 = 1;
                } else {
                    v26 = *(uint32_u *)a1;
                    v25 = v26 == v13->f0x0_32;
                }
                if (a2 != NULL) {
                    v27 = *(uint64_u *)a2;
                    v24 = v27 == v13->f0x8_64;
                }
                if (a3 == NULL) {
                    v28 = 1;
                } else {
                    v29 = *(uint64_u *)a3;
                    v28 = v29 == v13->f0x10_64;
                }
                if ((v25 & v24) != 1 || v28 == 0) goto continue_b30;
                v30 = sub_144e40400(v13->f0x18_32);
                if (v30 == 0) goto continue_b30;
                v31 = *(ptr_u *)v30;
                if (v31 != NULL && v31->f0x230_32 == *(uint32_u *)a4) break;
            continue_b30:
                sub_1456f7c30(local_68);
                v14 = (struct s_1429847b0_34 *)(((uint64_t)*(uint32_u *)&local_68[12] << 5) + *(uint64_u *)local_68);
                v23 = ((uint64_t)*(uint32_u *)&g_147bbcc58 << 5) + *(uint64_u *)&g_147bbcc60;
                if ((uint64_t)v14 == v23) {
                    v13 = NULL;
                    break;
                }
                v12 = (void *)__clobbered_rdx;
            }
        }
    }
    if (v1 == 0) {
        v32 = atomic_add32((uint64_t)v2, 1);
    }
    return (void *)v13;
}
