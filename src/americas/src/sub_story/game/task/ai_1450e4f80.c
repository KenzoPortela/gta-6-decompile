#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1450e4f80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/system/system_1405184c0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/task/ai_1450e52f0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"

void sub_1450e4f80(struct s_1450e4f80_0 *a1)
{
    void *v1, *v2, *v8, *v25;
    uint32_t v3, v7, v12, v16, v17, v18, v22, v23;
    uint64_t v4, v5, v6, v9, v10, v13, v19, v26, v28;
    struct s_1450e4f80_32 *v11;
    struct s_1450e4f80_34 *v14;
    struct s_1450e4f80_33 *v15, *v21;
    struct s_1450e4f80_36 *v20;
    struct s_1450e4f80_35 *v24;
    struct s_14017c310_0 *v27;
    uint8_t local_3e;
    uint8_t local_3d;
    uint32_t local_3c;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = v1 + 156;
    v3 = *(uint32_u *)v2;
    v4 = sub_144e6ea40(v3);
    if (v4 == 0) {
        return;
    }
    v5 = sub_144f3aef0(v3);
    v6 = sub_1450e52f0(*(uint64_u *)&g_14ab739c0, v1, 1, 0);
    v7 = *(uint32_u *)&g_14abbef40;
    v8 = (void *)a1->f0x60_64;
    if (v8 != NULL) {
        v9 = sub_1450091b0(v8);
        if (v9 != 0) {
            if ((uint8_t)sub_145009150(v9, 2, 1) != 0) {
                if (v5 != 0) {
                    sub_145478af0(v5 + 16, 64, v7);
                }
            } else {
                v10 = sub_145009150(v9, 1, 1);
                if (v5 != 0 && (uint8_t)v10 != 0) {
                    sub_145478af0(v5 + 16, 64, v7);
                }
            }
        }
    }
    v11 = (struct s_1450e4f80_32 *)sub_144fa1860(*(uint32_u *)v2);
    if (v11 == NULL || (v11->f0xe63_8 & 2) == 0) {
        if ((uint8_t)sub_1450e52f0(*(uint64_u *)&g_14ab739c0, v1, 0, 0) == 0) {
            v12 = a1->f0x40_32;
            v13 = (uint64_t)v12 & 0x1ffff;
            if (v13 != 0x1ffff) {
                v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3));
                if (v14 == NULL) {
                    v15 = NULL;
                } else {
                    v16 = v14->f0x30_32;
                    v17 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
                    v15 = (struct s_1450e4f80_33 *)((((v12 >> 22) ^ ((v17 >> 17) & 0x3ff)) | ((v17 & v16) ^ v16)) == 0 ? v14->f0x8_32 * (uint32_t)v13 + v14->f0x0_64 : 0);
                }
            } else {
                v15 = NULL;
            }
            v18 = a1->f0x48_32;
            v19 = (uint64_t)v18 & 0x1ffff;
            if (v19 != 0x1ffff) {
                v20 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3));
                if (v20 == NULL) {
                    v21 = NULL;
                } else {
                    v22 = v20->f0x30_32;
                    v23 = *(uint32_u *)(v20->f0x28_64 + (v19 << 2));
                    v21 = (struct s_1450e4f80_33 *)((((v18 >> 22) ^ ((v23 >> 17) & 0x3ff)) | ((v23 & v22) ^ v22)) == 0 ? v20->f0x8_32 * (uint32_t)v19 + v20->f0x0_64 : 0);
                }
            } else {
                v21 = NULL;
            }
            if (v15 == NULL || v15->f0x30_8 != 3) {
                if (v21 == NULL || v21->f0x30_8 != 3) goto L_b15;
                v15 = v21;
            }
            v24 = (struct s_1450e4f80_35 *)sub_144dd30d0(v15->f0x9c_32);
            if (v24 != NULL) {
                v25 = (void *)v24->f0x60_64;
                if (v25 != NULL) {
                    v26 = sub_1450091b0(v25);
                    if (v26 != 0) {
                        if ((uint8_t)sub_145009150(v26, 2, 1) != 0) goto L_b30;
                        if ((uint8_t)sub_145009150(v26, 1, 1) != 0) goto L_b30;
                    }
                }
            }
        L_b15:
            v27 = (struct s_14017c310_0 *)sub_144e6e9f0(v4);
            sub_1402191e0(v27, 0xa5b666cf);
            goto L_b16;
        }
    }
L_b30:
    v27 = (struct s_14017c310_0 *)sub_144e6e9f0(v4);
    local_3d = 1;
    sub_140264ac0(v27, 0xa5b666cf, &local_3d, 0x8000);
L_b16:
    if ((uint8_t)v6 != 0) {
        local_3e = 1;
        sub_140264ac0(v27, 0xbe5eeb88, &local_3e, 0x8000);
    } else {
        sub_1402191e0(v27, 0xbe5eeb88);
    }
    if (v5 == 0) {
        v28 = 0;
    } else {
        v28 = sub_1450e52e0(v5 + 16, 64);
    }
    local_3c = as_u32((float)(int64_t)(uint64_t)(v7 - (uint32_t)v28));
    sub_14017c310(v27, 0x4c43968, &local_3c, 0x8000);
    return;
}
