#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14141dee0.h"

uint64_t class_14640af00::vf9()
{
    uint32_t v1, v4, v7;
    void *v2, *v5, *v8;
    uint64_t v3, v6;

    v1 = this->f0x24_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 48;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 6);
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 80;
            v3 = v3 - 80;
        } while (v3 != 0);
    }
    this->f0x24_32 = 0;
    this->f0x578_32 = 0;
    v4 = this->f0x600_32;
    if (v4 != 0) {
        v5 = ((char *)((void *)this)) + 1456;
        v6 = 0;
        v7 = v4;
        do {
            *(uint64_u *)v5 = 0;
            v8 = *(ptr_u *)(((char *)(v5)) - 8);
            if (__builtin_expect(!!(v8 != NULL), 0)) {
                VCALL(v8, 3)(v8);
                v7 = this->f0x600_32;
            }
            v6 = v6 + 1;
            v5 = ((char *)(v5)) + 64;
        } while (v6 < v7);
    }
    this->f0x60c_64 = 0xff7fffff00000000;
    this->f0x614_16 = 0;
    return 0xff7fffff00000000;
}
