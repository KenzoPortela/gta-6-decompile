#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142107150.h"
#include "americas/src/sub_story/game/peds/peds_140e7d7f0.h"

void class_146659830::sub_142107150(void *a2, void *a3)
{
    uint16_t v1;
    uint8_t local_10[16];

    v1 = this->f0xd0_16;
    if (__builtin_expect(!!(v1 == 0xffff), 0)) {
        *(uint64_u *)a2 = 0xffffffff00000000;
    } else {
        *(uint64_u *)local_10 = this->f0xc8_64;
        *(uint16_u *)&local_10[8] = v1;
        *(uint32_u *)&local_10[10] = this->f0xd2_32;
        *(uint16_u *)&local_10[14] = this->f0xd6_16;
        VCALL(a3, 33)(a3, a2, local_10);
    }
    return;
}
