#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142147ad0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/physics/physics_141289310.h"
#include "americas/src/sub_story/game/control/control_142147a30.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

int32_t class_146713480::vf15()
{
    void *v1;
    struct s_142147ad0_32 *v2;
    uint64_t v3;
    uint8_t v4;
    uint64_t local_28;

    v1 = ((char *)((void *)this)) + 80;
    sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 2);
    sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_28);
    v2 = (struct s_142147ad0_32 *)local_28;
    v3 = sub_14023f610(v2, ((struct s_140069d60_32 *)(this)), 0);
    if ((uint32_t)v3 == 0) {
        sub_141289310(((struct s_140001440_32 *)(sub_144eae890(v2->f0x110_32))), ((char *)((void *)this)) + 152);
        v4 = this->f0x98_8;
        v3 = v4 == 2 ? 0 : (uint32_t)((uint64_t)(v4 == 3) * 3 + 2);
    }
    return v3;
}
