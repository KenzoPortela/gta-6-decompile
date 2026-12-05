#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401eba50.h"
#include "unsorted/1401ea900.h"

int32_t sub_1401eba50(uint32_t a1, void *a2)
{
    uint64_t v1, v2;

    if (a1 != 0) {
        v1 = 0;
        for (;;) {
            v2 = sub_1401eab30(*(uint32_u *)(a2 + v1 + 12));
            if ((uint8_t)v2 != 0) {
                return v2;
            }
            if ((uint64_t)a1 * 20 - 20 == v1) {
                return v2;
            }
            v1 = v1 + 20;
        }
    }
    return 0;
}
