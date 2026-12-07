#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142e8f9d0.h"
#include "americas/src/sub_story/game/scene/scene_14277c740.h"

void class_1462ea350::vf1()
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = this->f0x10_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x8_64;
    v3 = (uint32_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(((char *)(v2)) + v4);
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            VCALL(v5, 1)(v5);
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}
