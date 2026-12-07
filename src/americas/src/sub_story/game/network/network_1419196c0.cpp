#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419196c0.h"
#include "americas/src/sub_story/game/physics/physics_1408f7020.h"

uint64_t class_146394710::vf17()
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2, v4, v5;
    void *v3, *v6;

    v1 = this->f0x16c_32;
    if (v1 == 0) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v3 = (void *)this->f0x170_64;
        v4 = (uint64_t)v1 << 3;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(((char *)(v3)) + v5);
            v2 = VCALL(v6, 22)(v6);
            if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
                return v2;
            }
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    return v2;
}
