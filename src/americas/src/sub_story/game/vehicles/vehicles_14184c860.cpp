#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14184c860.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"

void class_146726e10::vf2(struct s_140014c20_0 *a2)
{
    struct s_14184c8a0_0 *v1;

    if ((a2->f0x8_32 & 0xfffffffe) != 0x1000000) {
        return;
    }
    v1 = (struct s_14184c8a0_0 *)this->f0x28_64;
    if (v1 != NULL) {
        sub_14184c8a0(v1);
    }
    sub_144ea36a0(((struct class_146675d60 *)(this))); return;
}

void sub_14184c8a0(struct s_14184c8a0_0 *a1)
{
    a1->f0xc33_8 = a1->f0xc33_8 | 0x80;
    return;
}
