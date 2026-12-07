#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14355a2a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dd1f20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14646ced0 *class_14646ced0::deleting_dtor(uint32_t a2)
{
    uint32_t v1;
    void *v2, *v6, *v9;
    uint64_t v3, v4, v7, v8;
    uint16_t v5;

    this->vt = ((struct class_14646ced0_vtbl *)((void *)&g_14646ced0));
    v1 = this->f0x4d94_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 0x4da0;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 144;
            v3 = v3 - 144;
        } while (v3 != 0);
    }
    this->f0x4d90_64 = 128;
    if (this->f0x244a_16 != 0) {
        v4 = this->f0x2440_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    v5 = this->f0x2432_16;
    if (v5 != 0) {
        v6 = (void *)this->f0x2428_64;
        v7 = (uint64_t)((uint32_t)v5 << 4) * 9;
        v8 = 0;
        do {
            v9 = ((char *)(v6)) + v8;
            VCALL(v9, 0)(v9, 0);
            v8 = v8 + 144;
        } while (v7 != v8);
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}
