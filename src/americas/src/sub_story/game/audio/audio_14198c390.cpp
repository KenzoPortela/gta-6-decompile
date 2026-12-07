#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14198c390.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/script/script_140c25530.h"
#include "americas/src/sub_story/game/script/script_140c256e0.h"
#include "americas/src/sub_story/game/scene/scene_141bcb6a0.h"
#include "americas/src/sub_story/game/script/script_141df58e0.h"

void class_14631ee50::vf1(uint64_t a2, struct s_140c256e0_2 *a3)
{
    ((struct class_14631ed10 *)((struct class_14631ed10 *)this))->vf1(a2, a3);
    sub_140c25530(((struct s_140c25530_0 *)(((char *)((void *)this)) + 2816)), a3->f0x60_32);
    this->f0xb78_64 = a3->f0x1d8_64;
    this->f0xb80_64 = 0;
    this->f0xb88_32 = 0;
    this->f0xb94_32 = a3->f0x16c_32;
    sub_14198c3f0(this); return;
}

void sub_14198c3f0(struct class_14631ee50 *a1)
{
    void *v1, *v3, *v5;
    uint64_t v2;
    struct s_14198c3f0_32 *v4;

    v1 = (void *)a1->f0xb78_64;
    if (v1 != NULL) {
        v2 = sub_141bcb6a0(v1);
        v3 = (void *)a1->f0xb78_64;
        if ((uint32_t)v2 < *(uint8_t *)v3) {
            v4 = (struct s_14198c3f0_32 *)sub_141df58e0(v3, (uint32_t)v2);
            a1->f0xb80_64 = (uint64_t)v4;
            if (v4 != NULL) {
                v5 = (void *)a1->f0xb78_64;
                a1->f0xa30_32 = *(uint32_u *)(((char *)(v5)) + (int64_t)(int32_t)v4->f0x8_32 * 12 + 1);
                a1->f0xa3c_32 = *(uint32_u *)(((char *)(v5)) + (int64_t)(int32_t)v4->f0x8_32 * 12 + 5);
                a1->f0xa40_32 = *(uint32_u *)(((char *)(v5)) + (int64_t)(int32_t)v4->f0x8_32 * 12 + 9);
            }
        }
    }
    return;
}
