#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1416a53e0.h"
#include "americas/src/sub_story/game/audio/audio_14066d670.h"
#include "americas/src/sub_story/game/task/ai_140ac4150.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144faf4b0.h"

struct class_14659d760 *class_14659d760::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

void class_14659d760::dtor()
{
    uint64_t v1, v2, v3, v5, v7;
    uint16_t v4;
    void *v6;

    this->vt = ((struct class_14659d760_vtbl *)((void *)&g_14659d760));
    sub_144faf530(this);
    v1 = this->f0x148_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x148_64 = 0;
    this->f0x150_32 = 0;
    if (this->f0x9a_16 != 0) {
        v2 = this->f0x90_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (this->f0x8a_16 != 0) {
        v3 = this->f0x80_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    this->vt = ((struct class_14659d760_vtbl *)((void *)&g_14655cac0));
    v4 = this->f0x30_16;
    if (v4 != 0) {
        v5 = 0;
        for (;;) {
            v6 = *(ptr_u *)(this->f0x28_64 + (v5 << 3));
            if (v6 != NULL) {
                VCALL(v6, 0)(v6, 1);
            }
            v5 = v5 + 1;
            if (v4 == v5) break;
        }
    }
    v7 = this->f0x28_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    return;
}
