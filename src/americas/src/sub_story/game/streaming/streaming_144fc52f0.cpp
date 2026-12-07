#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc52f0.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"

void class_14651c7e0::vf5(void *a2, int32_t a3)
{
    uint64_t v1;
    void *v2;

    if (a3 >= 1) {
        v1 = 0;
        do {
            v2 = ((char *)(a2)) + (v1 << 3);
            *(uint64_u *)v2 = this->vf4(*(uint64_u *)v2);
            v1 = v1 + 1;
        } while ((uint32_t)a3 != v1);
    }
    return;
}

uint64_t class_14651c7e0::vf4(uint64_t a2)
{
    uint64_t v1;
    struct s_144fc5330_32 *v2, *v3, *v4;
    uint16_t v5;

    v1 = a2 & 0xffffffffffff0000;
    if ((uint16_t)a2 == 0) {
        return v1;
    }
    v2 = (struct s_144fc5330_32 *)this->f0x398_64;
    v3 = (struct s_144fc5330_32 *)v2->f0x8_64;
    v4 = v2;
    while (v3->f0x19_8 == 0) {
        v5 = v3->f0x1a_16;
        v4 = v5 >= (uint16_t)a2 ? v3 : v4;
        v3 = ((struct s_144fc5330_32 *)(*(ptr_u *)(((char *)((void *)v3)) + ((uint32_t)(v5 < (uint16_t)a2) << 4))));
    }
    if (__builtin_expect(!!(v4->f0x19_8 == 0 && v4->f0x1a_16 <= (uint16_t)a2 && v4 != v2), 1)) {
        v1 = v1 | v4->f0x1c_16;
    }
    return v1;
}
