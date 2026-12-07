#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143701000.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_141801ff0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd630.h"

uint64_t class_1464d7750__vf63(uint64_t a1, struct s_143701000_1 *a2)
{
    struct s_143701000_32 *v1;
    struct s_143701000_33 *v2;

    v1 = (struct s_143701000_32 *)sub_144dd7540(a2->f0x9c_32);
    if (v1 != NULL) {
        v1->f0x56c_32 = (v1->f0x56c_32 & 0xefffffdf) | 0x10000000;
        if ((uint8_t)sub_1452dd630(a2->f0x9c_32, 1) != 0) {
            v1->f0x555_8 = v1->f0x555_8 | 4;
        } else if ((uint8_t)sub_1452dd630(a2->f0x9c_32, 2) != 0) {
            v1->f0x555_8 = v1->f0x555_8 | 4;
        }
    }
    v2 = (struct s_143701000_33 *)sub_144da10f0(a2->f0x9c_32);
    if (v2 != NULL) {
        v2 = (struct s_143701000_33 *)sub_144eb7510(v2->f0x650_64, 157);
        if (v2 != NULL) {
            return sub_141801ff0(v2, 133, 0);
        }
    }
    return (uint64_t)v2;
}
