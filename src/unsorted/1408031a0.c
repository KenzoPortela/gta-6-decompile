#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408031a0.h"

int8_t sub_1408031a0(uint32_t a1, void *a2)
{
    uint64_t rax;
    uint64_t v1, v2;

    if (a1 != 0) {
        v1 = 0;
        for (;;) {
            v2 = *(uint64_u *)(a2 + v1);
            rax = (rax & 0xffffffffffffff00) | (uint8_t)(v2 != 0);
            if (v2 == 0) {
                return rax;
            }
            if (((uint64_t)a1 << 5) - 32 == v1) {
                return rax;
            }
            v1 = v1 + 32;
        }
    }
    rax = 0;
    return rax;
}
