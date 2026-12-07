#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fe7ab0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/network/network_14019bad0.h"
#include "americas/src/sub_story/game/scene/scene_1404be590.h"
#include "americas/src/sub_story/game/audio/audio_1405e6330.h"
#include "americas/src/sub_story/game/animation/animation_1405e7fe0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1463a34f0::vf4(struct s_1404bed30_32 *a2)
{
    void *v1, *v6, *v10;
    struct s_141fe7ab0_33 *v2;
    struct s_141fe7ab0_34 *v3;
    uint64_t v4, v7, v8, v11;
    uint32_t v5;
    struct s_141fe7ab0_35 *v9;
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = (void *)a2->f0xc8_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((struct s_1405e8300_33 *)(*(ptr_u *)(*(uint64_u *)v1 + 16)));
    v3 = (struct s_141fe7ab0_34 *)sub_1405e63c0(v2->f0x18_32, ((void *)(v2->f0x20_64)), this->f0x14_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = ((uint64_t)(sub_144e6ea20(((struct s_14004dc20_0 *)(a2)), this->f0x10_32)));
    if (v4 == 0) {
        return 0;
    }
    v5 = v3->f0x4_32;
    if (v5 == 0) {
        return 0;
    }
    v6 = (void *)v3->f0x8_64;
    v7 = (uint64_t)v5 << 3;
    v8 = 0;
    for (;;) {
        v9 = (struct s_141fe7ab0_35 *)sub_14019bad0(*(uint32_u *)(((char *)(v6)) + v8));
        if (v9 == NULL) goto continue_b8;
        local_58 = *(uint128_t *)(v4 + 112);
        sub_144dc3790(&local_58, local_48);
        v10 = (void *)v9->f0x18_64;
        if (v10 == NULL) goto continue_b8;
        v11 = VCALL(v10, 8)(v10, local_48);
        if ((uint8_t)v11 != 0) {
            return 1;
        }
    continue_b8:
        v8 = v8 + 8;
        if (__builtin_expect(!!(v7 == v8), 1)) {
            return 0;
        }
    }
}
