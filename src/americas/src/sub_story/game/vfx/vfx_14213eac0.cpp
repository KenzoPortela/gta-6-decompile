#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14213eac0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/audio/audio_140500370.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8f3b0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/control/control_14160d980.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

uint64_t class_1466d6640::vf31()
{
    struct s_14213eac0_33 *v1;
    struct s_14160e510_0 *v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    if (this->f0x208_32 != 0) {
        sub_140255b70();
        this->f0x208_32 = 0;
    }
    v1 = (struct s_14213eac0_33 *)sub_144dd79f0(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 != NULL) {
        v2 = (struct s_14160e510_0 *)v1->f0x11e8_64;
        if (v2 != NULL) {
            sub_14160e510(v2);
        }
    }
    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->vf31();
    return ((uint64_t)(sub_144ecf9b0()));
}
