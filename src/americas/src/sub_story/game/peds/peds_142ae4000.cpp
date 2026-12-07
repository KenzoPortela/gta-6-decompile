#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142ae4000.h"
#include "americas/src/sub_story/game/physics/physics_140656600.h"

void class_1463246b0::vf26(uint64_t a2, uint32_t a3)
{
    uint16_t v1;
    void *v2, *v6;
    uint64_t v3, v4;
    uint32_t v5, v7, v8;

    v1 = this->f0x10_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x8_64;
    v3 = (uint32_t)v1 << 3;
    v4 = 0;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(((char *)(v2)) + v4);
        if (v6 == NULL) {
            v7 = v5;
        } else {
            v8 = ((uint32_t (*)(FD_ANYARGS))VCALL(v6, 25))(v6)   + v5;
            if (__builtin_expect(!!(v8 > a3), 0)) {
                VCALL(v6, 26)(v6, a2, a3 - v5); return;
            }
            v7 = v8;
        }
        v4 = v4 + 8;
        v5 = v7;
    } while (v3 != v4);
    return;
}
