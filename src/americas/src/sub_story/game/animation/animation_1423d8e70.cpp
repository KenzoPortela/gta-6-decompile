#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1423d8e70.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d2c50.h"

uint64_t class_1461cf360::vf3(uint32_t a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4, *v5, *v6;
    uint64_t local_20;

    v1 = a2 & 0x3fffff;
    v2 = this->f0x70_64 + (v1 != 4194303 ? v1 : -1) * this->f0x88_64;
    v3 = *(ptr_u *)(v2 + 8);
    VCALL(v3, 1)(v3, &local_20, 2, *(uint64_u *)(*(uint64_u *)a3 + 8), 0, 1, 1);
    v4 = (void *)local_20;
    if (v4 == NULL) {
        __trap("bp");
    }
    v5 = (void *)(v2 + 32);
    v6 = *(ptr_u *)v5;
    if (v6 == v4) {
        v6 = v4;
    } else {
        *(ptr_u *)v5 = v4;
        if (v6 == NULL) {
            return (uint64_t)v4;
        }
    }
    v4 = (void *)VCALL(v6, 0)(v6, 1);
    return (uint64_t)v4;
}
