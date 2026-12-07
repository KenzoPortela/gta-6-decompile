#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416aacf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14655cc70 *class_14655cc70::deleting_dtor(uint32_t a2)
{
    uint16_t v1, v6;
    void *v2, *v5, *v7, *v10;
    uint64_t v3, v4, v8, v9;

    this->vt = ((struct class_14655cc70_vtbl *)((void *)&g_14655cc70));
    v1 = this->f0x3a_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)this->f0x30_64;
        v3 = (uint64_t)((uint32_t)v1 << 5) * 5;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            VCALL(v5, 0)(v5, 0);
            v4 = v4 + 160;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    v6 = this->f0x2a_16;
    if (v6 != 0) {
        v7 = (void *)this->f0x20_64;
        v8 = (uint64_t)((uint32_t)v6 << 5) * 5;
        v9 = 0;
        do {
            v10 = ((char *)(v7)) + v9;
            VCALL(v10, 0)(v10, 0);
            v9 = v9 + 160;
        } while (v8 != v9);
        if (v7 != NULL) {
            sub_144d9c130(((uint64_t)(v7)));
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}
