#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415af7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a5d900.h"
#include "americas/src/sub_story/game/audio/audio_1412d13f0.h"
#include "americas/src/sub_story/game/audio/audio_1415595b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463cf3a0 *class_1463cf3a0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

void class_1463cf3a0::dtor()
{
    void *v1, *v2, *v3;

    this->vt = ((struct class_1463cf3a0_vtbl *)((void *)&g_1463cf3a0));
    v1 = (void *)this->f0x20_64;
    if (v1 != NULL) {
        VCALL(v1, 1)(v1, 1);
        this->f0x20_64 = 0;
    }
    v2 = (void *)this->f0x28_64;
    if (v2 != NULL) {
        VCALL(v2, 1)(v2, 1);
        this->f0x28_64 = 0;
    }
    v3 = (void *)this->f0x30_64;
    if (v3 != NULL) {
        VCALL(v3, 1)(v3, 1);
        this->f0x30_64 = 0;
    }
    ((struct class_1463cf160 *)((struct class_1463cf160 *)this))->dtor(); return;
}
