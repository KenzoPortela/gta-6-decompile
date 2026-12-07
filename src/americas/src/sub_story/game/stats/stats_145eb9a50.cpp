#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145eb9a50.h"
#include "americas/src/sub_story/game/frontend/frontend_14168af30.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"

int8_t class_1466cc510::vf2(struct s_145eb9a50_1 *a2)
{
    uint32_t v1;

    if (a2->f0x10_32 == this->f0x10_32) {
        if ((uint8_t)sub_1451ab600(((struct s_1401013c0_1 *)(((char *)((void *)a2)) + 192)), ((struct s_1401013c0_1 *)(((char *)((void *)this)) + 192)), 1.1920929e-7f) != 0) {
            v1 = a2->f0x100_32;
            if (v1 == this->f0x100_32) {
                return a2->f0x108_8 == this->f0x108_8;
            }
        }
    }
    return 0;
}
