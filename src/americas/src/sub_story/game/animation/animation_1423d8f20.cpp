#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1423d8f20.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d2c50.h"

uint64_t class_1461cf360::vf6(uint32_t a2)
{
    int32_t v1;
    uint64_t v2, v3;
    void *v4, *v5, *v6, *v7;

    v1 = a2 & 0x3fffff;
    v2 = (v1 != 4194303 ? v1 : -1) * this->f0x88_64;
    v3 = this->f0x70_64 + v2;
    v4 = (void *)(v3 + 16);
    v5 = *(ptr_u *)v4;
    v6 = (void *)(v3 + 32);
    v7 = *(ptr_u *)v6;
    if (v5 != v7) {
        *(uint64_u *)v6 = 0;
        *(ptr_u *)v4 = v7;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            return VCALL(v5, 0)(v5, 1, v7);
        }
    }
    return v2;
}
