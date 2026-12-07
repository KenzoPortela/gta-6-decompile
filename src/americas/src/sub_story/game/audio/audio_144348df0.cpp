#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144348df0.h"
#include "americas/src/sub_story/game/audio/audio_140e07810.h"
#include "americas/src/sub_story/game/system/system_141c7b5f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146723b00 *class_146723b00::deleting_dtor(uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    this->vt = ((struct class_146723b00_vtbl *)((void *)&g_146723b00));
    v1 = this->f0x14_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 32;
        v3 = (uint64_t)v1 << 5;
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 32;
            v3 = v3 - 32;
        } while (v3 != 0);
    }
    this->f0x10_64 = 8;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
