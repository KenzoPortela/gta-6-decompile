#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141490df0.h"
#include "americas/src/sub_story/game/scene/scene_140198510.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1465468e0::dtor()
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4, v5;

    this->vt = ((struct class_1465468e0_vtbl *)((void *)&g_1465468e0));
    v1 = (void *)this->f0xc0_64;
    v2 = this->f0xbc_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 120;
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 120;
            v3 = v3 - 120;
        } while (v3 != 0);
        v1 = (void *)this->f0xc0_64;
    }
    this->f0xbc_32 = 0;
    if ((uint64_t)this + 200 != (uint64_t)v1 && v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0xb8_32 = 8;
    this->f0xc0_64 = 0;
    this->f0x64_32 = 0;
    v4 = this->f0x68_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x60_32 = 0;
    this->f0x68_64 = 0;
    this->f0x54_32 = 0;
    v5 = this->f0x58_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    return;
}
