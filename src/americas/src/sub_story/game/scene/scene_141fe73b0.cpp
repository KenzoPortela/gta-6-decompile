#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe73b0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_14019bad0.h"
#include "americas/src/sub_story/game/streaming/streaming_141718290.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1463a3e30::vf2(struct s_14004dc20_0 *a2)
{
    void *v1;
    uint64_t v2, v3;
    uint32_t v4;
    struct s_141fe73b0_32 *v5;
    uint8_t local_38[16];
    uint128_t local_28;

    v1 = (void *)sub_144e6ea20(a2, this->f0xc_32);
    if (v1 == NULL) {
        v2 = __clobbered_rcx;
        v3 = (uint64_t)v1;
    } else {
        local_28 = *(uint128_t *)(((char *)(v1)) + 112);
        sub_144dc3790(&local_28, local_38);
        v4 = this->f0x8_32;
        v5 = (struct s_141fe73b0_32 *)sub_14019bad0(v4);
        if (v5 == NULL) {
            v2 = v4;
        } else {
            v2 = v5->f0x18_64;
            if (v2 != 0) {
                v3 = VCALL(v2, 8)(v2, local_38);
                return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)v3);
            }
        }
        v3 = 0;
    }
    return (v2 & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)v3);
}
