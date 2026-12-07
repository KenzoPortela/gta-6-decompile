#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140417cd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/camera/camera_140187f80.h"
#include "americas/src/sub_story/game/system/system_140fdb110.h"
#include "americas/src/sub_story/game/script/script_144875fc0.h"

void class_1461d96f0::vf57()
{
    struct s_140417cd0_32 *v1;
    struct s_140417df0_0 *v2;
    struct s_144878fb0_0 *v3;

    v1 = (struct s_140417cd0_32 *)this->f0x3e8_64;
    if (__builtin_expect(!!(v1 != NULL && this->f0x1c0_64 != 0), 0)) {
        v2 = (struct s_140417df0_0 *)sub_140fdb9a0(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_140417df0(v2, this->f0x20c_32, this->f0x200_32 == 1);
        }
    }
    if (__builtin_expect(!!(this->f0x210_8 == 1), 0)) {
        v3 = (struct s_144878fb0_0 *)this->f0x410_64;
        if (v3 != NULL) {
            sub_144878fb0(v3, ((struct s_140003340_34 *)(((char *)((void *)this)) + 512))); return;
        }
    }
    return;
}

void class_1461d9dc0::vf55()
{
    struct s_144878f30_0 *v1;

    if (__builtin_expect(!!(this->f0x1e4_8 == 1), 0)) {
        v1 = (struct s_144878f30_0 *)this->f0x3e8_64;
        if (v1 != NULL) {
            sub_144878f30(v1, ((struct s_140001830_35 *)(((char *)((void *)this)) + 464))); return;
        }
    }
    return;
}

void class_1461d9dc0::vf57()
{
    struct s_144878fb0_0 *v1;

    if (__builtin_expect(!!(this->f0x210_8 == 1), 0)) {
        v1 = (struct s_144878fb0_0 *)this->f0x3e8_64;
        if (v1 != NULL) {
            sub_144878fb0(v1, ((struct s_140003340_34 *)(((char *)((void *)this)) + 512))); return;
        }
    }
    return;
}

void class_1461d9dc0::vf59()
{
    struct s_144879030_0 *v1;

    if (__builtin_expect(!!(this->f0x238_8 == 1), 0)) {
        v1 = (struct s_144879030_0 *)this->f0x3e8_64;
        if (v1 != NULL) {
            sub_144879030(v1, ((struct s_140001830_35 *)(((char *)((void *)this)) + 552))); return;
        }
    }
    return;
}

void sub_140417df0(struct s_140417df0_0 *a1, uint32_t a2, uint8_t a3)
{
    a1->f0x28_32 = (a1->f0x28_32 & 0xffffffc0) | (a2 & 0x3f);
    a1->f0x2c_8 = (a1->f0x2c_8 & 0xfe) | a3;
    return;
}
