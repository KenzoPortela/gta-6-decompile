#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14129b5b0.h"

uint64_t class_146506310::vf6()
{
    uint16_t v1;
    uint32_t v2, v5;
    uint64_t v3, v9, v10;
    void *v4, *v8, *v11;
    int32_t v6, v7;

    v1 = this->f0x10_16;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return v1;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = (void *)this->f0x8_64;
        if (__builtin_expect(!!(*(uint64_u *)(((char *)(v4)) + ((uint64_t)v2 << 3)) == 0), 0)) {
            v5 = (uint32_t)v3 - 1;
            this->f0x10_16 = v5;
            *(uint64_u *)(((char *)(v4)) + ((uint64_t)(v2 & 0xffff) << 3)) = *(uint64_u *)(((char *)(v4)) + ((uint64_t)(v5 & 0xffff) << 3));
            v2 = v2 - 1;
            v3 = v5;
        }
        v6 = v2 + 1;
        v7 = (uint16_t)v3;
        v2 = v6;
    } while ((int32_t)v2 < v7);
    if ((uint16_t)v3 != 0) {
        v8 = (void *)this->f0x8_64;
        v9 = (uint32_t)(v7 << 3);
        v10 = 0;
        do {
            v11 = *(ptr_u *)(((char *)(v8)) + v10);
            v3 = VCALL(v11, 6)(v11);
            v10 = v10 + 8;
        } while (v9 != v10);
    }
    return v3;
}
