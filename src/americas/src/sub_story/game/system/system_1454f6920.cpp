#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454f6920.h"
#include "americas/src/sub_story/game/weapons/weapons_14006f6c0.h"

void class_1465b8540::vf5()
{
    uint32_t v1, v6;
    void *v2, *v4, *v5;
    uint64_t v3;

    v1 = this->f0x78_32;
    v2 = (void *)this->f0x80_64;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint64_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) {
                return;
            }
            v4 = ((char *)(v4)) + 16;
        }
    }
    if ((uint32_t)v3 == v1) {
        return;
    }
    for (;;) {
        v5 = *(ptr_u *)(((char *)(v2)) + ((uint64_t)(uint32_t)v3 << 4) + 8);
        VCALL(v5, 5)(v5);
        for (;;) {
            v6 = (uint32_t)v3 + 1;
            if (v6 >= v1) {
                if (v6 == v1) {
                    return;
                }
                v3 = v6;
            } else {
                if (*(uint64_u *)(((char *)(v2)) + ((uint64_t)v6 << 4)) != 0) break;
                v3 = v6;
            }
        }
        v3 = v6;
    }
}
