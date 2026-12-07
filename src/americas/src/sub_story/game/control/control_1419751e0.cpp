#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1419751e0.h"
#include "americas/src/sub_story/game/audio/audio_1414c5330.h"
#include "americas/src/sub_story/game/audio/audio_141792fe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463fe730 *class_1463fe730::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

void class_1463fe730::dtor()
{
    void *v1, *v5;
    uint32_t v2;
    uint64_t v3, v4, v6, v7;

    this->vt = ((struct class_1463fe730_vtbl *)((void *)&g_1463fe730));
    v1 = (void *)this->f0x28_64;
    v2 = this->f0x24_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 << 5;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (*(uint16_u *)(((char *)(v5)) + 26) == 0) goto continue_b9;
            v6 = *(uint64_u *)(((char *)(v5)) + 16);
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        continue_b9:
            v4 = v4 + 32;
        } while (v3 != v4);
        v1 = (void *)this->f0x28_64;
    }
    this->f0x24_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v7 = this->f0x18_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}
