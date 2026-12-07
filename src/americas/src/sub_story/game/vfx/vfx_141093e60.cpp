#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141093e60.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a85c0.h"

uint64_t class_14639b670::vf49(uint64_t a2)
{
    uint64_t r8;
    void *v1;

    v1 = (void *)this->f0x8_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        this->vt->vf14__purecall(this, a2);
    } else {
        VCALL(v1, 49)(v1, a2, r8);
    }
    return a2;
}
