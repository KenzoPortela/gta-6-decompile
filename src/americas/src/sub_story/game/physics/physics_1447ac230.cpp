#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447ac230.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"

struct class_14667a140 *class_14667a140::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

void class_14667a140::dtor()
{
    uint64_t v1, v2;

    this->vt = ((struct class_14667a140_vtbl *)((void *)&g_14667a140));
    sub_1447ac2c0(this);
    if (this->f0x6a_16 != 0) {
        v1 = this->f0x60_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x5a_16 != 0) {
        v2 = this->f0x50_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    this->vt = ((struct class_14667a140_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this))); return;
}

void sub_1447ac2c0(struct class_14667a140 *a1)
{
    uint64_t v1, v3, v5, v6, v7;
    uint16_t v2, v4;

    v1 = a1->f0x60_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x60_64 = 0;
    a1->f0x68_32 = 0;
    v2 = a1->f0x58_16;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = *(uint64_u *)(a1->f0x50_64 + (v3 << 3));
            if (v5 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 32);
                v4 = a1->f0x58_16;
            }
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    v6 = a1->f0x50_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0;
    v7 = a1->f0x30_64;
    if (v7 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 1);
    }
    a1->f0x48_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 24) = v256(0, 0, 0, 0);
    return;
}
