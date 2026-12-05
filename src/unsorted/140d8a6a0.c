#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d8a6a0.h"
#include "unsorted/140d8a6f0.h"

int32_t sub_140d8a6a0(uint32_t a1, void *a2)
{
    uint64_t rax;
    uint64_t v1, v2;

    if (a1 != 0) {
        v1 = 0;
        for (;;) {
            v2 = sub_140d8a6f0(*(uint64_u *)(a2 + v1 + 16));
            if ((uint8_t)v2 == 0) {
                return v2;
            }
            if ((uint64_t)a1 * 24 - 24 == v1) {
                return v2;
            }
            v1 = v1 + 24;
        }
    }
    return (rax & 0xffffffffffffff00) | 1;
}
