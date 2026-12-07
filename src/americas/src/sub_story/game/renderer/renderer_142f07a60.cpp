#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142f07a60.h"
#include "americas/src/sub_story/game/renderer/renderer_141776230.h"
#include "americas/src/sub_story/game/renderer/renderer_1417762a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463a1e30 *class_1463a1e30::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 152);
    }
    return this;
}

void class_1463a1e30::dtor()
{
    void *v1, *v2, *v3, *v4, *v5;
    uint64_t v6, v7, v8;

    this->vt = ((struct class_1463a1e30_vtbl *)((void *)&g_1463a1e30));
    v1 = (void *)this->f0x60_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x68_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (void *)this->f0x70_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    v4 = (void *)this->f0x78_64;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1);
    }
    v5 = (void *)this->f0x80_64;
    if (v5 != NULL) {
        VCALL(v5, 0)(v5, 1);
    }
    this->f0x8c_32 = 0;
    v6 = this->f0x90_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x88_32 = 0;
    this->f0x90_64 = 0;
    this->vt = ((struct class_1463a1e30_vtbl *)((void *)&g_1463a1df0));
    this->f0x4c_32 = 0;
    v7 = this->f0x50_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    this->f0x3c_32 = 0;
    v8 = this->f0x40_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    return;
}
