#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141c7b5f0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465e9160 *class_1465e9160::deleting_dtor(uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    this->vt = ((struct class_1465e9160_vtbl *)((void *)&g_1465e9160));
    this->f0x50_64 = (uint64_t)&g_146723b00;
    v1 = this->f0x64_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 112;
        v3 = (uint64_t)v1 << 5;
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 32;
            v3 = v3 - 32;
        } while (v3 != 0);
    }
    this->f0x60_64 = 8;
    this->vt = ((struct class_1465e9160_vtbl *)((void *)&g_1465eaa20));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}
