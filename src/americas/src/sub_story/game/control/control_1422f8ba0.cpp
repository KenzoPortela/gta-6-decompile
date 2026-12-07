#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422f8ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/control/control_1422f8640.h"
#include "americas/src/sub_story/game/network/network_1422f8a10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146625320 *class_146625320::deleting_dtor(uint32_t a2)
{
    void *v1;
    uint16_t v2;
    struct s_1422f8ba0_32 *v3;
    uint32_t v4, v7;
    uint64_t v5, v6;

    this->vt = ((struct class_146625320_vtbl *)((void *)&g_146625320));
    v1 = (void *)this->f0x28_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    this->f0x28_64 = 0;
    for (;;) {
        v2 = this->f0x20_16;
        if (v2 == 0) break;
        v3 = ((struct s_140705c60_3 *)(*(ptr_u *)this->f0x18_64));
        if (v3 == NULL) continue;
        v4 = (uint32_t)v2 - 1;
        if (v2 != 1) {
            v5 = 0;
            do {
                v6 = this->f0x18_64 + (v5 << 3);
                *(uint64_u *)v6 = *(uint64_u *)(v6 + 8);
                v5 = v5 + 1;
            } while (v4 != v5);
        }
        this->f0x20_16 = v4;
        this->vt->vf3(this);
        v3->f0x10_64 = 0;
        v7 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
        if (v7 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
    }
    ((struct class_146625350 *)((struct class_146625350 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}
