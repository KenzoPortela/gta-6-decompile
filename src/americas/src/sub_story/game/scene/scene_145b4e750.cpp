#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145b4e750.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/physics/physics_140c01bd0.h"
#include "americas/src/sub_story/game/scene/scene_141ba9d40.h"
#include "americas/src/sub_story/game/scene/scene_1426e7600.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"

struct class_14620e290 *sub_145b4e750(void *a1)
{
    struct class_14620e290 *v1;

    v1 = (struct class_14620e290 *)sub_141ba9d40();
    if (v1 != NULL) {
        ((struct class_14620e290 *)(v1))->ctor_2(((char *)(a1)) + 40);
    }
    return v1;
}

struct class_14620e290 *class_14620e290::ctor_2(void *a2)
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->f0x10_32 = 0;
    this->f0x14_64 = 0xbf80000000000000;
    this->f0x1c_8 = this->f0x1c_8 & 0xe0;
    this->f0x20_8 = this->f0x20_8 & 0xf0;
    this->vt = ((struct class_14620e290_vtbl *)((void *)&g_1462b69e0));
    this->f0x28_64 = *(uint64_u *)a2;
    this->f0x10_32 = 0xbf583dd6;
    this->vt = ((struct class_14620e290_vtbl *)((void *)&g_14620e290));
    return this;
}
