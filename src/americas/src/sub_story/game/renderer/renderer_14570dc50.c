#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14570dc50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/control/control_1409f0ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"

void *sub_14570dc50(struct class_14632f570 *a1, struct s_14570dc50_1 *a2, void *a3)
{
    uint32_t v1, v5, v8;
    struct s_141312800_0 *v2;
    void *v3, *v7;
    struct s_1452dfc40_1 *v4;
    int64_t v6;

    *(uint8_t *)a3 = 0;
    if ((uint8_t)sub_1402130c0((void *)a1 + 688) == 0) {
        return NULL;
    }
    v1 = a2->f0x4_32;
    if ((uint8_t)sub_1409f0ed0(v1) == 0) {
        return NULL;
    }
    v2 = (struct s_141312800_0 *)sub_1404e2c40(v1);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = (void *)sub_141314340(a1->f0x10_64, v2, a2->f0x10_64, 1);
    if (v3 == NULL) {
        return NULL;
    }
    if ((uint8_t)sub_140ced5f0(v3) != 0) {
        v4 = (struct s_1452dfc40_1 *)sub_140ced610(a1, 3, v2, v3, a3);
        if (v4 != NULL) {
            v5 = 3;
            v6 = v5;
            v7 = (void *)v4;
            sub_14020d670(a1, v4, v6);
            return v7;
        }
        v4 = (struct s_1452dfc40_1 *)sub_140ced610(a1, 2, v2, v3, a3);
        if (v4 != NULL) {
            v5 = 2;
        } else {
            v4 = (struct s_1452dfc40_1 *)sub_140ced610(a1, 1, v2, v3, a3);
            if (v4 != NULL) {
                v5 = 1;
            } else {
                v4 = (struct s_1452dfc40_1 *)sub_140ced610(a1, 0, v2, v3, a3);
                if (v4 == NULL) {
                    return NULL;
                }
                v5 = 0;
            }
        }
        v6 = v5;
        v7 = (void *)v4;
    } else {
        v4 = (struct s_1452dfc40_1 *)sub_140ced610(a1, 0, v2, v3, a3);
        if (v4 != NULL) {
            v8 = 0;
        } else {
            v4 = (struct s_1452dfc40_1 *)sub_140ced610(a1, 1, v2, v3, a3);
            if (v4 != NULL) {
                v8 = 1;
            } else {
                v4 = (struct s_1452dfc40_1 *)sub_140ced610(a1, 2, v2, v3, a3);
                if (v4 != NULL) {
                    v8 = 2;
                } else {
                    v4 = (struct s_1452dfc40_1 *)sub_140ced610(a1, 3, v2, v3, a3);
                    if (v4 == NULL) {
                        return NULL;
                    }
                    v8 = 3;
                }
            }
        }
        v6 = v8;
        v7 = (void *)v4;
    }
    sub_14020d670(a1, v4, v6);
    return v7;
}
