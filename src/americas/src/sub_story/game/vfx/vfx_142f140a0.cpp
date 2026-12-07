#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142f140a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a85c0.h"

void *class_14639b670::vf40(void *a2)
{
    void *v1;

    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        *(uint32_u *)a2 = 0;
    } else {
        VCALL(v1, 40)(v1);
    }
    return a2;
}
