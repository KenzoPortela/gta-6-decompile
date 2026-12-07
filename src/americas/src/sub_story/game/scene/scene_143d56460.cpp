#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143d56460.h"
#include "americas/src/sub_story/game/scene/scene_143d56420.h"

uint64_t class_1465463b0::vf1(uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v4;
    void *v3, *v5;

    v1 = this->f0x34_32;
    if (v1 >= a2) {
        v2 = v1;
    } else {
        v3 = ((char *)((void *)this)) + 56;
        v4 = (uint64_t)a2 << 5;
        v2 = (uint64_t)v1 << 5;
        do {
            v5 = ((char *)(v3)) + v2;
            *(uint128_u *)(((char *)(v5)) + 13) = 0;
            *(uint128_u *)v5 = 0;
            v2 = v2 + 32;
        } while (v4 != v2);
    }
    this->f0x34_32 = a2;
    return v2;
}
