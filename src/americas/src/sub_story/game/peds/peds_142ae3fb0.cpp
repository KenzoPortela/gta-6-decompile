#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142ae3fb0.h"
#include "americas/src/sub_story/game/physics/physics_140656600.h"

int32_t class_1463246b0::vf25()
{
    uint16_t v1;
    uint32_t v2;
    void *v3, *v6;
    uint64_t v4, v5, v7;

    v1 = this->f0x10_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)this->f0x8_64;
        v4 = (uint32_t)v1 << 3;
        v5 = 0;
        v2 = 0;
        do {
            v6 = *(ptr_u *)(((char *)(v3)) + v5);
            if (v6 == NULL) {
                v7 = 0;
            } else {
                v7 = VCALL(v6, 25)(v6);
            }
            v2 = v2 + (uint32_t)v7;
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    return v2;
}
