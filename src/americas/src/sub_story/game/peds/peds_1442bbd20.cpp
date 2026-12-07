#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442bbd20.h"
#include "americas/src/sub_story/game/peds/peds_1442bbac0.h"

void class_1465cea00::vf4()
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = this->f0x2c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x30_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(((char *)(v2)) + v4);
        if (v5 != NULL) {
            VCALL(v5, 2)(v5);
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}
