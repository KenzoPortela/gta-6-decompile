#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141f6bd30.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80b90.h"
#include "americas/src/sub_story/game/system/system_140f2c1b0.h"
#include "americas/src/sub_story/game/system/system_140f2c1c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105bdc0.h"
#include "americas/src/sub_story/game/audio/audio_1419a8f30.h"
#include "americas/src/sub_story/game/control/control_14233a610.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

uint64_t class_1461b7930::vf8(struct class_1463178b0 *a2)
{
    uint64_t v1, v3, v4;
    uint32_t v2;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    v1 = a2->vt->vf1(a2, &local_24);
    sub_140f2c1b0(&local_28);
    v2 = local_24;
    if (v2 != local_28) {
        if (this->f0x4a_8 == 1) {
            sub_140f2c1c0(&local_2c);
            if (v2 == local_2c) {
                v3 = 0xda4d50f6;
                v4 = 0;
                v1 = sub_14233a700(this, v3, v4);
                return v1;
            }
        }
        sub_14105bdc0(&local_30);
        if (v2 != local_30) {
            return v1;
        }
        v1 = sub_140c80c60(((struct s_14050c330_0 *)(sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64))))));
        if ((uint8_t)v1 == 0) {
            return v1;
        }
        v3 = 0x984750e7;
        v4 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
        v1 = sub_14233a700(this, v3, v4);
        return v1;
    }
    v3 = 0x984750e7;
    v4 = 0;
    v1 = sub_14233a700(this, v3, v4);
    return v1;
}
