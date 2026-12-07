#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144c68760.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_144c68340.h"
#include "americas/src/sub_story/game/frontend/frontend_145229410.h"

uint64_t class_146712980::vf15()
{
    uint64_t v1;
    uint8_t local_9;

    local_9 = 0;
    if ((uint8_t)sub_140241810(((struct s_140188290_0 *)(((char *)((void *)this)) + 152)), &local_9) == 0) {
        v1 = (uint64_t)local_9 * 3 + 2;
    } else {
        v1 = (uint64_t)(sub_145229410(((struct s_140188290_32 *)(this->f0xa0_64)), __noarg, __noarg, ((void *)(__noarg))) == 0) * 5;
    }
    return v1;
}
