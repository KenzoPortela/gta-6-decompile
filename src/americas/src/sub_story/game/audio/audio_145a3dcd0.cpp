#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a3dcd0.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/system/system_14032aaa0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/audio/audio_14209e620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145495610.h"
#include "americas/src/sub_story/game/peds/peds_145495770.h"

struct class_14655bc60 *class_14655bc60::deleting_dtor(uint32_t a2)
{
    ((struct class_14630bae0 *)((struct class_14630bae0 *)this))->dtor_2();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

struct class_14655bc40 *class_14655bc40::deleting_dtor(uint32_t a2)
{
    ((struct class_14630bae0 *)((struct class_14630bae0 *)this))->dtor_3();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

void class_14630bae0::dtor_2()
{
    uint64_t v1;

    this->vt = ((struct class_14630bae0_vtbl *)((void *)&g_14630bae0));
    sub_140c10c20(((struct s_140c10c20_0 *)(((char *)((void *)this)) + 24)));
    v1 = this->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x20_64 = 0;
    sub_145495610(((struct s_140c27880_0 *)(((char *)((void *)this)) + 8))); return;
}

void class_14630bae0::dtor_3()
{
    uint64_t v1;

    this->vt = ((struct class_14630bae0_vtbl *)((void *)&g_14630bae0));
    sub_140c10c20(((struct s_140c10c20_0 *)(((char *)((void *)this)) + 24)));
    v1 = this->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x20_64 = 0;
    sub_145495770(((struct s_140c27880_0 *)(((char *)((void *)this)) + 8))); return;
}
