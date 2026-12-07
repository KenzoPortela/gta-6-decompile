#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416aab70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14632c9b0 *class_14632c9b0::deleting_dtor(uint32_t a2)
{
    uint16_t v1, v6;
    void *v2, *v5, *v7, *v10;
    uint64_t v3, v4, v8, v9;

    this->vt = ((struct class_14632c9b0_vtbl *)((void *)&g_14632c9b0));
    v1 = this->f0x22_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)this->f0x18_64;
        v3 = (uint64_t)((uint32_t)v1 << 5) * 3;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            VCALL(v5, 0)(v5, 0);
            v4 = v4 + 96;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    v6 = this->f0x12_16;
    if (v6 != 0) {
        v7 = (void *)this->f0x8_64;
        v8 = (uint64_t)((uint32_t)v6 << 5) * 3;
        v9 = 0;
        do {
            v10 = ((char *)(v7)) + v9;
            VCALL(v10, 0)(v10, 0);
            v9 = v9 + 96;
        } while (v8 != v9);
        if (v7 != NULL) {
            sub_144d9c130(((uint64_t)(v7)));
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}
