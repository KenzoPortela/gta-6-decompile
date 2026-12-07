#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114d450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140647160.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_1455059c0.h"

uint64_t class_1466beff0::vf138()
{
    struct s_14114d450_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v5;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_14114d450_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return ((uint64_t)(sub_144ecf9b0()));
    }
    this->f0x294_8 = this->f0x294_8 & 0xfe;
    v2 = v1->f0x9c_32;
    v3 = ((uint64_t)(sub_144dc4490(v2)));
    if (v3 == 0) {
        v4 = v2;
    } else {
        sub_1455059c0(((struct s_1402f0ce0_36 *)(v3 + 32)), 1);
        v4 = v1->f0x9c_32;
    }
    v5 = ((uint64_t)(sub_144ec2d10(v4)));
    if (v5 != 0) {
        sub_140647fe0(((struct s_140647fe0_0 *)(v5 + 120)));
    }
    return ((uint64_t)(sub_144ecf9b0()));
}
