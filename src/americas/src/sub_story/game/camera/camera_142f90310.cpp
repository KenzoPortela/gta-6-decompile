#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f90310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/audio/audio_141564050.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/camera/camera_142f791f0.h"
#include "americas/src/sub_story/game/camera/camera_142faeb00.h"

void class_1463b5c60::vf61(struct s_1400016d0_33 *a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1;
    struct s_142faeb00_1 *v2;

    v1 = this->f0x10_32;
    if (((uint8_t)v1 & 1) == 0) {
        return;
    }
    if ((uint8_t)sub_14177d840(v1, ((struct s_1403c5e10_32 *)(this->f0x2298_64)), a4) == 0) {
        return;
    }
    if ((this->f0x2942_8 & 4) != 0) {
        return;
    }
    if (a2 == NULL) {
        a2 = (struct s_141564050_0 *)this->vt->vf10(this);
        if (a2 == NULL) goto L_142f90384;
    }
    if ((uint8_t)sub_142f7b0a0(this) != 0) {
        v2 = (struct s_142faeb00_1 *)this->f0x28_64;
        if (v2 == NULL) {
            this->f0x2942_8 = this->f0x2942_8 | 4;
            return;
        }
        sub_142faeb00(this, v2, a2);
        this->f0x2942_8 = this->f0x2942_8 | 4;
        return;
    }
L_142f90384:
    ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf61(((struct s_1400016d0_33 *)(sub_14134d000(this))), a3, a4);
    this->f0x2942_8 = this->f0x2942_8 | 4;
    return;
}
