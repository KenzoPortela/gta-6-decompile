#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1426a1dd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1b30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

struct class_14652e5b0 *class_14652e5b0::deleting_dtor(uint32_t a2)
{
    struct s_1452e2b10_0 *v1;

    this->vt = ((struct class_14652e5b0_vtbl *)((void *)&g_14652e5b0));
    v1 = (struct s_1452e2b10_0 *)this->f0x18_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, this->f0x10_16);
    }
    this->f0x18_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}
