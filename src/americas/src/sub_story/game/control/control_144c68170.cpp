#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144c68170.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/network/network_1419b7280.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

int32_t class_146705380::vf14()
{
    void *v1;
    uint32_t v2, v4;
    struct s_14023f610_0 *v3;
    uint64_t local_28;

    v1 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 2) == 0) {
        v2 = 5;
    } else {
        sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_28);
        v3 = (struct s_14023f610_0 *)local_28;
        if (v3 == NULL) {
            v2 = 5;
        } else if (*(uint32_u *)(this->f0x8_64 + 56) == 0) {
            v2 = 5;
        } else {
            v4 = (uint32_t)sub_14023f610(v3, ((struct s_140069d60_32 *)(this)), 0);
            v2 = v4 != 0 ? v4 : 2;
        }
    }
    return v2;
}
