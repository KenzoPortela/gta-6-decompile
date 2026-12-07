#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c2fde0.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/audio/audio_14087d510.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146719210 *class_146719210::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146719210_vtbl *)((void *)&g_146719210));
    sub_14087d510(((struct s_142bdbe50_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}
