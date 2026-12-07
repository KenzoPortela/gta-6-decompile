#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145eb9c70.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/camera/camera_1426f75b0.h"

int8_t class_1462beac0::vf2(struct s_140003340_34 *a2)
{
    uint64_t v1;
    uint8_t v2;

    if (a2->f0x10_32 == this->f0x10_32) {
        v1 = memcmp(((char *)((void *)a2)) + 160, ((char *)((void *)this)) + 160, 112);
        v2 = (uint32_t)v1 == 0;
    } else {
        v2 = 0;
    }
    return v2;
}
