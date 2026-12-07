#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142f140d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a85c0.h"

void *class_14639b670::vf41(void *a2)
{
    void *v1;

    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        *(uint32_u *)a2 = 0;
    } else {
        VCALL(v1, 41)(v1);
    }
    return a2;
}
