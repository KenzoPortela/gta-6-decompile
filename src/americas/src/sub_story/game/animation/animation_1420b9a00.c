#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420b9a00.h"
#include "americas/src/sub_story/game/weapons/weapons_1409f0fb0.h"

void *sub_1420b9a00(struct class_1465bde70 *a1)
{
    void *v1, *v4, *v6, *v7, *v8;
    uint32_t v2;
    uint64_t v3, v5;

    v1 = (void *)a1->f0x18_64;
    v2 = a1->f0x14_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0;
        v4 = v1;
    } else {
        v5 = (uint64_t)v2 << 3;
        v6 = v1 + v5;
        for (;;) {
            v7 = *(ptr_u *)v1;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 17))(v7)   != 0) break;
            if (v5 == 8) {
                v1 = v6;
                break;
            }
            v1 = v1 + 8;
            v5 = v5 - 8;
        }
        v3 = a1->f0x14_32;
        v4 = v1;
        v1 = (void *)a1->f0x18_64;
    }
    if ((uint64_t)v4 == (uint64_t)v1 + (v3 << 3)) {
        v8 = NULL;
    } else {
        v8 = *(ptr_u *)v4;
    }
    return v8;
}
