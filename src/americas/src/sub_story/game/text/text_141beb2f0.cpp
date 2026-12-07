#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141beb2f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7c0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/text/text_141240c80.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/task/ai_1453df220.h"
#include "americas/src/sub_story/game/text/text_1458d20e0.h"

int32_t class_1463445a0::vf151()
{
    uint64_t rbx;
    struct s_141beb2f0_32 *v1;
    struct s_141beb2f0_33 *v2;
    struct s_1450aa7d0_1 *v3;

    v1 = (struct s_141beb2f0_32 *)this->f0x10_64;
    if ((uint8_t)sub_144e238f0(v1->f0x9c_32) == 0) {
        return 0;
    }
    if (this->f0x374_8 == 1) {
        if (this->f0x375_8 != 0) {
            return (rbx & 0xffffffffffffff00) | 1;
        }
    }
    v2 = (struct s_141beb2f0_33 *)this->f0x2e0_64;
    if (v2 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 0x6f8e42f9)   != 0 && v2->f0x29_8 == 1) {
            if ((uint8_t)sub_1401ea900(((struct s_1400016d0_33 *)(this->f0x10_64))) != 0) {
                return 0;
            }
        }
    }
    if ((this->f0x1e4_8 & 4) == 0 || this->f0x373_8 == 1) {
        v3 = (struct s_1450aa7d0_1 *)sub_1453e1070(this, 0);
        if ((uint8_t)sub_1450aa7d0(((struct s_1400016d0_33 *)(this->f0x10_64)), v3) != 0) {
            return 0;
        }
        if ((uint8_t)sub_141241b20(v1, 2) == 0) {
            return ((struct class_146342a00 *)((struct class_146342a00 *)this))->vf151();
        }
    }
    return 0;
}
