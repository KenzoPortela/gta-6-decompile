#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14412eff0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"

void sub_14412eff0(struct class_1465aac30 *a1)
{
    uint32_t v1, v3;
    struct s_14412eff0_33 *v2;
    struct s_14412eff0_34 *v4;
    int32_t v5;

    v1 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
    v2 = (struct s_14412eff0_33 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        v3 = 0;
        a1->f0x6d4_32 = v3;
        return;
    }
    v4 = (struct s_14412eff0_34 *)v2->f0x2150_64;
    if (v4 == NULL) {
        v3 = 0;
        a1->f0x6d4_32 = v3;
        return;
    }
    v5 = v4->f0x8_32;
    if (v5 < 850881209) {
        if (v5 < -765842436) {
            if (v5 == -2038147332) {
                v3 = 5;
                a1->f0x6d4_32 = v3;
                return;
            }
            if (v5 != -1713830104) {
                v3 = 9;
                a1->f0x6d4_32 = v3;
                return;
            }
        } else {
            if (v5 == -765842436) {
                v3 = 2;
                a1->f0x6d4_32 = v3;
                return;
            }
            if (v5 == -743338761) {
                v3 = 3;
                a1->f0x6d4_32 = v3;
                return;
            }
            if (v5 != 585962460) {
                v3 = 9;
                a1->f0x6d4_32 = v3;
                return;
            }
        }
    } else if (v5 > 1832542193) {
        if (v5 == 1832542194) {
            v3 = 7;
            a1->f0x6d4_32 = v3;
            return;
        }
        if (v5 != 2043929695) {
            if (v5 == 2137521119) {
                v3 = 1;
                a1->f0x6d4_32 = v3;
                return;
            }
            v3 = 9;
            a1->f0x6d4_32 = v3;
            return;
        }
    } else {
        if (v5 == 850881209) {
            v3 = 4;
            a1->f0x6d4_32 = v3;
            return;
        }
        if (v5 != 1081007775) {
            if (v5 != 1178143389) {
                v3 = 9;
                a1->f0x6d4_32 = v3;
                return;
            }
            v3 = 8;
            a1->f0x6d4_32 = v3;
            return;
        }
    }
    v3 = 6;
    a1->f0x6d4_32 = v3;
    return;
}
