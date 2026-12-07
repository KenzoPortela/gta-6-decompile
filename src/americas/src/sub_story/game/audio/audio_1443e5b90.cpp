#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443e5b90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_140327dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1c40.h"
#include "americas/src/sub_story/game/system/system_140b182f0.h"
#include "americas/src/sub_story/game/audio/audio_1443e5b00.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/task/ai_145245750.h"

int8_t class_1466213d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443e5b90_32 *v1;
    uint64_t v2;
    struct s_1443e5b90_33 *v3;
    struct s_140327dc0_0 *v4;
    struct s_1443e5b90_34 *v5;
    uint32_t v6, v7;
    uint32_t local_1c;

    v1 = (struct s_1443e5b90_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)(sub_144e6ea00(a2, this->f0x14_32)));
    v3 = (struct s_1443e5b90_33 *)sub_1451e6790(v1->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_140327dc0_0 *)v3->f0x10_64;
    if (v2 == 0) {
        v5 = (struct s_1443e5b90_34 *)sub_140327dc0(v4);
    } else {
        v5 = (struct s_1443e5b90_34 *)sub_145245750(v4, v2);
    }
    if (v5 == NULL) {
        return 0;
    }
    sub_140019da0(v5->f0x1c_32, &local_1c);
    if (local_1c == this->f0x18_32) {
        v6 = this->f0x1c_32;
        if (v6 == 0) {
            return 1;
        }
        v7 = v6 + v5->f0x30_32;
        return *(uint32_u *)&g_14abbef40 < v7;
    }
    return 0;
}
