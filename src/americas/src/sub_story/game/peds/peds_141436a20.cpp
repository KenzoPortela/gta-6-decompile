#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141436a20.h"
#include "americas/src/sub_story/game/scene/scene_1412cb0f0.h"

int8_t class_14620dfe0::vf2(struct s_141436a20_1 *a2)
{
    uint64_t v1;

    if (a2->f0x10_32 == 0xe1baf876 && this->f0x1d8_32 == a2->f0x1d8_32 && this->f0x10_32 == 0xe1baf876) {
        v1 = memcmp(((char *)((void *)a2)) + 40, ((char *)((void *)this)) + 40, 432);
        if ((uint32_t)v1 == 0) {
            return 1;
        }
    }
    return 0;
}
