#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443eb330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t class_14661e7f0::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1, v2;
    struct s_140040480_0 *v3;
    uint32_t v4;
    struct s_1443eb330_32 *v5;
    struct s_1443eb330_33 *v6;

    v1 = ((uint64_t)(sub_144e6ea00(a2, this->f0x10_32)));
    if (v1 == 0 || v1 != *(uint64_u *)&g_14ab56e38) {
        return 0;
    }
    if (this->f0x18_32 == 0) {
        return 0;
    }
    v2 = ((uint64_t)(sub_144e6ea20(a2, this->f0x14_32)));
    v3 = ((struct s_140040480_0 *)(*(ptr_u *)&g_14a9b3e18));
    v4 = this->f0x18_32;
    if (v2 == 0) {
        v5 = (struct s_1443eb330_32 *)sub_140040480(v3, v4);
    } else {
        v5 = (struct s_1443eb330_32 *)sub_140d23170(v3, v4, ((void *)(v2)));
    }
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_1443eb330_33 *)sub_144f9fed0(v5);
    if ((uint8_t)(uint64_t)v6 == 0) {
        return 0;
    }
    if ((this->f0x1c_8 == 1 && v5->f0x78_32 != 1) || (this->f0x1d_8 == 1 && v5->f0x84_32 != 1)) {
        return 0;
    }
    if (this->f0x1e_8 == 1) {
        v6 = (struct s_1443eb330_33 *)v5->f0x1f0_64;
        if (v6 == NULL || v6->f0xbd8_32 != 0 || (v6->f0xc0_64 & 0x40000000000001) != 1) {
            return 0;
        }
    }
    return 1;
}
