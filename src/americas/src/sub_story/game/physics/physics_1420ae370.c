#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420ae370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"
#include "americas/src/sub_story/game/control/control_14044d9e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405902f0.h"
#include "americas/src/sub_story/game/system/system_14270d240.h"
#include "americas/src/sub_story/game/system/system_14270d2f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t sub_1420ae370(struct s_1420ae370_0 *a1, struct s_1420ae370_1 *a2)
{
    uint32_t v1, v3, v4, v9, v11, v12, v16, v18, v19, v20, v22, v23;
    uint64_t v2, v7, v17, v21;
    void *v5, *v14;
    bool v6;
    struct s_1420ae370_32 *v8;
    struct s_1420ae370_33 *v10;
    struct s_1420ae370_34 *v13;
    struct s_144e8f3d0_0 *v15;
    uint8_t local_88[16];

    v1 = a1->f0x14_32;
    v2 = a1->f0x8_64;
    if ((v1 >> 14) & 1) {
        v3 = *(uint32_u *)&g_14abbef40;
        a1->f0xa30_32 = v3;
        a1->f0x14_32 = v1 & 0xffffbfff;
        if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
            ((fn_t)a1->f0x30_64)((void *)a1 + 24, 46, v3);
        }
    }
    v4 = a1->f0x10_32;
    if (((uint8_t)v4 & 4) == 0 && (a1->f0x15_8 & 4) == 0) {
        return 0;
    }
    v5 = (void *)(v2 & 0xfffffffffffffff0);
    v6 = v5 == NULL;
    if (v6) {
        v7 = 0;
    } else {
        v8 = (struct s_1420ae370_32 *)sub_144fa4e80(*(uint32_u *)(v5 + 156));
        if (v8 == NULL) {
            v7 = 0;
        } else {
            v9 = v8->f0x2e8_32;
            if (v9 == 0x1ffff) {
                v7 = 0;
            } else {
                v10 = *(ptr_u *)&g_14abb6918;
                v11 = v9 & 0x1ffff;
                v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
                if ((~v12 & v10->f0x30_32) != 0) {
                    v7 = 0;
                } else if ((v12 & 0x7fe0000) != (v9 & 0xfffe0000)) {
                    v7 = 0;
                } else {
                    v7 = v11 * v10->f0x8_32 + v10->f0x0_64;
                }
            }
        }
    }
    if ((v4 >> 28) & 1) {
        v13 = *(ptr_u *)((void *)a2 + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32);
        if ((v13->f0x154_8 & 1) == 0) {
            v14 = NULL;
        } else {
            v14 = (void *)v13->f0x48_64;
        }
        if (v14 == NULL || (uint64_t)v14 != v7) {
            v15 = (struct s_144e8f3d0_0 *)sub_144dd0bd0(a1->f0x1348_32);
            if (v15 == NULL) {
                v16 = v4;
            } else {
                v17 = sub_144e8f2f0(v15, &g_1499a9e50);
                if (v14 != v15) {
                    if ((uint8_t)v17 != 0) {
                        return 1;
                    }
                }
                v18 = a1->f0x10_32;
                if (!((v18 >> 28) & 1)) {
                    v19 = v18;
                    goto L_b12;
                }
                v16 = v18;
            }
            v20 = v16 & 0xefffffff;
            a1->f0x10_32 = v20;
            if ((a1->f0x28_64 | a1->f0x18_64) == 0) {
                v19 = v20;
            } else {
                ((fn_t)a1->f0x30_64)((void *)a1 + 24, 28);
                v19 = a1->f0x10_32;
            }
        } else {
            v19 = v4;
        }
    } else {
        v19 = v4;
    }
L_b12:
    if (!v6 && (v19 & 0x20000000) != 0) {
        if (*(uint8_t *)(v5 + 48) == 4) {
            sub_14270d240(local_88);
            *(uint64_u *)&local_88[8] = v7;
            v21 = sub_14270e120(a2, v5, local_88, 0);
            v22 = a1->f0x10_32;
            if (((uint8_t)((v22 >> 29) & 1) & (uint8_t)v21) != 1) {
                v19 = v22;
            } else {
                v23 = v22 & 0xdfffffff;
                a1->f0x10_32 = v23;
                if ((a1->f0x28_64 | a1->f0x18_64) == 0) {
                    v19 = v23;
                } else {
                    ((fn_t)a1->f0x30_64)((void *)a1 + 24, 29);
                    v19 = a1->f0x10_32;
                }
            }
        }
    }
    if (!((v19 >> 30) & 1)) {
        a1->f0x10_32 = v19 | 0x40000000;
        if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
            ((fn_t)a1->f0x30_64)((void *)a1 + 24, 30);
        }
    }
    return 0;
}
