#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140577710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_1405777f0.h"
#include "americas/src/sub_story/game/task/ai_140577ab0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

int8_t sub_140577710(struct s_140577710_0 *a1, struct s_144fa4df0_1 *a2, struct s_140577ab0_1 *a3)
{
    uint8_t v1, v2;
    uint64_t v3;

    if (a3 == NULL) {
        if (a2 == NULL) {
            v1 = 0;
            goto L_b7;
        }
        v1 = 0;
        v2 = 0;
    } else {
        if ((uint8_t)sub_1450e1330(a3, 213) != 0) {
            v1 = 1;
        } else if ((uint8_t)sub_1450e1330(a3, 156) != 0) {
            v1 = 1;
        } else {
            v1 = 0;
        }
        v3 = sub_1405777f0(a1->f0x9c_32, a3);
        if (a2 == NULL) {
            if ((uint8_t)v3 == 0) goto L_b7;
            goto L_b8;
        }
        v2 = v3;
    }
    v3 = sub_144fa4c80(a2, 22);
    v1 = ((uint8_t)v3 ^ 1) & v1;
    if (v2 == 0 && (uint8_t)v3 == 0) {
    L_b7:
        v3 = sub_140577830(a1, 23, a3);
        if ((uint8_t)v3 != 0) {
            return 0;
        }
    }
L_b8:
    if (v1 != 0) {
        v3 = sub_140577830(a1, 73, a3);
        if ((uint8_t)v3 != 0) {
            return 0;
        }
    }
    return 1;
}
