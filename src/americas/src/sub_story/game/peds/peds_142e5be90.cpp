#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142e5be90.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/audio/audio_141dd9410.h"
#include "americas/src/sub_story/game/scene/scene_141fe2330.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"

struct class_146387580 *class_146387580::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_146387580_vtbl *)((void *)&g_146387580));
    if (this->f0x82_16 != 0) {
        v1 = this->f0x78_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x6a_16 != 0) {
        v2 = this->f0x60_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 136);
    }
    return this;
}
