#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436ba450.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_140d37bb0.h"
#include "americas/src/sub_story/game/task/ai_1436bb5b0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"

int32_t class_146495c20::vf51(struct s_1436ba450_1 *a2)
{
    uint64_t v1;
    uint32_t v2;
    uint64_t local_38;
    uint8_t local_30[32];

    this->f0x988_8 = this->f0x988_8 | 8;
    if ((a2->f0x71_8 & 8) != 0) {
        if ((uint8_t)sub_140d383a0(((struct s_1400016d0_33 *)(a2->f0x0_64)), ((struct s_1400016d0_33 *)(a2->f0x38_64)), 0, 0) == 0) {
            if (((uint32_t (*)(FD_ANYARGS))this->vt->vf74)(this, a2)   != 1) goto L_b4;
        }
        v1 = ((uint64_t)(sub_144f200a0(this->f0x58_32)));
        *(ptr_u *)local_30 = &local_38;
        *(ptr_u *)&local_30[8] = (void *)sub_1436bb5b0;
        local_38 = v1;
        *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
    }
L_b4:
    if ((this->f0x988_8 & 0x10) != 0) {
        v2 = 1;
    } else if (((uint8_t (*)(FD_ANYARGS))this->vt->vf179)(this)   == 0) {
        v2 = 76;
    } else {
        this->f0x988_8 = this->f0x988_8 | 0x20;
        v2 = 1;
    }
    return v2;
}
