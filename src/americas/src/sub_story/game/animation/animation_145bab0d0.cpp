#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145bab0d0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/system/system_1437810b0.h"
#include "americas/src/sub_story/game/animation/animation_14378c850.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"

void sub_145bab0d0(uint64_t a1, struct class_14650ee08 *a2)
{
    ((struct class_14650ee08 *)(a2))->dtor(); return;
}

void class_14650ee08::dtor()
{
    uint16_t v1, v4;
    uint64_t v2, v3, v6, v7;
    struct class_14650a460 *v5;

    this->vt = ((struct class_14650ee08_vtbl *)((void *)&g_14650ee08));
    v1 = this->f0xa8_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 8;
        v3 = 0;
        v4 = v1;
        for (;;) {
            v5 = ((struct class_14650a460 *)(*(ptr_u *)(this->f0xa0_64 + v2)));
            if (v5 != NULL) {
                ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)v5 + 176)))->dtor();
                ((struct class_14650a460 *)(v5))->ctor();
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 208);
                v4 = this->f0xa8_16;
            }
            v3 = v3 + 1;
            v2 = v2 + 16;
            if (v3 >= v4) break;
        }
    }
    if (__builtin_expect(!!(this->f0xaa_16 != 0), 0)) {
        v6 = this->f0xa0_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (__builtin_expect(!!(this->f0x12_16 != 0), 0)) {
        v7 = this->f0x8_64;
        if (v7 != 0) {
            sub_144d9c130(v7); return;
        }
    }
    return;
}
