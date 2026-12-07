#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142143b60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/stats/stats_1404e1fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140686420.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/network/network_1452c9e40.h"

void sub_142143b60(void *a1, struct s_142143b60_1 *a2, void *a3)
{
    struct s_142143b60_33 *v1;
    uint64_t v2, v8;
    uint32_t v3, v7;
    struct s_142143b60_36 *v4;
    struct s_142143b60_37 *v5;
    struct s_142143b60_34 *v6;
    struct s_142143b60_35 *v9;
    void *v10;

    if ((a2->f0x64_8 & 1) != 0) {
        v1 = (struct s_142143b60_33 *)a2->f0x0_64;
    } else {
        v1 = (struct s_142143b60_33 *)a2->f0x0_64;
        if ((*(uint8_t *)(a2->f0x8_64 + 8) & 0x30) == 0) {
            v2 = sub_140686420(*(uint32_u *)(v1->f0x228_64 + 156));
            v1 = (struct s_142143b60_33 *)a2->f0x0_64;
            if ((uint8_t)v2 != 0) {
                v3 = *(uint32_u *)(v1->f0x228_64 + 156);
                v4 = (struct s_142143b60_36 *)sub_144e23bb0(v3);
                if (v4 != NULL && (v4->f0x10_8 & 1) != 0) {
                    v5 = (struct s_142143b60_37 *)sub_1450f21c0(v3);
                    if (v5 == NULL || (v5->f0x16_8 & 2) == 0) {
                        *(uint8_t *)a3 = 0;
                        *(uint8_t *)(a1 + 245) = 1;
                    }
                }
            }
        }
    }
    v6 = (struct s_142143b60_34 *)v1->f0x228_64;
    if (v6 != NULL && (v6->f0xed_8 & 1) != 0) {
        if (sub_1452c9e40(v6) != 0) {
            *(uint8_t *)a3 = 0;
            *(uint8_t *)(a1 + 245) = 1;
        }
    }
    if (a2->f0x18_32 == 12) {
        v7 = v6->f0x9c_32;
        v8 = sub_144ef6280(v7);
        v9 = (struct s_142143b60_35 *)sub_144f12500(v7);
        if (v8 != 0) {
            if ((*(uint8_t *)(v8 + 18) & 4) != 0 || (*(uint8_t *)(v8 + 158) & 4) != 0) goto L_142143c15;
        }
        if (v9 == NULL || (v9->f0x207_8 & 0x10) == 0) goto L_b6;
    L_142143c15:
        *(uint8_t *)a3 = 0;
        *(uint8_t *)(a1 + 245) = 1;
    }
L_b6:
    if (*(uint8_t *)a3 == 0) {
        v10 = a1 + 232;
        *(uint8_t *)v10 = *(uint8_t *)v10 & 0xfe;
    }
    return;
}
