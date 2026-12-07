#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140bf7e60.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/audio/audio_14461b510.h"
#include "americas/src/sub_story/game/script/script_144f62380.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"

int8_t class_146651560::sub_140bf7e60()
{
    struct class_1462e6510 *v1;
    uint64_t v2, v4;
    void *v3;

    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf179__purecall)(this, 15)   != 0 || (this->f0xd0_32 & 0x7ff) == 313 || ((this->f0x658_8 & 2) != 0 && this->f0x664_8 != 0)) {
        return 0;
    }
    v1 = (struct class_1462e6510 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = ((uint64_t)(class_1462e6510__vf36(v1)));
        v3 = (void *)sub_144f62380(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(v2 + ((uint64_t)*(uint8_t *)(v2 + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 16))(v3)   != 0) {
            v4 = sub_144620830(((struct s_1400016d0_33 *)(v1)));
            if ((uint8_t)v4 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
