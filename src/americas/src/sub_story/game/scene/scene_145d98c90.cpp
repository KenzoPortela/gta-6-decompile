#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145d98c90.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/peds/peds_140e76e50.h"
#include "americas/src/sub_story/game/system/system_14193c4b0.h"
#include "americas/src/sub_story/game/camera/camera_141b8fa10.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

void class_14651c380::vf101(struct s_140e76e50_1 *a2, uint64_t a3)
{
    uint8_t v1;
    struct s_145d98c90_32 *v2, *v3;
    struct s_145d98c90_33 *v4;
    uint32_t v5, v6;
    uint64_t v7, v8;
    struct s_145d98c90_35 *v9;
    struct s_14033c4c0_3 *v10;
    uint128_t local_58;
    uint128_t local_48;

    v1 = this->f0x154_8;
    v2 = (struct s_145d98c90_32 *)this->f0x48_64;
    v3 = (v1 & 1) != 0 ? v2 : NULL;
    if (v3 == NULL) {
        if ((uint8_t)sub_14193c510(v2, v1, a2) != 0) {
            return;
        }
        v4 = NULL;
    } else {
        v4 = (struct s_145d98c90_33 *)sub_1450bb780(v3->f0x9c_32);
        if ((uint8_t)sub_14193c510(v2, v1, a2) != 0) {
            if (v4 == NULL) {
                return;
            }
            v5 = a2->f0x10_32;
            local_48 = *(uint128_t *)(((char *)((void *)a2)) + 48);
            local_58 = *(uint128_t *)(((char *)((void *)a2)) + 32);
            sub_141b90140(v4->f0x8_64, a2->f0x8_64, a2->f0x0_64, ((uint64_t)(&local_58)), ((uint64_t)(&local_48)), v5, a3);
            return;
        }
    }
    v6 = a2->f0x8_32;
    if ((uint8_t)sub_14193c550(((struct class_1462e6510 *)(this->f0x48_64)), this->f0x154_8, v6) == 0) {
        v7 = sub_14193c5d0(this, a2);
        if (v4 == NULL || (uint8_t)v7 == 0) {
            return;
        }
        VCALL(v4, 57)(v4, a2); return;
    }
    v8 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v6 << 4);
    if (*(uint16_u *)(v8 + 8) != (uint16_t)(v6 >> 16)) {
        v9 = NULL;
        v10 = NULL;
    } else {
        v9 = ((struct s_141b90010_34 *)(*(ptr_u *)v8));
        if (v9 == NULL) {
            v10 = NULL;
        } else if ((v9->f0x154_8 & 1) == 0) {
            v10 = NULL;
        } else {
            v10 = (struct s_14033c4c0_3 *)v9->f0x48_64;
        }
    }
    sub_14033c4c0(v3, a2->f0x10_32, a2->f0x0_64, v10, ((uint64_t)(v9)));
    return;
}
