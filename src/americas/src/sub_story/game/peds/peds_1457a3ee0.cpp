#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1457a3ee0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/renderer/renderer_143780d30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"

struct class_146509c00 *class_146509c00::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146509c00_vtbl *)((void *)&g_146509c00));
    if (__builtin_expect(!!(this->f0x2a_16 != 0), 0)) {
        v1 = this->f0x20_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}
