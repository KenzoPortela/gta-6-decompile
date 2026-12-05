#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406698e0.h"
#include "unsorted/14002fb50.h"
#include "unsorted/14046ac80.h"

int8_t sub_1406698e0(struct s_1406698e0_0 *a1, struct s_1406698e0_1 *a2, uint8_t a3)
{
    uint64_t rax;
    uint8_t v1, v5;
    int32_t v2;
    void *v3, *v6;
    struct s_1406698e0_32 *v4;
    uint32_t v7;
    uint64_t v8;

    if (__builtin_expect(!!(a3 != 0), 0)) {
        if (a2->f0x10_16 != 0 || a2->f0x12_8 != 0) {
            return 0;
        }
        rax = 0;
    }
    v1 = 1;
    if ((a2->f0x13_8 & 1) != 0) {
        return v1;
    }
    v2 = a1->f0x2ff0_32;
    if (v2 == 0) {
        return v1;
    }
    v3 = (void *)a1 + 0x2ba0;
    for (;;) {
        v4 = *(ptr_u *)(v3 + 16);
        if (v4 == NULL) goto continue_140669923;
        v5 = v4->f0x2d_8;
        if (v5 == 0) goto continue_140669923;
        v6 = (void *)v4->f0x20_64;
        v7 = a2->f0x0_32;
        v8 = 0;
        for (;;) {
            if (*(uint32_u *)(v6 + v8) == v7) {
                return 0;
            }
            v8 = v8 + 8;
            if ((uint32_t)v5 << 3 == v8) break;
        }
    continue_140669923:
        v3 = v3 + 184;
        if ((uint64_t)v3 == (uint64_t)a1 + (int64_t)v2 * 184 + 0x2ba0) {
            return v1;
        }
    }
}
