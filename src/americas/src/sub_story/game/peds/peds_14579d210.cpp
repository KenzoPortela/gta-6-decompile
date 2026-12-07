#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14579d210.h"
#include "americas/src/sub_story/game/audio/audio_141cbab60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146648160 *class_146648160::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

void class_146648160::dtor()
{
    void *v1;

    this->vt = ((struct class_146648160_vtbl *)((void *)&g_146648160));
    v1 = (void *)this->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1); return;
    }
    return;
}
