#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140637c00.h"
#include "unsorted/145350d10.h"

int32_t sub_140637c00(struct s_140637c40_0 *a1, uint8_t a2)
{
    int64_t v1, v2;
    uint32_t v3;

    v1 = a2;
    v2 = (uint64_t)a1 + (v1 << 2) + 0x3988;
    v3 = *(uint32_u *)v2;
    *(uint32_u *)v2 = v3 - 1;
    if (__builtin_expect(!!(v3 == 1), 0)) {
        v1 = sub_140637c40(a1);
        if ((uint8_t)v1 != 2) {
            return sub_145350d10(a1, (uint8_t)v1);
        }
    }
    return v1;
}

int32_t sub_140637c40(struct s_140637c40_0 *a1)
{
    int32_t v1, v2, v3;

    v1 = a1->f0x3990_32;
    if (v1 == 2) {
        if (a1->f0x3988_32 != 0) {
            v2 = 0;
            a1->f0x3990_32 = v2;
            return v2;
        }
    } else {
        v3 = v1 + 1;
        if (v3 > 1) {
            v2 = 2;
            a1->f0x3990_32 = v2;
            return v2;
        }
        if (*(uint32_u *)((void *)a1 + ((uint64_t)v3 << 2) + 0x3988) != 0) {
            v2 = v3;
            a1->f0x3990_32 = v2;
            return v2;
        }
        if (v1 != -1) {
            v2 = 2;
            a1->f0x3990_32 = v2;
            return v2;
        }
    }
    if (a1->f0x398c_32 != 0) {
        v2 = 1;
        a1->f0x3990_32 = v2;
        return v2;
    }
    v2 = 2;
    a1->f0x3990_32 = v2;
    return v2;
}
