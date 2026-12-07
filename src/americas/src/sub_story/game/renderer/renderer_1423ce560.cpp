#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1423ce560.h"
#include "americas/src/sub_story/game/task/ai_140ac4150.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14655cac0 *class_14655cac0::deleting_dtor(uint64_t a2)
{
    int16_t v1;
    uint64_t v2, v4;
    void *v3;

    this->vt = ((struct class_14655cac0_vtbl *)((void *)&g_14655cac0));
    v1 = this->f0x30_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        for (;;) {
            v3 = *(ptr_u *)(this->f0x28_64 + (v2 << 3));
            if (v3 != NULL) {
                VCALL(v3, 0)(v3, 1);
            }
            v2 = v2 + 1;
            a2 = (uint32_t)a2;
            if (v1 == v2) break;
        }
    }
    v4 = this->f0x28_64;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_144d9c130(v4);
        a2 = (uint32_t)a2;
    }
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}
