#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14547cd30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140306380.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

void sub_14547cd30(struct s_14547cd30_0 *a1)
{
    uint32_t v1;
    struct s_14547cd30_33 *v2;
    uint8_t v3;

    v1 = a1->f0x9c_32;
    v2 = *(ptr_u *)(sub_144d9f7c0(v1) + 7984);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_144e238f0(v1) != 0) {
        if ((uint8_t)sub_144ed0310(v1) != 0) {
            if (v2->f0x99_8 == 0) {
                VCALL(v2, 1)(v2);
            }
            VCALL(v2, 3)(v2, a1);
            v3 = 1;
            VCALL(v2, 4)(v2, a1);
            v2->f0x99_8 = v3;
            return;
        }
    }
    if (v2->f0x99_8 == 1) {
        v3 = 0;
        VCALL(v2, 4)(v2, a1);
    } else {
        v3 = 0;
    }
    v2->f0x99_8 = v3;
    return;
}
