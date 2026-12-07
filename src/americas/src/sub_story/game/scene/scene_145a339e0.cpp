#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145a339e0.h"
#include "americas/src/sub_story/game/script/script_141cd6a20.h"
#include "americas/src/sub_story/game/script/script_1428a0300.h"
#include "americas/src/sub_story/game/audio/audio_1458366e0.h"

uint64_t class_1462fa8d0::vf2(uint64_t a2)
{
    if ((uint32_t)a2 == 8) {
        sub_141cd6a20(this);
        sub_1458366e0(this);
        this->f0x18_32 = 0;
        a2 = 8;
    }
    return ((struct class_1462fa870 *)((struct class_1462fa870 *)this))->vf2(a2);
}

uint64_t class_1462fa870::vf2(uint32_t a2)
{
    uint64_t v1;
    void *v2;

    v1 = this->vt->vf5__purecall(this);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return v1;
    }
    v2 = (void *)this->vt->vf5__purecall(this);
    return VCALL(v2, 1)(v2, a2);
}
