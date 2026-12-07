#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142ae38b0.h"
#include "americas/src/sub_story/game/physics/physics_140656600.h"

void class_1463246b0::vf7(uint32_t a2, void *a3)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;
    uint128_t local_48;

    if (a2 == 0) {
        v1 = this->f0x10_16;
        if (v1 != 0) {
            v2 = (void *)this->f0x8_64;
            v3 = (uint32_t)v1 << 3;
            v4 = 0;
            do {
                v5 = *(ptr_u *)(((char *)(v2)) + v4);
                local_48 = *(uint128_t *)a3;
                VCALL(v5, 7)(v5, 0, &local_48);
                v4 = v4 + 8;
            } while (v3 != v4);
        }
    }
    return;
}
