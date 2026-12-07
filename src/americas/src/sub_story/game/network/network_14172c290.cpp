#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14172c290.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1463f7ba0::vf44(void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6;
    void *v3;

    if (a2 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 30))(a2, 2)   != 0) {
        return;
    }
    v1 = this->f0x1c_32;
    if (__builtin_expect(!!(v1 != this->f0x18_32), 0)) {
        v2 = v1;
        v3 = (void *)this->f0x20_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(8, (uint64_t)v4 << 3);
        v5 = this->f0x1c_32;
        if (v5 != 0) {
            memcpy(v3, ((void *)(this->f0x20_64)), (uint64_t)v5 << 3);
        }
        v6 = this->f0x20_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        this->f0x20_64 = (uint64_t)v3;
        this->f0x18_32 = v4;
        v2 = this->f0x1c_32;
    }
    this->f0x1c_32 = v2 + 1;
    *(ptr_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 3)) = a2;
    return;
}
