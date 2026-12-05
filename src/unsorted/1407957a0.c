#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407957a0.h"
#include "unsorted/14012d480.h"
#include "unsorted/1407955f0.h"

int32_t sub_1407957a0(uint32_t a1)
{
    uint64_t rax;
    uint16_t v1;
    void *v2;
    uint64_t v3;
    uint8_t v4;

    v1 = *(uint16_u *)&g_14a4a03d8;
    if (v1 == 0) {
        return (rax & 0xffffffffffffff00) | 255;
    }
    v2 = *(ptr_u *)&g_14a4a03d0;
    v3 = 0;
    for (;;) {
        if (*(uint32_u *)(v2 + (uint64_t)(uint8_t)v3 * 72) == a1) break;
        v4 = (uint8_t)v3 + 1;
        if (v1 <= (uint16_t)v4) {
            return (rax & 0xffffffffffffff00) | 255;
        }
        v3 = (v3 & 0xffffffffffffff00) | v4;
    }
    return v3;
}
