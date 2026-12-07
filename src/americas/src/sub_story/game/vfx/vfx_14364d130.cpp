#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14364d130.h"
#include "americas/src/sub_story/game/camera/camera_14080b2a0.h"

void *class_14647cc90::vf14(void *a2)
{
    void *v1;

    v1 = (void *)this->f0x58_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        *(uint32_u *)a2 = 0;
    } else {
        VCALL(v1, 1)(v1);
    }
    return a2;
}
