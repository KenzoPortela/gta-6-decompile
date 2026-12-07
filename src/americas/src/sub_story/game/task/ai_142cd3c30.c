#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cd3c30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_140102500.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/peds/peds_142cc0310.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"
#include "americas/src/sub_story/game/task/ai_144efb2c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d08300.h"

int32_t sub_142cd3c30(struct s_142cd3c30_0 *a1, uint8_t a2)
{
    uint32_t v1, v4, v5, v6;
    struct s_142cd3c30_33 *v2;
    struct s_142cd3c30_32 *v3;
    uint64_t v7, v9;
    struct s_142cd3c30_34 *v8;
    struct s_142cd3c30_35 *v10;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_142cd3c30_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = v2->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v6) != 0) {
        return 0;
    }
    v7 = sub_144e63d10(v6);
    if (v7 != 0 && ((*(uint8_t *)(v7 + 566) & 0x10) != 0 || (*(uint8_t *)(v7 + 570) & 1) != 0)) {
        return 0;
    }
    v8 = (struct s_142cd3c30_34 *)sub_144efb270(v6);
    if (v8 == NULL) {
        v9 = v6;
    } else {
        v10 = (struct s_142cd3c30_35 *)sub_144efb2c0(v8->f0x13c_32);
        if (v10 == NULL) {
            v9 = v6;
        } else {
            if ((uint8_t)sub_1406e5e60(v10->f0xf0_64, v10->f0xf8_16, v2, 0, 0) != 0) {
                return 0;
            }
            v9 = 0;
        }
    }
    if (a2 == 0) {
        if ((int8_t)a1->f0x12d8_8 < 0) {
            return 0;
        }
        if ((uint8_t)sub_142cc0a30(a1->f0x1248_32) != 0) {
            if ((uint8_t)sub_145d08300(a1) == 0) {
                return 0;
            }
        }
    }
    return (v9 & 0xffffffffffffff00) | 1;
}
