#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d24720.h"
#include "americas/src/sub_story/game/peds/peds_1417af1f0.h"
#include "americas/src/sub_story/game/camera/camera_142f90850.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

int32_t class_1463b0020::vf1()
{
    uint64_t v1;

    if (this->f0x20_64 == 0) {
        v1 = 5;
    } else {
        if ((this->f0x70_8 & 0x10) != 0) {
            return 0;
        }
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 48))) != 0) {
            return 0;
        }
        v1 = 6;
    }
    sub_142f94470(this, v1);
    return 1;
}
