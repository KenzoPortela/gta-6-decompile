#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436f7780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411ffb00.h"
#include "americas/src/sub_story/game/task/ai_1436f75c0.h"
#include "americas/src/sub_story/game/task/ai_1436f7eb0.h"
#include "americas/src/sub_story/game/system/system_143af9fe0.h"

void class_1464c2eb0::vf63(struct s_1400016d0_33 *a2)
{
    struct s_1436f7780_32 *v1;
    struct s_143aff6a0_0 *v2;

    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf23)(this)   == 0) {
        v1 = (struct s_1436f7780_32 *)sub_1436f7eb0(this->f0x58_32);
        if (v1 != NULL) {
            v2 = (struct s_143aff6a0_0 *)sub_140adfb80(v1->f0x9c_32);
            if (v2 != NULL) {
                sub_143aff6a0(v2, this->f0x980_32, a2); return;
            }
        }
    }
    return;
}
