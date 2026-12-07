#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142085f80.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8f3b0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

uint64_t class_146537e10::vf31()
{
    struct s_142085f80_33 *v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_142085f80_33 *)sub_144fa1860(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 != NULL) {
        v1->f0xe43_8 = v1->f0xe43_8 & 0x7f;
    }
    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->vf31();
    return ((uint64_t)(sub_144ecf9b0()));
}
