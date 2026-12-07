#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145918740.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/audio/audio_1445345e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

struct class_1466295a0 *class_1466295a0::deleting_dtor(uint32_t a2)
{
    struct s_145918740_32 *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e2ffa0));
        sub_1455060a0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void class_1466295a0::dtor()
{
    struct s_145918790_32 *v1;
    void *v2;

    this->vt = ((struct class_1466295a0_vtbl *)((void *)&g_1466295a0));
    v1 = (struct s_145918790_32 *)this->f0x690_64;
    if (v1 == NULL) {
        sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 1688)));
        ((struct class_146629a40 *)((struct class_146629a40 *)this))->dtor(); return;
    }
    v1->f0x660_64 = 128;
    v1->f0x624_32 = 0;
    v2 = (void *)v1->f0x628_64;
    if ((uint64_t)v1 + 1584 != (uint64_t)v2 && v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    v1->f0x620_32 = 6;
    v1->f0x628_64 = 0;
    sub_144f67c80(v1);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 112);
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 1688)));
    ((struct class_146629a40 *)((struct class_146629a40 *)this))->dtor(); return;
}
