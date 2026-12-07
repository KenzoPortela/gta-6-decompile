#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1416a6640.h"
#include "americas/src/sub_story/game/frontend/frontend_1416a67b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463236b0 *class_1463236b0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

void class_1463236b0::dtor()
{
    uint16_t v1, v3, v5, v7;
    uint64_t v2, v6, v9, v10;
    void *v4, *v8;

    this->vt = ((struct class_1463236b0_vtbl *)((void *)&g_1463236b0));
    v1 = this->f0xf8_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(this->f0xf0_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0xf8_16;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v5 = this->f0x108_16;
    if (v5 != 0) {
        v6 = 0;
        v7 = v5;
        for (;;) {
            v8 = *(ptr_u *)(this->f0x100_64 + (v6 << 3));
            if (v8 != NULL) {
                VCALL(v8, 0)(v8, 1);
                v7 = this->f0x108_16;
            }
            v6 = v6 + 1;
            if (v6 >= v7) break;
        }
    }
    if (this->f0x10a_16 != 0) {
        v9 = this->f0x100_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (this->f0xfa_16 != 0) {
        v10 = this->f0xf0_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    sub_1416a67b0(((struct s_141680630_0 *)(((char *)((void *)this)) + 16))); return;
}
