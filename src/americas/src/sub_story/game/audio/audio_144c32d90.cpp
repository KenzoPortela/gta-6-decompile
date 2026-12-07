#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c32d90.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/camera/camera_1407e1060.h"
#include "americas/src/sub_story/game/script/script_14084ab70.h"
#include "americas/src/sub_story/game/system/system_1417b83b0.h"
#include "americas/src/sub_story/game/animation/animation_143153db0.h"

void class_146718720::vf40(struct s_14084ab70_1 *a2, uint32_t a3)
{
    struct s_144c32d90_32 *v1;
    uint64_t v2, v3, v7, v10;
    float v4, v5;
    uint32_t v6, v8;
    bool v9;

    if (a3 != 0) {
        return;
    }
    if ((int8_t)a2->f0x496_8 < 0) {
        return;
    }
    v1 = (struct s_144c32d90_32 *)this->f0x8_64;
    if (v1->f0x38_32 == 0) {
        return;
    }
    v2 = *(uint64_u *)&g_14ab4e7c0;
    v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    *(uint64_u *)&g_14ab4e7c0 = v3;
    v4 = (float)(int32_t)((uint32_t)v3 & 0x7fffff) * 1.1920929e-7f;
    v5 = (float)(int32_t)v1->f0x68_32 * 0.01f;
    this->f0xa8_8 = v5 > v4;
    if (!(v5 > v4) || v1->f0x74_8 != 0) {
        return;
    }
    if ((uint8_t)sub_1417b8410(((char *)((void *)this)) + 152) == 0) {
        return;
    }
    v6 = *(uint32_u *)&g_14ab4e7a8;
    v7 = *(uint32_u *)&g_14ab4e7ac;
    for (;;) {
        if ((uint32_t)v7 == v6) {
            return;
        }
        v8 = atomic_cas32((uint64_t)&g_14ab4e7ac, (uint32_t)v7, (uint32_t)(v7 + 1));
        v9 = (uint32_t)v7 == v8;
        v10 = v9 ? v7 : (uint64_t)v8;
        if ((uint32_t)v7 != v8) {
            v7 = v10;
        } else {
            break;
        }
    }
    *(ptr_u *)(*(uint64_u *)&g_14ab4e7b0 + ((uint64_t)(uint32_t)v10 << 3)) = this;
    return;
}
