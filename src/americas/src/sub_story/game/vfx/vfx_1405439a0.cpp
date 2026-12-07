#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1405439a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a85c0.h"

void *class_14639b670::vf14(void *a2)
{
    void *v1;

    v1 = (void *)this->f0x8_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        *(uint64_u *)a2 = 0x100000000;
    } else {
        VCALL(v1, 14)(v1);
    }
    return a2;
}
