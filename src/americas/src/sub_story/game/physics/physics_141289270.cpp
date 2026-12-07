#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141289270.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/control/control_1406b0760.h"
#include "americas/src/sub_story/game/physics/physics_141289310.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

int32_t class_146706a60::vf15()
{
    void *v1;
    struct s_141289270_32 *v2;
    uint32_t v3, v4;
    uint8_t v5;
    uint64_t local_28;

    v1 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 2) == 0) {
        return 5;
    }
    sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_28);
    v2 = (struct s_141289270_32 *)local_28;
    if (v2 == NULL) {
        v3 = 5;
    } else {
        v4 = (uint32_t)sub_14023f610(v2, ((struct s_140069d60_32 *)(this)), 0);
        if (v4 == 0) {
            sub_141289310(((struct s_140001440_32 *)(sub_144eae890(v2->f0x110_32))), ((char *)((void *)this)) + 152);
            v5 = this->f0x98_8;
            if (v5 > 3) {
                v3 = 0;
            } else {
                v3 = *(uint32_u *)(g_146719d10 + ((uint64_t)v5 << 2));
            }
        } else {
            v3 = v4;
        }
    }
    return v3;
}
