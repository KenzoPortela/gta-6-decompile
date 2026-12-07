#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a7d630.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/renderer/renderer_140349160.h"

int8_t sub_143a7d630(struct s_143a7d630_0 *a1, struct s_143a7d630_1 *a2, struct s_143a7d630_2 *a3)
{
    int8_t v1;
    uint8_t v2;

    if ((a3->f0x1b_8 & 0x20) == 0 || (a2->f0x1a0_32 & a1->f0x688_16) != 0) {
        return 1;
    }
    v1 = a1->f0x680_64;
    if (((v1 & 0x10) != 0 && a2->f0x19e_8 != 0) || (v1 & 4) == 0) {
        return 1;
    }
    if ((v1 & 2) == 0) {
        return 0;
    }
    v2 = a2->f0x19c_8;
    if (v1 < 0) {
        if (v2 != 0 && a2->f0x19d_8 != 0) {
            return 1;
        }
    } else if (v2 != 0) {
        return 1;
    }
    return 0;
}
