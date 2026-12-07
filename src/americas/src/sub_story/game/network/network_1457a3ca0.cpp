#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1457a3ca0.h"
#include "americas/src/sub_story/game/audio/audio_141cd5480.h"

void class_146648140::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_146648140_vtbl *)((void *)&g_146648140));
    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x18_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1); return;
    }
    return;
}
