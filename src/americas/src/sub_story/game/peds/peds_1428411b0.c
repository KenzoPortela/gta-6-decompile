#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1428411b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/frontend/frontend_1405902f0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_145ebef30.h"

int8_t sub_1428411b0(struct s_1428411b0_0 *a1, uint8_t a2, struct s_1428411b0_2 *a3)
{
    uint32_t v1, v3, v7, v9, v10;
    struct s_1428411b0_32 *v2;
    uint8_t v4;
    struct s_1428411b0_33 *v5;
    struct s_1428411b0_34 *v6;
    struct s_1428411b0_35 *v8;
    void *v11;

    v1 = a3->f0x9c_32;
    v2 = (struct s_1428411b0_32 *)sub_1450da490(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x12ec_32;
    if (__builtin_expect(!!(v3 == 2), 0)) {
        v4 = 1;
        if ((a2 & 8) != 0) {
            return v4;
        }
    } else if (v3 == 1) {
        if ((a2 & 4) != 0) {
            return 1;
        }
    } else {
        if (__builtin_expect(!!(v3 != 0), 0)) {
            return 0;
        }
        if (__builtin_expect(!!(a1 == NULL), 0)) {
            v5 = (struct s_1428411b0_33 *)(uint64_t)v3;
            v4 = 1;
            if ((a2 & 2) == 0) {
                return 0;
            }
            return v4;
        }
        v6 = (struct s_1428411b0_34 *)sub_144eda820(a1->f0x9c_32);
        if (__builtin_expect(!!(v6 != NULL), 0)) {
            v5 = (struct s_1428411b0_33 *)sub_145ebef30(v6->f0x18_32);
            if ((void *)v5 == a3) {
            L_b20:
                v4 = 1;
                if ((a2 & 1) == 0) {
                    return 0;
                }
                return v4;
            }
        }
        v5 = (struct s_1428411b0_33 *)sub_144fa4e80(v1);
        if (v5 == NULL) {
            v4 = 1;
            if ((a2 & 2) == 0) {
                return 0;
            }
            return v4;
        }
        v7 = v5->f0x2e8_32;
        if (__builtin_expect(!!(v7 == 0x1ffff), 0)) {
            v4 = 1;
            if ((a2 & 2) == 0) {
                return 0;
            }
            return v4;
        }
        v8 = *(ptr_u *)&g_14abb6918;
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0 || (v10 & 0x7fe0000) != (v7 & 0xfffe0000)) {
            v5 = (struct s_1428411b0_33 *)(uint64_t)v9;
        } else {
            v11 = (void *)v8->f0x0_64;
            if (v11 == NULL) {
                v5 = (struct s_1428411b0_33 *)(uint64_t)v9;
            } else {
                v5 = (struct s_1428411b0_33 *)(uint64_t)(v9 * v8->f0x8_32);
                if ((uint64_t)v11 + (uint64_t)v5 == (uint64_t)a1) goto L_b20;
            }
        }
        v4 = 1;
        if ((a2 & 2) != 0) {
            return v4;
        }
    }
    return 0;
}
