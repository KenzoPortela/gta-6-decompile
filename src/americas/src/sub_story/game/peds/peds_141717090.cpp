#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141717090.h"
#include "americas/src/sub_story/game/peds/peds_141717170.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463f1cb0 *class_1463f1cb0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

void class_1463f1cb0::dtor()
{
    void *v1, *v5;
    uint16_t v2;
    uint64_t v3, v4;

    this->vt = ((struct class_1463f1cb0_vtbl *)((void *)&g_1463f1cb0));
    v1 = (void *)this->f0x18_64;
    v2 = this->f0x20_16;
    if (v2 != 0) {
        v3 = (uint32_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v1)) + v4);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)this->f0x18_64;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    ((struct class_1463f1c90 *)((struct class_1463f1c90 *)this))->dtor(); return;
}
