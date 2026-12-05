#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140da5720.h"
#include "unsorted/140835770.h"
#include "unsorted/144da31b0.h"

int32_t class_14662ba70::vf25()
{
    uint64_t rbx;
    int32_t v1;
    uint64_t v2, v3;

    v1 = this->f0x78_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = (rbx & 0xffffffffffffff00) | 1;
        for (;;) {
            v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)sub_140da5770(((void *)(*(uint64_u *)(((char *)((void *)this)) + v2 + 104)))));
            v2 = v2 + 8;
            if ((uint64_t)((int64_t)v1 << 3) == v2) {
                return v3;
            }
        }
    }
    return (rbx & 0xffffffffffffff00) | 1;
}

int8_t sub_140da5770(void *a1)
{
    uint64_t v1;
    uint8_t v2;

    if (sub_144da31b0(((struct s_140837590_37 *)(((char *)(a1)) + 472))) == 0) {
        v1 = sub_144da31b0(((struct s_140837590_37 *)(((char *)(a1)) + 480)));
        v2 = v1 == 0;
    } else {
        v2 = 0;
    }
    return v2;
}
