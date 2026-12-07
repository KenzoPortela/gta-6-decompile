#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1442122e0.h"
#include "americas/src/sub_story/game/audio/audio_140bec4d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145b28cd0.h"

struct class_1466e18d0 *class_1466e18d0::deleting_dtor(uint32_t a2)
{
    void *v1, *v4;
    uint32_t v2, v5;
    uint64_t v3, v6;

    this->vt = ((struct class_1466e18d0_vtbl *)((void *)&g_1466e18d0));
    v1 = (void *)this->f0x70_64;
    v2 = this->f0x6c_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 16;
            v3 = v3 - 16;
        } while (v3 != 0);
        v1 = (void *)this->f0x70_64;
    }
    this->f0x6c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x68_32 = 0;
    this->f0x70_64 = 0;
    v4 = (void *)this->f0x60_64;
    v5 = this->f0x5c_32;
    if (v5 != 0) {
        v6 = (uint64_t)v5 << 4;
        do {
            VCALL(v4, 0)(v4, 0);
            v4 = ((char *)(v4)) + 16;
            v6 = v6 - 16;
        } while (v6 != 0);
        v4 = (void *)this->f0x60_64;
    }
    this->f0x5c_32 = 0;
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    this->f0x58_32 = 0;
    this->f0x60_64 = 0;
    sub_145b28f90(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 72)));
    sub_145b28f90(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 56)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}
