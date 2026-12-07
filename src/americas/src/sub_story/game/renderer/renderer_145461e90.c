#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145461e90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14011ca30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a96700.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a96750.h"
#include "americas/src/sub_story/game/task/ai_140fdeed0.h"
#include "americas/src/sub_story/game/animation/animation_141db4810.h"
#include "americas/src/sub_story/game/peds/peds_1456eb5f0.h"

int32_t sub_145461e90(struct s_145461e90_0 *a1, uint8_t a2, uint8_t a3)
{
    uint8_t v1, v2, v13, v27;
    struct s_145461e90_33 *v3, *v4;
    uint64_t v5, v12, v18, v26, v32;
    uint32_t v6, v8, v9, v10, v15, v16, v17, v20, v22, v23, v24, v29, v30, v31;
    bool v7, v11, v21, v25;
    struct s_145461e90_35 *v14;
    void *v19, *v33;
    struct s_145461e90_34 *v28;
    uint32_t local_34;

    v1 = a1->f0x30_8;
    if (v1 != 4 && v1 != 2) {
        v2 = 0;
        v3 = NULL;
    } else {
        v4 = (struct s_145461e90_33 *)sub_140a96700(*(uint64_u *)(a1->f0x20_64 + 96));
        if (v4 != NULL) {
            v3 = v4->f0xe_8 == 0 ? v4 : NULL;
        } else {
            v3 = NULL;
        }
        v2 = v3 != NULL;
    }
    v5 = sub_140a96750(a1, 0, v2, 0, a3);
    if (v2 != 0 || a3 != 0) {
        if ((uint8_t)v5 == 0) {
            return 0;
        }
        if (a2 == 0) {
            return sub_140fdf000(a1, v3);
        }
        v6 = atomic_cas32((uint64_t)&g_149247e4c, 0, 1);
        v7 = v6 == 0;
        if ((uint32_t)(v7 ? 0 : (uint64_t)v6) == 1) {
            v8 = 8;
            do {
                local_34 = 0;
                v9 = 0;
                for (;;) {
                    if (v9 >= v8) break;
                    v9 = v9 + 1;
                    local_34 = v9;
                }
                v10 = atomic_cas32((uint64_t)&g_149247e4c, 0, 1);
                v11 = v10 == 0;
                v8 = shl32(v8, (uint8_t)(v8 < 1024));
            } while ((uint32_t)(v11 ? 0 : (uint64_t)v10) == 1);
            if (a1 == NULL) {
                v12 = 0x1ffff;
                goto L_b27;
            }
        }
        v13 = a1->f0x30_8;
        v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3));
        v15 = (uint32_t)(((uint64_t)a1 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
        v12 = (((uint32_t)v13 & 0x1f) << 17) | v15 | ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000);
    L_b27:
        v16 = *(uint32_u *)&g_149247e0c;
        if (v16 == *(uint32_u *)&g_149247e08) {
            v17 = v16 >> 1;
            ((void (*)(FD_ANYARGS))sub_1456eb5f0)((v16 > 1 ? v17 : 1) + v16, (uint8_t)v17);
            v18 = *(uint32_u *)&g_149247e0c;
        } else {
            v18 = v16;
        }
        v19 = *(ptr_u *)&g_149247e10;
        *(uint32_u *)&g_149247e0c = v18 + 1;
        *(uint64_u *)(v19 + ((uint64_t)(uint32_t)v18 << 3)) = ((uint64_t)v2 << 32) | ((uint64_t)a3 << 40) | v12;
    } else {
        if ((uint8_t)v5 == 0) {
            return 0;
        }
        if (a2 == 0) {
            return sub_140fdf000(a1, v3);
        }
        v20 = atomic_cas32((uint64_t)&g_149247e4c, 0, 1);
        v21 = v20 == 0;
        if ((uint32_t)(v21 ? 0 : (uint64_t)v20) == 1) {
            v22 = 8;
            do {
                local_34 = 0;
                v23 = 0;
                for (;;) {
                    if (v23 >= v22) break;
                    v23 = v23 + 1;
                    local_34 = v23;
                }
                v24 = atomic_cas32((uint64_t)&g_149247e4c, 0, 1);
                v25 = v24 == 0;
                v22 = shl32(v22, (uint8_t)(v22 < 1024));
            } while ((uint32_t)(v25 ? 0 : (uint64_t)v24) == 1);
            if (a1 == NULL) {
                v26 = 0x1ffff;
                goto L_b12;
            }
        }
        v27 = a1->f0x30_8;
        v28 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v27 << 3));
        v29 = (uint32_t)(((uint64_t)a1 - v28->f0x0_64) / v28->f0x8_32) & 0x1ffff;
        v26 = (((uint32_t)v27 & 0x1f) << 17) | v29 | ((*(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2)) << 5) & 0xffc00000);
    L_b12:
        v30 = *(uint32_u *)&g_149247e0c;
        if (v30 == *(uint32_u *)&g_149247e08) {
            v31 = v30 >> 1;
            ((void (*)(FD_ANYARGS))sub_1456eb5f0)((v30 > 1 ? v31 : 1) + v30, (uint8_t)v31);
            v32 = *(uint32_u *)&g_149247e0c;
        } else {
            v32 = v30;
        }
        v33 = *(ptr_u *)&g_149247e10;
        *(uint32_u *)&g_149247e0c = v32 + 1;
        *(uint64_u *)(v33 + ((uint64_t)(uint32_t)v32 << 3)) = v26;
    }
    *(uint32_u *)&g_149247e4c = 0;
    return 2;
}
