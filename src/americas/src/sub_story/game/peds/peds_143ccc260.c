#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143ccc260.h"

void sub_143ccc260(void *a1, int32_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    if (a2 > 1340825808) {
        if (__builtin_expect(!!(a2 > 1968125551), 0)) {
            if (__builtin_expect(!!(a2 == 1968125552), 1)) {
                *(uint32_u *)(*(uint64_u *)a1 + 12) = 2;
                return;
            }
            if (a2 == 2031884502) {
                v1 = *(uint64_u *)a1 + 32;
                *(uint32_u *)v1 = *(uint32_u *)v1 | 0x20;
                return;
            }
        } else {
            if (a2 == 1340825809) {
                v2 = *(uint64_u *)a1 + 32;
                *(uint32_u *)v2 = *(uint32_u *)v2 | 0x2000000;
                return;
            }
            if (a2 == 1712055956) {
                v3 = *(uint64_u *)a1 + 32;
                *(uint32_u *)v3 = *(uint32_u *)v3 | 0x10;
                return;
            }
        }
    } else if (a2 > 822504567) {
        if (a2 == 822504568) {
            v4 = *(uint64_u *)a1 + 32;
            *(uint32_u *)v4 = *(uint32_u *)v4 | 8;
        } else if (a2 == 901976668) {
            *(uint32_u *)(*(uint64_u *)a1 + 12) = 1;
            return;
        }
    } else {
        if (a2 == 116962698) {
            v5 = *(uint64_u *)a1 + 32;
            *(uint32_u *)v5 = *(uint32_u *)v5 | 0x1000000;
            return;
        }
        if (a2 == 572363650) {
            v6 = *(uint64_u *)a1 + 32;
            *(uint32_u *)v6 = *(uint32_u *)v6 | 4;
            return;
        }
    }
    return;
}
