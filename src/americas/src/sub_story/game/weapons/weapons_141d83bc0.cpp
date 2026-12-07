#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d83bc0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/task/ai_140629aa0.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/scene/scene_141859190.h"
#include "americas/src/sub_story/game/network/network_1419e4ba0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b69bf0.h"

int32_t class_146685a80::vf48()
{
    uint32_t v1, v2, v4;
    struct s_141d83bc0_33 *v3;
    uint64_t v5;
    uint64_t local_20;

    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf66)(this, 0)   == 0) {
        return 0;
    }
    if ((uint8_t)sub_1418593b0(((struct s_14023e560_33 *)(this->f0x8_64))) != 0) {
        if (this->f0x424_32 == 0) {
            v1 = 0;
        } else {
            v1 = (uint32_t)((uint8_t)sub_1419e4dd0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 1060))) ^ 1) << 1;
        }
    } else {
        if ((uint8_t)sub_1406618f0(((struct s_14023e560_33 *)(this->f0x8_64))) == 0) {
            return 0;
        }
        if ((this->f0x420_8 & 8) != 0) {
            return 0;
        }
        v2 = *(uint32_u *)(((char *)(sub_145b69bf0(((struct s_14023e560_33 *)(this->f0x8_64))))) + 16);
        if (v2 == 0) {
            return 5;
        }
        sub_140240750(((struct class_1463cd830 *)(this->f0x48_64)), &local_20, v2, 1, 0);
        v3 = (struct s_141d83bc0_33 *)local_20;
        if (v3 == NULL) {
            return 5;
        }
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v3, 6))(v3)   != 2) {
            return 5;
        }
        v4 = (uint32_t)sub_14023f610(v3, 0, 0);
        if (v4 != 0) {
            v1 = v4;
        } else {
            if (this->f0x424_32 != 0) {
                v1 = (uint32_t)((uint8_t)sub_1419e4dd0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 1060))) ^ 1) << 1;
            } else {
                v1 = 0;
            }
            sub_140e29260(&local_20, ((struct s_1400016d0_33 *)(sub_1450fb340(v3->f0x110_32))));
            v5 = local_20;
            if (v5 == 0) {
                v1 = 5;
            } else {
                this->f0x118_64 = v5;
                this->f0x420_8 = this->f0x420_8 | 8;
            }
        }
    }
    return v1;
}
