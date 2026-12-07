#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14210b3e0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8f3b0.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/renderer/renderer_1418324e0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

uint64_t class_146660a50::vf31()
{
    struct s_14210b3e0_33 *v1;
    uint8_t v2;

    v1 = (struct s_14210b3e0_33 *)sub_144eda700(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 != NULL) {
        v2 = v1->f0xf28_8;
        if ((v2 & 8) != 0) {
            v1->f0xf28_8 = (v2 & 0xfb) | ((this->f0x33c_8 << 2) & 4);
        }
    }
    return ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->vf31();
}
