#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140bf59a0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/system/system_140765620.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14181aaa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_145026720.h"
#include "americas/src/sub_story/game/audio/audio_1457c5860.h"
#include "americas/src/sub_story/game/camera/camera_145a09f90.h"
#include "americas/src/sub_story/game/audio/audio_145a4e1b0.h"

int32_t class_146627e80::vf13()
{
    struct s_1409519a0_0 *v1;
    int32_t v2, v5, v10;
    uint32_t v3;
    uint64_t v4, v7, v9, v12, v13, v14;
    int64_t v6, v11;
    struct s_145a4e1b0_0 *v8;

    sub_1450268f0(((char *)((void *)this)) + 1524);
    this->f0x600_32 = 0xffffffff;
    this->f0x608_64 = 0;
    this->f0x614_32 = 0;
    this->f0x62c_32 = 0;
    v1 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 1516)));
    if (v1 != NULL) {
        sub_1409519a0(v1, 1, 0x7585d45d);
    }
    v2 = this->f0x644_32 - 1;
    if (v2 >= 0) {
        v3 = v2;
        do {
            sub_14181aaa0(this, v3);
            v3 = v3 - 1;
        } while (v3 != -1);
    }
    this->f0x644_32 = 0;
    v4 = this->f0x648_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x648_64 = 0;
    this->f0x640_32 = 0;
    v5 = this->f0x654_32 - 1;
    if (v5 >= 0) {
        v6 = (uint64_t)(uint32_t)v5 + 1;
        for (;;) {
            v7 = v6 << 3;
            sub_145a09f90(((struct s_145a09f90_0 *)(*(uint64_u *)(this->f0x658_64 + v7 - 8))));
            v8 = ((struct s_145a4e1b0_0 *)(*(ptr_u *)(this->f0x658_64 + v7 - 8)));
            if (v8 != NULL) {
                sub_145a4e1b0(v8);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 192);
            }
            if (v6 > 1) {
                v6 = v6 - 1;
            } else {
                break;
            }
        }
    }
    this->f0x654_32 = 0;
    v9 = this->f0x658_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    this->f0x658_64 = 0;
    this->f0x650_32 = 0;
    v10 = this->f0x664_32 - 1;
    if (v10 >= 0) {
        v11 = (uint64_t)(uint32_t)v10 + 1;
        for (;;) {
            v12 = v11 << 3;
            sub_140765620(((struct s_140003c30_33 *)(*(uint64_u *)(this->f0x668_64 + v12 - 8))));
            v13 = *(uint64_u *)(this->f0x668_64 + v12 - 8);
            if (v13 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 24);
            }
            if (v11 > 1) {
                v11 = v11 - 1;
            } else {
                break;
            }
        }
    }
    this->f0x664_32 = 0;
    v14 = this->f0x668_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    this->f0x668_64 = 0;
    this->f0x660_32 = 0;
    this->f0x680_32 = 0x3f800000;
    this->f0x684_8 = 0;
    return ((struct class_146627d10 *)((struct class_146627d10 *)this))->vf13(__noarg, __noarg, __noarg);
}
