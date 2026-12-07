#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14210aa40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/text/text_140876e50.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/renderer/renderer_140b79aa0.h"
#include "americas/src/sub_story/game/text/text_142e81eb0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_14526f740.h"
#include "americas/src/sub_story/game/renderer/renderer_14526f770.h"

int32_t sub_14210aa40(struct class_14665a4f0 *a1, struct s_14210aa40_1 *a2, struct s_14210aa40_2 *a3)
{
    uint64_t rbp;
    struct s_14210aa40_32 *v1;
    struct s_14210aa40_33 *v2;
    struct s_14210aa40_34 *v3;
    struct s_14210aa40_35 *v4;
    struct s_14210aa40_36 *v5;
    uint64_t v6, v8;
    uint32_t v7;
    struct s_14210aa40_37 *v9;

    if ((a1->f0xd0_32 & 0x1fc0000) == 0x1c0000) {
        return 0;
    }
    v1 = (struct s_14210aa40_32 *)sub_144e63d10(a3->f0x9c_32);
    if (v1 != NULL && (v1->f0x236_8 & 2) != 0) {
        if (10.0f > v1->f0xb00_f32) {
            return 0;
        }
    }
    v2 = (struct s_14210aa40_33 *)a1->f0x10_64;
    v3 = (struct s_14210aa40_34 *)sub_14526f740(v2);
    if (v3 == NULL || (v3->f0x34_8 & 1) == 0) {
        v4 = (struct s_14210aa40_35 *)sub_14526f770(a2->f0x9c_32);
        if (v4 != NULL) {
            v5 = (struct s_14210aa40_36 *)v4->f0x1b80_64;
            if (v5 != NULL) {
                if ((v5->f0x18_8 & 1) != 0) {
                    if ((uint8_t)sub_140876e50(a3, v5) == 0) {
                        return 0;
                    }
                    v2 = (struct s_14210aa40_33 *)a1->f0x10_64;
                }
            }
        }
        v6 = sub_140a394a0(v2->f0x9c_32);
        v7 = (rbp & 0xffffffffffffff00) | 1;
        if ((*(uint8_t *)v6 & 8) != 0) {
            return v7;
        }
        v8 = sub_144ef6280(a2->f0x9c_32);
        if (((*(uint8_t *)(v8 + 26) & 0x40) != 0 || (*(uint8_t *)(v8 + 166) & 0x40) != 0) && (a1->f0x9f4_8 & 0x10) == 0) {
            return v7;
        }
        sub_140004b40(&g_149e44478);
        v9 = (struct s_14210aa40_37 *)sub_140a36d40(*(uint64_u *)*(uint64_u *)&g_14a9ec5b0, a3);
        if (v9 != NULL) {
            if ((uint8_t)sub_142e823c0(v9->f0x4_32, v9->f0x10_64, a2) != 0) {
                sub_144d9dab0(&g_149e44478);
                return v7;
            }
        }
        v7 = 0;
        sub_144d9dab0(&g_149e44478);
        return v7;
    }
    return 0;
}
