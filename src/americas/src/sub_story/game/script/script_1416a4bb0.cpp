#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1416a4bb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1463da678::dtor()
{
    uint16_t v1, v4;
    uint64_t v2, v3;
    void *v5;

    this->vt = ((struct class_1463da678_vtbl *)((void *)&g_1463da678));
    v1 = this->f0x18_16;
    if (v1 == 0) {
        if (__builtin_expect(!!(this->f0x1a_16 != 0), 0)) {
            v2 = this->f0x10_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(ptr_u *)(this->f0x10_64 + (v3 << 3));
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 1);
            v4 = this->f0x18_16;
        }
        v3 = v3 + 1;
    } while (v3 < v4);
    if (this->f0x1a_16 != 0) {
        v2 = this->f0x10_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
