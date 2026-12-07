#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

void class_146209880::dtor(uint64_t x1)
{
    struct s_1452e2b10_0 *v1;

    this->vt = ((struct class_146209880_vtbl *)((void *)&g_146209880));
    sub_140481790(this);
    v1 = (struct s_1452e2b10_0 *)this->f0x88_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, this->f0x80_16);
    }
    this->f0x88_64 = 0;
    this->vt = ((struct class_146209880_vtbl *)((void *)&g_146622e80));
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}
