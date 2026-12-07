#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142acba00.h"
#include "americas/src/sub_story/game/peds/peds_141fc2450.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14632eea0 *class_14632eea0::deleting_dtor(uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    this->vt = ((struct class_14632eea0_vtbl *)((void *)&g_14632eea0));
    v1 = (void *)this->f0x18_64;
    v2 = this->f0x14_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 6;
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 64;
            v3 = v3 - 64;
        } while (v3 != 0);
        v1 = (void *)this->f0x18_64;
    }
    this->f0x14_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
