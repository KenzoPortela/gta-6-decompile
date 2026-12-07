#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14378cbb0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/system/system_1437810b0.h"
#include "americas/src/sub_story/game/animation/animation_14378c850.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"

struct class_1465094e8 *class_1465094e8::deleting_dtor(uint32_t a2)
{
    uint16_t v1, v4;
    uint64_t v2, v3, v6, v7;
    void *v5;

    ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)this + 176)))->dtor();
    this->vt = ((struct class_1465094e8_vtbl *)((void *)&g_14650a460));
    v1 = this->f0xa8_16;
    if (v1 != 0) {
        v2 = 8;
        v3 = 0;
        v4 = v1;
        do {
            v5 = *(ptr_u *)(this->f0xa0_64 + v2);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
                v4 = this->f0xa8_16;
            }
            v3 = v3 + 1;
            v2 = v2 + 16;
        } while (v3 < v4);
    }
    if (this->f0xaa_16 != 0) {
        v6 = this->f0xa0_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (this->f0x12_16 != 0) {
        v7 = this->f0x8_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}
