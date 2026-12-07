#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c26a0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"

int8_t class_146208640::vf33()
{
    struct s_1406c26a0_32 *v1;

    if ((this->f0x1c_8 & 4) != 0) {
        v1 = (struct s_1406c26a0_32 *)this->f0x170_64;
        if (v1 != NULL) {
            return (v1->f0x518_8 & 2) >> 1;
        }
    }
    return 0;
}
