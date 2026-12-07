#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140d27cf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb70.h"
#include "americas/src/sub_story/game/camera/camera_14037f220.h"
#include "americas/src/sub_story/game/scene/scene_1404a8fb0.h"
#include "americas/src/sub_story/game/physics/physics_141289ac0.h"
#include "americas/src/sub_story/game/physics/physics_141289ca0.h"
#include "americas/src/sub_story/game/task/ai_14172f5a0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

int32_t sub_140d27cf0(struct s_140d27d10_0 *a1, struct s_140d27d10_1 *a2)
{
    sub_140d27d10(a1, a2);
    return 7;
}

void sub_140d27d10(struct s_140d27d10_0 *a1, struct s_140d27d10_1 *a2)
{
    struct s_14037f220_1 *v1;
    struct s_141289ca0_1 *v2;
    struct s_141289ca0_0 *v3;
    uint8_t v4;
    uint8_t local_48[17];
    uint128_t local_28;

    sub_14172f5a0(a1, a2);
    v1 = (struct s_14037f220_1 *)sub_144fdf400(a2->f0x9c_32);
    if (v1 != NULL) {
        sub_14037f220(a1, v1);
    }
    *(uint128_t *)local_48 = 0;
    *(uint8_t *)&local_48[16] = 8;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 112))(a1, a2, local_48)   == 0) {
        return;
    }
    v2 = (struct s_141289ca0_1 *)VCALL(a1, 57)(a1);
    if (v2 != NULL) {
        v3 = (struct s_141289ca0_0 *)sub_144f20050(a2->f0x9c_32);
        if (v3 != NULL) {
            v4 = *(uint8_t *)&local_48[16];
            sub_141289ca0(v3, v2, (__clobbered_r8 & 0xffffffffffffff00) | (v4 & 1), (v4 & 2) >> 1, (v4 & 4) >> 2, (v4 & 8) >> 3);
            if ((*(uint8_t *)&local_48[16] & 0x10) != 0) {
                local_28 = *(uint128_t *)local_48;
                sub_141289ac0(v3, v2, &local_28);
            }
        }
    }
    return;
}
