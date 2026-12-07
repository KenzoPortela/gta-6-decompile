#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cba7d0.h"
#include "americas/src/sub_story/game/task/ai_142cba7a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463697f0 *class_1463697f0::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_1463697f0_vtbl *)((void *)&g_1463697f0));
    v1 = (void *)this->f0x28_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_146352030 *)((struct class_146352030 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

void class_146352030::dtor()
{
    uint16_t v1, v3;
    uint64_t v2, v4, v6;
    void *v5;

    this->vt = ((struct class_146352030_vtbl *)((void *)&g_146352030));
    v1 = this->f0x10_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = v2 << 3;
            v5 = *(ptr_u *)(this->f0x8_64 + v4);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
                *(uint64_u *)(this->f0x8_64 + v4) = 0;
                v3 = this->f0x10_16;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    this->f0x10_16 = 0;
    if (this->f0x12_16 != 0) {
        v6 = this->f0x8_64;
        if (v6 != 0) {
            sub_144d9c130(v6); return;
        }
    }
    return;
}
