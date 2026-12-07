#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1416a7110.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14637ffc0 *class_14637ffc0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

void class_14637ffc0::dtor()
{
    void *v1, *v2, *v3;

    this->vt = ((struct class_14637ffc0_vtbl *)((void *)&g_14637ffc0));
    v1 = (void *)this->f0x68_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x70_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (void *)this->f0x78_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        VCALL(v3, 0)(v3, 1); return;
    }
    return;
}
