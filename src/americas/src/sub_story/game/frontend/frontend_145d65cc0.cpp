#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145d65cc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_14074bad0.h"
#include "americas/src/sub_story/game/peds/peds_141307ff0.h"
#include "americas/src/sub_story/game/task/ai_14178ee90.h"
#include "americas/src/sub_story/game/control/control_14199dce0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/scene/scene_145449c70.h"
#include "americas/src/sub_story/game/system/system_1454dcdb0.h"

void class_146477120::vf6()
{
    struct s_145d65cc0_32 *v1;
    uint32_t v2;
    struct s_14178ee90_0 *v3;

    v1 = (struct s_145d65cc0_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_14178ee90_0 *)sub_1454dcdb0(v2);
    if (v3 == NULL) {
        if (this->f0x18_32 != 0x1ffff) {
            if ((uint8_t)sub_145449c70(v2) == 0) {
                sub_141307ff0(((char *)((void *)this)) + 24);
            }
        }
    } else {
        sub_14178ee90(v3, *(uint32_u *)(this->f0x8_64 + 24), 0);
    }
    this->f0x1c_8 = 0;
    return;
}
