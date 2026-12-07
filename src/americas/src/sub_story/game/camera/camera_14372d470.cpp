#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14372d470.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/task/ai_14204a260.h"
#include "americas/src/sub_story/game/peds/peds_142eacfc0.h"

uint64_t class_1464f03f0::vf4(struct s_14372d470_1 *a2)
{
    struct s_14372d470_32 *v1;

    v1 = (struct s_14372d470_32 *)a2->f0x58_64;
    if (v1 == NULL || (v1->f0xd0_32 & 0x7ff) != 386) {
        return 0;
    }
    return sub_142eb0510(((struct s_142eb0350_0 *)(v1)), this->f0x10_32, this->f0x14_32);
}
