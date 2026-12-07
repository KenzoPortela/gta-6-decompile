#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14534efe0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/task/ai_14013ca70.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/frontend/frontend_140b8af10.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_1451c63c0.h"
#include "americas/src/sub_story/game/task/ai_14523d920.h"

int32_t class_146661740__vf11(struct class_146661740 *self)
{
    return sub_14534eff0((void *)self + 208);
}

int32_t sub_14534eff0(struct s_14534eff0_0 *a1)
{
    struct s_14534eff0_33 *v1;
    struct s_14534eff0_32 *v2;
    uint32_t v3;

    if (a1->f0x40_64 == 0) {
        if (a1->f0x38_64 == 0) {
            return 0;
        }
        sub_140004b40(&g_14abcdd78);
        v1 = (struct s_14534eff0_33 *)sub_14523d920(*(uint16_u *)(a1->f0x38_64 + 304));
    } else {
        sub_140004b40(&g_14abcdd78);
        v2 = (struct s_14534eff0_32 *)a1->f0x40_64;
        v1 = (struct s_14534eff0_33 *)sub_1451c6b80(v2->f0x0_64, v2->f0x10_32);
    }
    if (v1 == NULL || v1->f0x1fc_32 == 0) {
        v3 = 0;
    } else {
        v3 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)(v1->f0x178_64 != 0);
    }
    sub_144d9dab0(&g_14abcdd78);
    return v3;
}
