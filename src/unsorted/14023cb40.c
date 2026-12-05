#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14023cb40.h"
#include "unsorted/1406e55d0.h"

int32_t sub_14023cb40(void *a1, uint16_t a2)
{
    uint64_t v1, v2;

    if (a2 != 0) {
        v1 = 0;
        for (;;) {
            v2 = sub_1406e5f20(*(uint64_u *)(a1 + v1), 0, 0);
            if ((uint8_t)v2 != 0) {
                return v2;
            }
            if (((uint64_t)a2 << 3) - 8 == v1) {
                return v2;
            }
            v1 = v1 + 8;
        }
    }
    return 0;
}
