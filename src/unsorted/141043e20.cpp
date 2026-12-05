#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141043e20.h"
#include "unsorted/140835770.h"
#include "unsorted/140b59e40.h"
#include "unsorted/144f97130.h"

void class_1461ecd90::sub_141043e20()
{
    uint8_t v1;
    uint64_t v2, v4, v6;
    void *v3, *v5, *v7;

    v1 = this->f0x54_8;
    v2 = sub_144f97130((uint32_t)v1 << 5);
    this->f0x128_32 = v1;
    this->f0x120_64 = v2;
    if (v1 != 0) {
        v3 = (void *)this->f0x118_64;
        v4 = 0;
        do {
            v5 = ((char *)(v3)) + v4;
            v6 = sub_141043ee0(*(uint8_t *)v5 & 7);
            v7 = (void *)(v2 + (v4 << 3));
            *(uint64_u *)v7 = v6;
            *(uint32_u *)(((char *)(v7)) + 8) = (*(uint32_u *)v5 >> 3) & 0xf;
            *(uint32_u *)(((char *)(v7)) + 12) = (uint32_t)sub_14083e670((uint8_t)(*(uint32_u *)v5 >> 7) & 0x3f);
            *(uint32_u *)(((char *)(v7)) + 16) = (*(uint32_u *)v5 >> 20) & 0xf;
            *(uint32_u *)(((char *)(v7)) + 20) = (*(uint32_u *)v5 >> 13) & 0x7f;
            *(uint64_u *)(((char *)(v7)) + 24) = 0;
            v4 = v4 + 4;
        } while ((uint32_t)v1 << 2 != v4);
    }
    return;
}

uint64_t sub_141043ee0(uint8_t a1)
{
    if (__builtin_expect(!!(a1 > 7), 0)) {
        return 0;
    }
    return *(uint64_u *)(g_1461ed9d0 + ((uint64_t)a1 << 3));
}
