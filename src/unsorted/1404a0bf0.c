#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404a0bf0.h"

int8_t sub_1404a0bf0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    bool v2;

    if (a3 == 0) {
        return 0;
    }
    if (a1 == 0) {
        return 0;
    }
    v1 = 0;
    for (;;) {
        v2 = *(uint32_u *)(a2 + v1) == a3;
        if (v2) break;
        if ((uint64_t)a1 * 56 - 56 != v1) {
            v1 = v1 + 56;
        } else {
            break;
        }
    }
    return v2;
}
