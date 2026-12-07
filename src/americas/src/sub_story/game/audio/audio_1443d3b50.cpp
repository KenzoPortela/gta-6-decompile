#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443d3b50.h"
#include "americas/src/sub_story/game/audio/audio_140576cc0.h"
#include "americas/src/sub_story/game/audio/audio_14087ead0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146650370 *class_146650370::deleting_dtor_2(uint32_t a2)
{
    this->vt = ((struct class_146650370_vtbl *)((void *)&g_146650370));
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}
