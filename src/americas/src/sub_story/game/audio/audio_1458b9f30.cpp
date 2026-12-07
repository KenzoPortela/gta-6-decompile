#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458b9f30.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/script/script_141b45c40.h"
#include "americas/src/sub_story/game/system/system_141b6d930.h"
#include "americas/src/sub_story/game/camera/camera_144c61980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1456c7d30.h"

struct class_146712de0 *class_146712de0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146712de0_vtbl *)((void *)&g_146712de0));
    ((struct class_146712d10 *)((struct class_146712d10 *)((uint64_t)this + 272)))->dtor();
    ((struct class_1466feb10 *)((struct class_1466feb10 *)this))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

void class_1466feb10::dtor()
{
    void *v1;

    this->vt = ((struct class_1466feb10_vtbl *)((void *)&g_1466feb10));
    sub_140487090(((struct class_14671af50 *)(((char *)((void *)this)) + 176)));
    this->f0x98_64 = (uint64_t)&g_146688308;
    v1 = (void *)this->f0xa0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, (uint32_t)this->f0xa8_8 ^ 1);
        this->f0xa0_64 = 0;
    }
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor(); return;
}
