#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1457a5740.h"
#include "americas/src/sub_story/game/peds/peds_142056e40.h"
#include "americas/src/sub_story/game/audio/audio_143790f30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14650de40 *class_14650de40::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14650de40_vtbl *)((void *)&g_14650de40));
    if (__builtin_expect(!!(this->f0x12_16 != 0), 0)) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
            a2 = (uint32_t)a2;
        }
    }
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}
