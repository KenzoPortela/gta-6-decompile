#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144351690.h"
#include "americas/src/sub_story/game/scene/scene_144351650.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465e5de0 *class_1465e5de0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

void class_1465e5de0::dtor()
{
    uint16_t v1;
    uint64_t v2, v3, v5, v6;
    void *v4;

    this->vt = ((struct class_1465e5de0_vtbl *)((void *)&g_1465e5de0));
    v1 = this->f0x20_16;
    if (v1 != 0) {
        v2 = (uint32_t)v1 << 4;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(this->f0x18_64 + v3 + 8);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v3 = v3 + 16;
        } while (v2 != v3);
    }
    if (this->f0x3a_16 != 0) {
        v5 = this->f0x30_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (this->f0x22_16 != 0) {
        v6 = this->f0x18_64;
        if (v6 != 0) {
            sub_144d9c130(v6); return;
        }
    }
    return;
}
