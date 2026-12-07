#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14317c7a0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/animation/animation_14317da50.h"

void class_1463cf2e0::vf2(uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;
    struct s_14317c7a0_32 *v2;
    uint8_t v3;
    uint8_t local_58[32];
    uint8_t local_38[32];

    v1 = this->f0x10_64;
    if (v1 == 0) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf6__purecall)(this)   != 0) {
        return;
    }
    v2 = (struct s_14317c7a0_32 *)a5;
    if (v2 == NULL) {
        this->f0x2c_8 = 0;
    } else {
        v3 = v2->f0x2c_8;
        this->f0x2c_8 = v3;
        if (v3 != 0) {
            return;
        }
    }
    if (this->f0x20_32 == 0) {
        *(ptr_u *)local_58 = this;
        *(uint64_u *)&local_58[8] = a2;
        *(ptr_u *)&local_58[16] = v2;
        *(ptr_u *)local_38 = local_58;
        *(ptr_u *)&local_38[8] = (void *)sub_14317da50;
        *(uint64_u *)&local_58[24] = v1;
        *(ptr_u *)&local_38[16] = (void *)sub_1403a85f0;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
    }
    return;
}
