#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14005c390.h"
#include "unsorted/140006180.h"

uint64_t sub_14005c390(void *a1)
{
    int64_t v1, v2;
    bool v3;
    uint64_t local_28;

    v1 = *(uint64_u *)a1;
    local_28 = v1;
    for (;;) {
        if (v1 > 4294967295) {
            v2 = *(uint64_u *)a1;
            v3 = v1 == v2;
            *(uint64_u *)a1 = v3 ? v1 + -4294967296 : v2;
            v1 = v3 ? v1 : v2;
            if (local_28 == (uint64_t)v1) break;
            local_28 = v1;
        } else {
            v1 = sub_140006180(a1, 1, &local_28);
            if ((uint8_t)v1 != 0) break;
            v1 = local_28;
        }
    }
    return v1;
}
