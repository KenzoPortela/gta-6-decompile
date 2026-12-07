#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141924d60.h"
#include "americas/src/sub_story/game/system/system_1408ea200.h"

uint64_t class_1465bc670::vf1()
{
    uint64_t v1, v4, v5;
    uint32_t v2;
    void *v3, *v6;

    v1 = this->sub_141924da0();
    v2 = this->f0x14_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (void *)this->f0x18_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        for (;;) {
            v6 = *(ptr_u *)(((char *)(v3)) + v5);
            v1 = VCALL(v6, 3)(v6);
            v5 = v5 + 8;
            if (v4 == v5) break;
        }
    }
    return v1;
}

int32_t class_1465bc670::sub_141924da0()
{
    this->f0x60_32 = 0;
    this->f0x58_32 = 0;
    this->f0x5c_32 = this->f0x64_32;
    return 0;
}
