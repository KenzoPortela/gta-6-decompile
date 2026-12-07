#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142137d30.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

int32_t class_1466cbc60::vf28()
{
    struct s_142137d30_33 *v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    this->f0x409_8 = this->f0x409_8 & 0xef;
    v1 = (struct s_142137d30_33 *)sub_144d9f7c0(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 != NULL) {
        v1->f0x16e_8 = v1->f0x16e_8 | 0x10;
    }
    sub_144ecf9b0();
    return 0;
}
