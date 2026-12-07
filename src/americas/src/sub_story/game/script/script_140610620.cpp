#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140610620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466fdb10 *class_1466fdb10::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

struct class_1466fdb50 *class_1466fdb50::vf0(uint32_t a2)
{
    sub_140610680(this->f0x8_64);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

void sub_140610680(uint64_t a1)
{
    if (a1 == 0) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 128); return;
}

void class_1466fdb10::dtor()
{
    uint64_t v1;
    void *v2, *v3, *v4;

    this->vt = ((struct class_1466fdb10_vtbl *)((void *)&g_1466fdb10));
    v1 = this->f0x40_64;
    if (v1 != 0) {
        v2 = (void *)this->f0x58_64;
        VCALL(v2, 4)(v2, v1);
        this->f0x40_64 = 0;
    }
    v3 = (void *)this->f0x50_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    v4 = (void *)this->f0x48_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        VCALL(v4, 0)(v4, 1); return;
    }
    return;
}
