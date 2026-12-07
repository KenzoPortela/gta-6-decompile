#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d59830.h"
#include "americas/src/sub_story/game/scene/scene_140735d90.h"
#include "americas/src/sub_story/game/task/ai_142ea6ea0.h"
#include "americas/src/sub_story/game/camera/camera_143060b40.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

int32_t class_146404790::vf28()
{
    uint32_t v1;
    struct s_145d59830_33 *v2;

    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 304))) == 0) {
        v1 = 1;
    } else {
        v2 = (struct s_145d59830_33 *)sub_144d9f7c0(*(uint32_u *)(this->f0x10_64 + 156));
        if (v2 == NULL) {
            v1 = 0;
        } else {
            sub_140735d90(v2);
            v2->f0x16c_64 = v2->f0x16c_64 | 0x8000000001000;
            v1 = 0;
        }
    }
    return v1;
}
