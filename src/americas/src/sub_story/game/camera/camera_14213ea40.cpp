#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14213ea40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

int32_t class_1466d57e0::vf28()
{
    struct s_14213ea40_32 *v1;
    uint32_t v2;
    struct s_14213ea40_33 *v3;

    v1 = (struct s_14213ea40_32 *)this->f0x10_64;
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v3 = (struct s_14213ea40_33 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v3 == NULL) {
            v2 = 1;
        } else {
            v3->f0x16e_8 = v3->f0x16e_8 | 0x20;
            v2 = 0;
        }
    }
    return v2;
}
