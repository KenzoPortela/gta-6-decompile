#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a287b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/weapons/weapons_14006f6c0.h"
#include "americas/src/sub_story/game/scene/scene_1407391f0.h"
#include "americas/src/sub_story/game/audio/audio_14322d7f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

struct class_1466c8550 *class_1466c8550::deleting_dtor(uint32_t a2)
{
    struct s_1452e2b10_0 *v1;
    struct s_1452e2b10_0 *v2;

    this->vt = ((struct class_1466c8550_vtbl *)((void *)&g_1466c8550));
    v1 = (struct s_1452e2b10_0 *)this->f0x38_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, this->f0x30_16);
    }
    this->f0x38_64 = 0;
    v2 = (struct s_1452e2b10_0 *)this->f0x28_64;
    if (v2 != NULL) {
        sub_1452e2b10(v2, this->f0x20_16);
    }
    this->f0x28_64 = 0;
    ((struct class_1465adf70 *)((struct class_1465adf70 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}
