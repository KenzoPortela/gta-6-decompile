#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438bbd00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/text/PrecisionAimContext.h"
#include "americas/src/sub_story/game/frontend/frontend_141bca850.h"
#include "americas/src/sub_story/game/task/ai_1438bbd90.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

struct s_140f1af60_33 *class_146516e30::vf31()
{
    int32_t v1;
    struct s_1438bbd00_32 *v2;
    uint8_t local_48[12];
    uint8_t local_38[32];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    this->f0x12c_16 = 0;
    v1 = this->f0x128_32;
    if (v1 >= 0) {
        v2 = (struct s_1438bbd00_32 *)this->f0x10_64;
        if ((*(uint8_t *)(sub_144e59150(v2->f0x9c_32) + 16) & 4) == 0) {
            *(ptr_u *)local_38 = local_48;
            *(ptr_u *)&local_38[8] = (void *)sub_1438bbd90;
            *(ptr_u *)local_48 = v2;
            *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
            *(uint32_u *)&local_48[8] = v1;
            *(ptr_u *)&local_38[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
        }
        this->f0x128_32 = 0xffffffff;
    }
    return (struct s_144ecf9b0_16 *)sub_144ecf9b0();
}
