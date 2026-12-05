#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404adab0.h"
#include "unsorted/14044f230.h"
#include "unsorted/143237c40.h"
#include "unsorted/1446072a0.h"

uint64_t class_1466450e0::vf4()
{
    uint32_t v1;

    v1 = this->f0x10_32;
    if (__builtin_expect(!!(v1 == 3), 0)) {
        return sub_1404adae0();
    }
    if (__builtin_expect(!!(v1 == 2), 1)) {
        return sub_1446072b0();
    }
    if (v1 == 1) {
        return sub_1446072a0();
    }
    if (v1 == 0) {
        return sub_1432380a0();
    }
    return 0;
}

uint64_t sub_1404adae0(void)
{
    return sub_1404adaf0();
}

uint64_t sub_1404adaf0(void)
{
    void *v1, *v4, *v6, *v8;
    uint32_t v2;
    uint64_t v3, v5, v7;

    v1 = *(ptr_u *)&g_149e38478;
    v2 = *(uint32_u *)&g_149e38474;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 << 3;
        v4 = v1;
        v5 = v3;
        for (;;) {
            v6 = *(ptr_u *)v4;
            if ((uint8_t)VCALL(v6, 1)(v6, 0xbaec3024)   != 0) break;
            if (v5 == 8) {
                v4 = ((char *)(v1)) + v3;
                break;
            }
            v4 = ((char *)(v4)) + 8;
            v5 = v5 - 8;
        }
        v1 = *(ptr_u *)&g_149e38478;
        v7 = *(uint32_u *)&g_149e38474;
    } else {
        v7 = 0;
        v4 = v1;
    }
    v8 = ((char *)(v1)) + (v7 << 3);
    return ((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)(v4 != v8);
}
