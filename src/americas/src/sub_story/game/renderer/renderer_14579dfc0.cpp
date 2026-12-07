#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14579dfc0.h"
#include "americas/src/sub_story/game/system/system_14066ecb0.h"
#include "americas/src/sub_story/game/physics/physics_1416ab230.h"
#include "americas/src/sub_story/game/audio/audio_144212980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146646b20 *class_146646b20::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

void class_146646b20::dtor()
{
    void *v1;

    this->vt = ((struct class_146646b20_vtbl *)((void *)&g_146646b20));
    v1 = (void *)this->f0x48_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_146641560 *)((struct class_146641560 *)this))->dtor(); return;
}
