#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14441f860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140ed1aa0.h"
#include "americas/src/sub_story/game/scene/scene_14441f7f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1466077f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14441f860_32 *v1;
    uint64_t v2, v5, v10, v11;
    struct s_14441f860_33 *v3;
    uint32_t v4, v8;
    struct s_14441f860_34 *v6;
    uint16_t v7;
    void *v9;
    bool v12;

    v1 = (struct s_14441f860_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        v2 = 0;
    L_b17:
        return v2;
    }
    v3 = (struct s_14441f860_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = this->f0x10_32;
    if (v4 > 5) {
        return 0;
    }
    switch ((uint64_t)v4) {
    case 0:
        v5 = 0x27d0;
        break;
    case 1:
        if (v3->f0x4fc0_32 == 0) {
            return 0;
        }
        v5 = 0x4b80;
        break;
    case 2:
        if (v3->f0x4fc0_32 <= 1) {
            return 0;
        }
        v5 = 0x4c38;
        break;
    case 3:
        if (v3->f0x4fc0_32 <= 2) {
            return 0;
        }
        v5 = 0x4cf0;
        break;
    case 4:
        if (v3->f0x4fc0_32 <= 3) {
            return 0;
        }
        v5 = 0x4da8;
        break;
    case 5:
        if (v3->f0x4fc0_32 < 5) {
            return 0;
        }
        v5 = 0x4e60;
        break;
    default:
        __unreachable();
    }
    v6 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)((void *)v3)) + v5)));
    if (v6 == NULL) {
        return 0;
    }
    v7 = this->f0x20_16;
    if (v7 == 0) {
        return 0;
    }
    v8 = v6->f0x8_32;
    v9 = (void *)this->f0x18_64;
    v10 = (uint64_t)v7 - 1;
    v11 = 0;
    v2 = 0;
    for (;;) {
        v12 = v8 == *(uint32_u *)(((char *)(v9)) + (v11 << 2));
        v2 = (v2 & 0xffffffffffffff00) | (uint8_t)v12;
        if (v12) goto L_b17;
        if (v10 != v11) {
            v11 = v11 + 1;
        } else {
            break;
        }
    }
    goto L_b17;
}
