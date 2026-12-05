#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404e2ee0.h"
#include "unsorted/142ebd1a0.h"

int8_t sub_1404e2ee0(uint32_t a1)
{
    uint32_t v1;
    uint8_t v2;
    void *v3;
    uint64_t v4;
    bool v5;
    uint8_t local_20[12];

    sub_142ebd1a0(local_20);
    v1 = *(uint32_u *)&local_20[8];
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)local_20;
        v4 = 0;
        v2 = v1;
        for (;;) {
            v5 = *(uint32_u *)(v3 + v4) == a1;
            v2 = v5;
            if (v5) {
                return v2;
            }
            if (((uint64_t)v1 << 2) - 4 != v4) {
                v4 = v4 + 4;
            } else {
                break;
            }
        }
    }
    return v2;
}
