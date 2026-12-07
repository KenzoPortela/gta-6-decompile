#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14226f1d0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/physics/physics_140655950.h"
#include "americas/src/sub_story/game/audio/audio_140674770.h"
#include "americas/src/sub_story/game/animation/animation_1407ce8e0.h"
#include "americas/src/sub_story/game/network/network_14226db20.h"

int32_t sub_14226f1d0(struct s_14226f1d0_0 *a1, uint64_t a2, struct s_140674770_0 *a3, float a4)
{
    struct s_14226f1d0_32 *v1;
    uint64_t v2;
    void *v3;
    float v4;
    uint128_t v5;
    uint8_t local_58[16];
    uint128_t local_48;
    uint32_t local_38;

    v1 = (struct s_14226f1d0_32 *)sub_140655950(a1->f0x20_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (void *)v1->f0x18_64;
        if (v3 == NULL) {
            *(uint128_t *)local_58 = 0;
            v4 = 0.0f;
        } else {
            VCALL(v3, 4)(v3, local_58);
            v4 = *(float_u *)&local_58[8];
        }
        *(float_u *)&local_58[8] = v4 * a4;
        sub_14226db70(a1, &local_38);
        v5 = local_38;
        local_48 = v_shuffle32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)local_58, 4, 5, 6, 3);
        v2 = sub_140674770(a3, &local_48);
    }
    return v2;
}
