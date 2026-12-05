#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14006b1b0.h"
#include "unsorted/140536990.h"
#include "unsorted/1431f7580.h"

uint64_t sub_14006b1b0(struct s_1431fc620_0 *a1, uint16_t a2, uint128_t a3)
{
    uint64_t rax;
    uint64_t v1, v2;

    if (a2 == 0) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    v1 = (uint64_t)a2 * 12 - 12;
    do {
        v2 = sub_1431fc620(a1, a3);
        if ((uint8_t)v2 != 0) {
            return v2;
        }
        a1 = (void *)a1 + 12;
        v1 = v1 - 12;
    } while (v1 != -12);
    return v2;
}
