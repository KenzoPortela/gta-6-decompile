#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142be8330.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/network/network_142be8300.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14633fae0 *class_14633fae0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

void class_14633fae0::dtor()
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    void *v4;

    this->vt = ((struct class_14633fae0_vtbl *)((void *)&g_14633fae0));
    v1 = this->f0x1c_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(this->f0x20_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x1c_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    this->f0x1c_32 = 0;
    v5 = this->f0x20_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    return;
}
