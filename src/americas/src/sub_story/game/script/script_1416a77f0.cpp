#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1416a77f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a17f0.h"
#include "americas/src/sub_story/game/audio/audio_140878760.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465fcc30 *class_1465fcc30::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

void class_1465fcc30::dtor()
{
    void *v1;

    this->vt = ((struct class_1465fcc30_vtbl *)((void *)&g_1465fcc30));
    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    this->f0x10_64 = 0;
    return;
}
