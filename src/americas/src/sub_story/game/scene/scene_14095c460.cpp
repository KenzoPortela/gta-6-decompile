#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14095c460.h"

void class_1461f8760::vf39()
{
    int32_t v1;
    uint64_t v2;
    void *v3;

    v1 = this->f0x78_32;
    if (v1 >= 1) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(((char *)((void *)this)) + (v2 << 3) + 64);
            VCALL(v3, 39)(v3);
            v2 = v2 + 1;
        } while ((uint64_t)v1 != v2);
    }
    return;
}
