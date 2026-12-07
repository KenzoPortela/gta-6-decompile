#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144303710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140560450.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88ac0.h"
#include "americas/src/sub_story/game/control/control_140bdcb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140bdcb10.h"
#include "americas/src/sub_story/game/renderer/renderer_1443035b0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"

uint64_t class_1465c85f0::vf4()
{
    struct s_144303710_32 *v1;
    uint32_t v2;
    uint64_t local_20;
    uint64_t local_18;

    v1 = (struct s_144303710_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        v1 = (struct s_144303710_32 *)sub_140a88ac0(v2, 1);
        if (v1 != NULL) {
            v1 = (struct s_144303710_32 *)sub_145430e70(v2, 133);
            if ((uint8_t)(uint64_t)v1 != 0) {
                this->f0x38_32 = *(uint32_u *)&g_14abbef40;
                local_18 = 0;
                local_20 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(sub_140560450)), 0, &local_18)));
                v1 = (struct s_144303710_32 *)sub_140bdcb40(((struct s_14016e410_0 *)(this)), &local_20);
            }
        }
    }
    return (uint64_t)v1;
}
