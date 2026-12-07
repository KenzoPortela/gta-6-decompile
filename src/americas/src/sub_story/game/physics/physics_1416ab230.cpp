#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416ab230.h"
#include "americas/src/sub_story/game/system/system_14066ecb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_146641560::dtor()
{
    uint16_t v1, v3;
    uint64_t v2, v5, v6;
    void *v4;

    this->vt = ((struct class_146641560_vtbl *)((void *)&g_146641560));
    v1 = this->f0x18_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(ptr_u *)(this->f0x10_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x18_16;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    if (__builtin_expect(!!(this->f0x2a_16 != 0), 0)) {
        v5 = this->f0x20_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (__builtin_expect(!!(this->f0x1a_16 != 0), 0)) {
        v6 = this->f0x10_64;
        if (v6 != 0) {
            sub_144d9c130(v6); return;
        }
    }
    return;
}
