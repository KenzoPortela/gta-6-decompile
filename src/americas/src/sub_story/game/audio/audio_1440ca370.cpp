#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440ca370.h"
#include "americas/src/sub_story/game/peds/peds_1414d4200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465a47e0 *class_1465a47e0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1465a47e0_vtbl *)((void *)&g_1465a47e0));
    this->f0x30_64 = 5;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 240);
    }
    return this;
}
