#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142139890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce4b20.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"

void class_1466cd1d0::vf4()
{
    struct s_142139890_33 *v1;

    sub_140ce4de0(this);
    this->f0x38_16 = 0;
    this->f0x170_16 = 0;
    this->f0x188_32 = 0;
    this->f0x140_32 = 0x1ffff;
    v1 = (struct s_142139890_33 *)sub_144eb3750(*(uint32_u *)(this->f0x8_64 + 156));
    if (v1 != NULL) {
        sub_14541a710(v1->f0x9c_32, ((char *)((void *)this)) + 316, 0); return;
    }
    return;
}
