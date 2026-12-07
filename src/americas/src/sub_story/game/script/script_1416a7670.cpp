#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1416a7670.h"
#include "americas/src/sub_story/game/script/script_1416a7740.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146540bd0 *class_146540bd0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

void class_146540bd0::dtor()
{
    uint16_t v1;
    void *v2, *v5, *v6;
    uint64_t v3, v4, v7;

    this->vt = ((struct class_146540bd0_vtbl *)((void *)&g_146540bd0));
    sub_1416a7740(((void *)(this->f0x8_64)), this->f0x10_16);
    v1 = this->f0x10_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x8_64;
        v3 = (uint32_t)v1 << 5;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + v4 + 16);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            v4 = v4 + 32;
        } while (v3 != v4);
    }
    v6 = (void *)this->f0x18_64;
    if (v6 != NULL) {
        VCALL(v6, 0)(v6, 1);
    }
    if (this->f0x12_16 != 0) {
        v7 = this->f0x8_64;
        if (v7 != 0) {
            sub_144d9c130(v7); return;
        }
    }
    return;
}
