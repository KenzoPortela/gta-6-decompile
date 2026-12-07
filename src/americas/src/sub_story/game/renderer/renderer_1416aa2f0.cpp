#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1416aa2f0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146559520 *class_146559520::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_146559520_vtbl *)((void *)&g_146559520));
    if (__builtin_expect(!!(this->f0xea_16 != 0), 0)) {
        v1 = this->f0xe0_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0xd2_16 != 0) {
        v2 = this->f0xc8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (this->f0xc2_16 != 0) {
        v3 = this->f0xb8_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 248);
    }
    return this;
}
