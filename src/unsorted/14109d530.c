#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14109d530.h"
#include "unsorted/1401ea900.h"
#include "unsorted/14076aa10.h"

int8_t sub_14109d530(uint64_t a1, struct s_14109d530_1 *a2, uint8_t a3, uint8_t a4)
{
    bool v1;
    uint32_t v2, v3;
    uint64_t v4;

    if (__builtin_expect(!!((a4 & ((uint32_t)a1 > 1)) != 0), 1)) {
        return 0;
    }
    v1 = (uint32_t)a1 != 0;
    if (__builtin_expect(!!((a3 & v1) == 1), 0)) {
        v2 = a2->f0x34_32;
        if (__builtin_expect(!!(v2 < 2), 1)) {
            return sub_14076ac50(a1, a2, 0x2da8d93a, 0);
        }
        v3 = v2;
    } else {
        if (!v1) {
            return 0;
        }
        v3 = a2->f0x34_32;
    }
    if ((v3 & 0xfffffffe) == 2) {
        v4 = sub_14076ac50((uint32_t)a1, a2, 0x2da8d93a, 2);
        if ((uint8_t)v4 != 0) {
            return 1;
        }
        a1 = (uint32_t)a1;
        return sub_14076ac50(a1, a2, 0x2da8d93a, 3);
    }
    return 0;
}
