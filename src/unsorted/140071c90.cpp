#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140071c90.h"

int8_t class_1461dcb20::sub_140071c90(uint64_t a2)
{
    int32_t v1;
    uint8_t v2;
    uint64_t v3, v4;

    v1 = this->f0x1008_32;
    if (__builtin_expect(!!(v1 < 1), 0)) {
        v2 = 0;
    } else if (this->f0x8_64 == a2) {
        v2 = 1;
    } else {
        v3 = 0;
        for (;;) {
            if ((uint64_t)((int64_t)v1 - 1) == v3) {
                v4 = v1;
                break;
            }
            v4 = v3 + 1;
            if (*(uint64_u *)(((char *)((void *)this)) + (v3 << 3) + 16) == a2) break;
            v3 = v4;
        }
        v2 = v4 < (uint64_t)v1;
    }
    return v2;
}
