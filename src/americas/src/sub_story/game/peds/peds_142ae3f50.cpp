#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142ae3f50.h"
#include "americas/src/sub_story/game/physics/physics_140656600.h"

void class_1463246b0::vf24()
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
        if (v5 != NULL) {
            VCALL(v5, 24)(v5);
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}
