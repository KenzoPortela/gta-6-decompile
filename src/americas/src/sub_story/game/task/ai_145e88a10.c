#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145e88a10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/network/network_140d60310.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/scene/scene_145299790.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

void sub_145e88a10(struct class_1466beb80 *a1, struct s_145e88a10_1 *a2)
{
    struct s_145e88a10_32 *v1;
    uint32_t v2;

    sub_145299790(a1, 1);
    a1->f0x2ae_8 = 1;
    v1 = (struct s_145e88a10_32 *)sub_144eb34d0(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        if (((uint8_t)v2 & 8) == 0) {
            v1->f0x10_32 = v2 | 8;
            if ((v1->f0x28_64 | v1->f0x18_64) != 0) {
                ((fn_t)v1->f0x30_64)((void *)v1 + 24, 3);
            }
        }
    }
    sub_14546c910(a1, 11); return;
}
