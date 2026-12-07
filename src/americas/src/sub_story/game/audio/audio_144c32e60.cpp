#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c32e60.h"
#include "americas/src/sub_story/game/camera/camera_1407e1060.h"
#include "americas/src/sub_story/game/script/script_14084ab70.h"
#include "americas/src/sub_story/game/system/system_1417b83b0.h"
#include "americas/src/sub_story/game/animation/animation_143153db0.h"

void class_146718720::vf41(struct s_14084ab70_1 *a2, uint32_t a3)
{
    struct s_144c32e60_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v6;
    bool v5;

    if (a3 != 0) {
        return;
    }
    if ((int8_t)a2->f0x496_8 < 0) {
        return;
    }
    if (this->f0xa8_8 != 1) {
        return;
    }
    v1 = (struct s_144c32e60_32 *)this->f0x8_64;
    if (v1->f0x74_8 != 1 || v1->f0x38_32 == 0) {
        return;
    }
    if ((uint8_t)sub_1417b8410(((char *)((void *)this)) + 152) == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_14ab4e7a8;
    v3 = *(uint32_u *)&g_14ab4e7ac;
    for (;;) {
        if ((uint32_t)v3 == v2) {
            return;
        }
        v4 = atomic_cas32((uint64_t)&g_14ab4e7ac, (uint32_t)v3, (uint32_t)(v3 + 1));
        v5 = (uint32_t)v3 == v4;
        v6 = v5 ? v3 : (uint64_t)v4;
        if ((uint32_t)v3 != v4) {
            v3 = v6;
        } else {
            break;
        }
    }
    *(ptr_u *)(*(uint64_u *)&g_14ab4e7b0 + ((uint64_t)(uint32_t)v6 << 3)) = this;
    return;
}
