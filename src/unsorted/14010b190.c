#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14010b190.h"

int8_t sub_14010b190(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v2, v3;

    if (a2 != 0) {
        if (*(uint32_u *)a1 == a3) {
            return 1;
        }
        v1 = a2;
        v2 = 0;
        for (;;) {
            if (v1 - 1 == v2) {
                v3 = v1;
                break;
            }
            v3 = v2 + 1;
            if (*(uint32_u *)(a1 + (v2 << 2) + 4) == a3) break;
            v2 = v3;
        }
        return v3 < v1;
    }
    return 0;
}
