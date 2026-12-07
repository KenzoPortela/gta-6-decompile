#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142dc5b50.h"
#include "americas/src/sub_story/game/audio/audio_14181bc40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14637ae30 *class_14637ae30::deleting_dtor(uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    this->vt = (void *)&g_14637ae30;
    v1 = this->f0x34_32;
    if (v1 != 0) {
        v2 = (void *)this + 56;
        v3 = (uint64_t)v1 * 168;
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = v2 + 168;
            v3 = v3 - 168;
        } while (v3 != 0);
    }
    this->f0x30_64 = 4;
    if (a2 != 0) {
        sub_144d9c130(this, 240);
    }
    return this;
}
