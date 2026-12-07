#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145f29b40.h"
#include "americas/src/sub_story/game/physics/physics_1406b03a0.h"

void class_14667d780::vf15(uint64_t a2, void *a3)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4, v5, v6;

    v1 = this->f0x10_16;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (void *)this->f0x8_64;
    v3 = (uint64_t)v1 * 304 + (uint64_t)v2;
    for (;;) {
        v4 = (uint64_t)*(uint16_u *)v2 & 0xf;
        v5 = 0;
        while (v4 != v5) {
            v6 = (uint64_t)v2 + (v5 << 1) + 4;
            *(uint16_u *)v6 = *(uint16_u *)(((char *)(a3)) + ((uint64_t)*(uint16_u *)v6 << 2));
            v5 = v5 + 1;
        }
        v2 = ((char *)(v2)) + 304;
        if ((uint64_t)v2 == v3) break;
    }
    return;
}
