#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14080b4b0.h"

int8_t sub_14080b4b0(struct s_14080b4b0_0 *a1, uint64_t a2)
{
    uint64_t rax;
    uint32_t v1, v4;
    void *v2, *v5;
    uint64_t v3, v6, v7;
    bool v8;

    v1 = a1->f0x54_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x58_64;
        v3 = 0;
        do {
            rax = (rax & 0xffffffffffffff00) | 1;
            if (__builtin_expect(!!(*(uint64_u *)*(uint64_u *)(v2 + v3) == a2), 1)) {
                return rax;
            }
            v3 = v3 + 16;
        } while ((uint64_t)v1 << 4 != v3);
    }
    v4 = a1->f0x44_32;
    if (v4 == 0) {
        rax = 0;
        return rax;
    }
    v5 = (void *)a1->f0x48_64;
    v6 = 0;
    for (;;) {
        v7 = *(uint64_u *)(v5 + v6);
        v8 = *(uint64_u *)v7 == a2;
        rax = (v7 & 0xffffffffffffff00) | (uint8_t)v8;
        if (v8) {
            return rax;
        }
        if (((uint64_t)v4 << 4) - 16 == v6) {
            return rax;
        }
        v6 = v6 + 16;
    }
}
