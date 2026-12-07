#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff68a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14023a120.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"
#include "americas/src/sub_story/game/scene/scene_141830580.h"
#include "americas/src/sub_story/game/peds/peds_141aebfd0.h"
#include "americas/src/sub_story/game/stats/stats_1459c7c80.h"

int32_t sub_141ff68a0(struct class_1463c9130 *a1, struct s_141ff68a0_1 *a2)
{
    uint16_t v1;
    struct s_141ff68a0_32 *v2;
    struct s_141ff68a0_33 *v3;

    v1 = a1->f0x4f8_64;
    if ((v1 >> 10) & 1) {
        return 0;
    }
    if ((a1->f0xd0_32 & 0x1fc0000) == 0x140000) {
        return 0;
    }
    if ((uint8_t)sub_141aec150(a1->f0x408_32, a1->f0x40c_32) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1418308a0(a2->f0x9c_32) == 0) {
        return 0;
    }
    v2 = (struct s_141ff68a0_32 *)sub_141667d80(a1->f0x10_64);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_141ff68a0_33 *)sub_141667fe0(a1, v2);
    if (v3 != NULL && (v3->f0x53_8 & 0x40) != 0) {
        return 0;
    }
    if ((v1 >> 9) & 1) {
        if ((v2->f0x38_8 & 0x40) != 0) {
            return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        }
    } else if ((v2->f0x3c_8 & 2) == 0 || (a1->f0x502_8 & 4) != 0) {
        return 0;
    }
    return sub_1459c83a0(a2);
}
