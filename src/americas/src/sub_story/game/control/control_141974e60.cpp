#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141974e60.h"
#include "americas/src/sub_story/game/physics/physics_140656600.h"
#include "americas/src/sub_story/game/audio/audio_140d85980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463246b0 *class_1463246b0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

void class_1463246b0::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1463246b0_vtbl *)((void *)&g_1463246b0));
    this->sub_141974ed0();
    if (__builtin_expect(!!(this->f0x12_16 != 0), 0)) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void class_1463246b0::sub_141974ed0()
{
    uint16_t v1, v3;
    uint64_t v2, v5;
    void *v4;

    v1 = this->f0x10_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(this->f0x8_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 3)(v4, 1);
                v3 = this->f0x10_16;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v5 = this->f0x8_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    return;
}
