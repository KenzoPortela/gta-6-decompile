#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14213ea80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

uint64_t class_1466d57e0::vf31()
{
    struct s_14213ea80_32 *v1;
    uint64_t v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    if (__builtin_expect(!!(this->f0x104_32 == 2), 0)) {
        v1 = (struct s_14213ea80_32 *)this->f0x10_64;
        if (v1 != NULL) {
            v2 = sub_144fa1860(v1->f0x9c_32) + 3648;
            *(uint8_t *)v2 = *(uint8_t *)v2 & 0xf7;
        }
    }
    return ((uint64_t)(sub_144ecf9b0()));
}
