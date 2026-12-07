#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142d19410.h"
#include "americas/src/sub_story/game/system/system_14193e3e0.h"
#include "americas/src/sub_story/game/system/system_14193e450.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14641adf8 *class_14641adf8::deleting_dtor(uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;

    this->vt = ((struct class_14641adf8_vtbl *)((void *)&g_14641ade8));
    v1 = (void *)this->f0x28_64;
    v2 = this->f0x24_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 24;
            v3 = v3 - 24;
        } while (v3 != 0);
        v1 = (void *)this->f0x28_64;
    }
    this->f0x24_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    if (this->f0x1a_16 != 0) {
        v4 = this->f0x10_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}
