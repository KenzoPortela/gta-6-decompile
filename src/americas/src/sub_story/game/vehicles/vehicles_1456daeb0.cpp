#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456daeb0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"

void class_146480670::vf5()
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = this->f0x24_32;
    if (v1 == 0) {
        this->f0x24_32 = 0;
        return;
    }
    v2 = (void *)this->f0x28_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(((char *)(v2)) + v4);
        if (v5 != NULL) {
            VCALL(v5, 6)(v5);
            VCALL(v5, 3)(v5, 1);
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    this->f0x24_32 = 0;
    return;
}
