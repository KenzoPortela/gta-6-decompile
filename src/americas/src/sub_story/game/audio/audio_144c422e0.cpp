#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c422e0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_144c41f50.h"
#include "americas/src/sub_story/game/frontend/frontend_145229410.h"

uint64_t class_146715580::vf11()
{
    uint64_t v1;
    uint8_t local_9;

    local_9 = 0;
    if ((uint8_t)sub_140241810(((struct s_140188290_0 *)(((char *)((void *)this)) + 40)), &local_9) == 0) {
        v1 = (uint64_t)local_9 * 3 + 2;
    } else {
        v1 = (uint64_t)(sub_145229410(((struct s_140188290_32 *)(this->f0x30_64)), __noarg, __noarg, ((void *)(__noarg))) == 0) * 5;
    }
    return v1;
}
