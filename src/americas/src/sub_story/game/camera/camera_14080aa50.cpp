#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14080aa50.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/camera/camera_14080aa90.h"

uint64_t class_14647e510::vf6()
{
    uint64_t v1;

    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 56)));
    v1 = ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 80)))));
    if (this->f0x68_8 != 1) {
        return v1;
    }
    return sub_14080aa90(this, 0);
}
